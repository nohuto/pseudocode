/*
 * XREFs of MiClearNonPagedPtes
 * Callers:
 *     MiCommitPoolMemory
 *     MmFreePoolMemory
 *     MmFreeSecurePoolMemory
 * Callees:
 *     KeShouldYieldProcessor
 *     MiBeginDeleteNonPagedPtes
 *     MiClearNonPagedPtesSlow
 *     MiDeleteNonPagedPoolPte
 *     MiDeleteNonPagedPoolTail
 *     MiFastLockLeafPageTable
 *     MiFinishDeleteNonPagedPtes
 *     MiGetLeafVa
 *     MiGetPteBounds
 *     MiReadPteShadow
 *     MiUnlockPageTableInternal
 */

__int64 __fastcall MiClearNonPagedPtes(unsigned __int64 *a1)
{
  ULONG_PTR LeafVa; // rdi
  __int64 v2; // r12
  __int64 *v3; // rbx
  char v4; // bp
  unsigned __int8 CurrentIrql; // al
  char v7; // r14
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rdi
  int v10; // r13d
  __int64 v11; // rax
  unsigned __int64 v12; // r9
  unsigned __int64 PteShadow; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  __int128 v17; // [rsp+30h] [rbp-68h] BYREF
  __int128 v18; // [rsp+40h] [rbp-58h]

  LeafVa = *a1;
  v2 = 0LL;
  v3 = 0LL;
  v17 = 0LL;
  v4 = 0;
  v18 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v7 = CurrentIrql;
  if ( CurrentIrql == 2 )
  {
    v7 = 17;
  }
  v8 = (a1[1] << 12) + LeafVa - 1;
  while ( 1 )
  {
    if ( !v3 )
    {
      v3 = MiBeginDeleteNonPagedPtes(0LL, (__int64)a1, (__int64)&unk_140E37800, v7, LeafVa, v8, v17);
    }
    DWORD2(v18) = MiFastLockLeafPageTable(v3[4], LeafVa, 0);
    if ( !DWORD2(v18) )
    {
      break;
    }
    MiGetPteBounds(LeafVa, v8, (__int64)&v17);
    v9 = v17;
    if ( (unsigned __int64)v17 <= *((_QWORD *)&v17 + 1) )
    {
      v10 = DWORD2(v18);
      do
      {
        MiDeleteNonPagedPoolPte((__int64)v3, v9, v10 - 1);
        v11 = (unsigned int)(*((_DWORD *)v3 + 3) + 1);
        *((_DWORD *)v3 + 3) = 0;
        v9 += 8 * v11;
      }
      while ( v9 <= *((_QWORD *)&v17 + 1) );
      *(_QWORD *)&v17 = v9;
    }
    MiDeleteNonPagedPoolTail((__int64)v3);
    v12 = v18;
    if ( !v4 )
    {
      PteShadow = *(_QWORD *)v18;
      if ( (unsigned __int64)v18 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v18 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow(v18, *(_QWORD *)v18);
      }
      if ( (*(_DWORD *)(48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 36) & 0x4000000) != 0 )
      {
        v14 = *(_QWORD *)(48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) >> 36;
      }
      else
      {
        v14 = *(_QWORD *)(48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 16) >> 17;
      }
      if ( (v14 & 0x3FF) == 0 )
      {
        v4 = 1;
      }
    }
    MiUnlockPageTableInternal(v3[4], v12);
    LeafVa = MiGetLeafVa(v9);
    if ( LeafVa > v8 )
    {
      break;
    }
    if ( (unsigned __int8)v7 < 2u && KeShouldYieldProcessor() )
    {
      v2 += MiFinishDeleteNonPagedPtes(a1, (__int64)v3, 1);
      v3 = 0LL;
    }
  }
  v15 = MiFinishDeleteNonPagedPtes(a1, (__int64)v3, 1) + v2;
  if ( LeafVa <= v8 || v4 )
  {
    v15 += MiClearNonPagedPtesSlow(a1, (__int64)&unk_140E37800, v7, *a1, v8);
  }
  return v15;
}
