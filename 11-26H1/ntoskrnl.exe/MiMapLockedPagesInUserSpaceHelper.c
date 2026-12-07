/*
 * XREFs of MiMapLockedPagesInUserSpaceHelper
 * Callers:
 *     MiMapLockedPagesInUserSpace
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 * Callees:
 *     KeShouldYieldProcessor
 *     MiInsertPhysicalPteMapping
 *     MiLocateLockedVadEvent
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiPageTableLockIsContended
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiMapLockedPagesInUserSpaceHelper(
        unsigned __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  _KPROCESS *Process; // r14
  ULONG_PTR v10; // r15
  unsigned int v11; // esi
  __int64 p_Blink; // r14
  unsigned __int64 v13; // rbp
  char v14; // r13
  int v15; // edi
  __int64 v16; // rdx
  __int64 v18; // rdx
  unsigned __int64 LockedVadEvent; // rax
  int v20; // r8d
  int v21; // r10d
  _QWORD v22[3]; // [rsp+20h] [rbp-68h] BYREF
  int v23; // [rsp+38h] [rbp-50h]
  int v24; // [rsp+3Ch] [rbp-4Ch]

  v22[0] = a6;
  v24 = 0;
  if ( (*(_DWORD *)(a6 + 48) & 0x1C) == 0x10 )
  {
    LockedVadEvent = MiLocateLockedVadEvent(a6, 8u);
    if ( ((unsigned __int8)*(_DWORD *)(LockedVadEvent + 32) & (unsigned __int8)v20) != 0 )
    {
      v21 = v20;
    }
    v24 = v21;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  v10 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = ((a7 >> 31) & 0xFFFFFFFD) + 4;
  if ( a4 )
  {
    if ( a4 == 2 )
    {
      v11 |= 0x18u;
    }
  }
  else
  {
    v11 |= 8u;
  }
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  v13 = 0LL;
  v14 = MiLockWorkingSetShared(p_Blink);
  do
  {
    if ( a3 )
    {
      v15 = (*(_DWORD *)(48LL * *a3 - 0x220000000000LL + 16) >> 5) & 7;
      if ( (*(_DWORD *)(48LL * *a3 - 0x220000000000LL + 32) & 0xC00000) == 0x800000 )
      {
        v15 |= 0x18u;
      }
      else if ( (*(_DWORD *)(48LL * *a3 - 0x220000000000LL + 32) & 0xC00000) == 0 )
      {
        v15 |= 8u;
      }
      ++a3;
    }
    else
    {
      v15 = v11;
    }
    if ( !v13 )
    {
      goto LABEL_15;
    }
    if ( (v10 & 0xFFF) == 0 )
    {
      MiUnlockPageTableInternal(p_Blink, v13);
LABEL_15:
      v13 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiMakeSystemAddressValid(v10);
    }
    v22[1] = v10;
    v23 = v15;
    v22[2] = *a2;
    MiInsertPhysicalPteMapping((__int64)v22);
    ++a2;
    v10 += 8LL;
    if ( (v10 & 0x78) == 0
      && (MiWorkingSetIsContended(p_Blink, 0)
       || (unsigned int)MiPageTableLockIsContended(p_Blink, v13)
       || KeShouldYieldProcessor()) )
    {
      MiUnlockPageTableInternal(p_Blink, v13);
      LOBYTE(v18) = v14;
      MiUnlockWorkingSetShared(p_Blink, v18);
      v13 = 0LL;
      MiLockWorkingSetShared(p_Blink);
    }
    --a5;
  }
  while ( a5 );
  if ( v13 )
  {
    MiUnlockPageTableInternal(p_Blink, v13);
  }
  LOBYTE(v16) = v14;
  return MiUnlockWorkingSetShared(p_Blink, v16);
}
