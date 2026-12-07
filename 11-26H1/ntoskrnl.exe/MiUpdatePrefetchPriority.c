/*
 * XREFs of MiUpdatePrefetchPriority
 * Callers:
 *     MiPrefetchJumpVad
 *     MiValidFault
 * Callees:
 *     KeYieldProcessorEx
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 *     MiLocateAddress
 *     MiLockTransitionLeafPageEx
 *     MiLockVadTree
 *     MiReadPteShadow
 *     MiUnlockVadTree
 *     MiUpdatePfnPriority
 */

void __fastcall MiUpdatePrefetchPriority(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  unsigned int v5; // ebp
  __int64 *v6; // r9
  unsigned __int64 PteShadow; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rdi
  unsigned __int64 v10; // rbx
  unsigned int v11; // r8d
  int v12; // r8d
  struct _LIST_ENTRY *Address; // rax
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF

  v3 = a3;
  v5 = *(_DWORD *)(a1 + 80) & 7;
  v6 = (__int64 *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  PteShadow = *v6;
  if ( (unsigned __int64)v6 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v6 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)v6, *v6);
  }
  if ( (PteShadow & 1) != 0 )
  {
    v8 = (PteShadow >> 12) & 0xFFFFFFFFFFLL;
    if ( v8 > qword_140E2DB60 )
    {
      return;
    }
    v9 = 48 * v8;
    if ( ((*(_QWORD *)(48 * v8 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 || (*(_BYTE *)(v9 - 0x21FFFFFFFFDDLL) & 7) == v5 )
    {
      return;
    }
    if ( v3 )
    {
      if ( (*(_DWORD *)(v3 + 48) & 0x1C) == 4 )
      {
        return;
      }
    }
    else if ( KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[10] )
    {
      MiLockVadTree(1);
      Address = MiLocateAddress(a2);
      if ( !Address || ((__int64)Address[3].Flink & 0x1C) == 4 )
      {
        MiUnlockVadTree(1, 0x11u);
        return;
      }
      MiUnlockVadTree(1, 0x11u);
    }
    v10 = v9 - 0x220000000000LL;
    v14 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v14);
      }
      while ( *(__int64 *)(v9 - 0x21FFFFFFFFE8LL) < 0 );
    }
  }
  else
  {
    if ( !PteShadow )
    {
      return;
    }
    if ( (PteShadow & 0xC00) != 0x800 )
    {
      return;
    }
    v10 = MiLockTransitionLeafPageEx((ULONG_PTR)v6, 0LL, 0LL);
    if ( !v10 )
    {
      return;
    }
  }
  v11 = *(_DWORD *)(v10 + 32);
  if ( (*(_QWORD *)(v10 + 40) & 0x20000000000000LL) != 0
    || (*(_DWORD *)(v10 + 32) & 0x8000000) != 0
    && (v10 < 0xFFFFDE0000000000uLL
     || v10 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
     || MiIsDecayPfn(
          (__int64)(v10 + 0x220000000000LL) / 48,
          (__int64)((unsigned __int128)((__int64)(v10 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
     || (v11 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v10) == 9) )
  {
    v12 = 5;
  }
  else
  {
    v12 = HIBYTE(v11) & 7;
  }
  if ( v12 != v5 )
  {
    MiUpdatePfnPriority(v10, v5, 0);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
}
