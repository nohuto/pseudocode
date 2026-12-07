/*
 * XREFs of MiLockVirtualMemoryGoodCitizen
 * Callers:
 *     MiLockVirtualMemoryRevert
 *     MiTrimUnlockedVirtualAddreses
 *     MiUnlockVirtualAddreses
 *     NtLockVirtualMemory
 * Callees:
 *     KeShouldYieldProcessor
 *     MiFreeWsleList
 *     MiPageTableLockIsContended
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiLockVirtualMemoryGoodCitizen(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // rbp
  __int64 *v5; // rax
  __int64 v6; // rcx
  unsigned __int64 MmInternal; // rax
  unsigned int v8; // esi
  ULONG_PTR v9; // r8

  v2 = *(_QWORD *)(a1 + 104);
  v4 = *(_QWORD *)(a1 + 120);
  if ( (_DWORD)a2 )
  {
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(v2 + 184) & 0xFu) <= 5 )
  {
    v5 = &qword_140E37BC0;
    if ( (*(_DWORD *)(v2 + 184) & 0xF) != 1 )
    {
      v5 = (__int64 *)(v2 + 192);
    }
    v6 = *v5;
    MmInternal = (unsigned __int64)KeGetCurrentPrcb()->MmInternal;
    if ( MmInternal )
    {
      MmInternal = *(unsigned int *)(MmInternal + 324);
    }
    if ( (*(_DWORD *)((MmInternal << 6) + v6) & 0x40000000) != 0 )
    {
      goto LABEL_11;
    }
  }
  if ( v4 && (unsigned int)MiPageTableLockIsContended(v2, v4) || (v8 = 0, KeShouldYieldProcessor()) )
  {
LABEL_11:
    v9 = *(_QWORD *)(a1 + 152);
    if ( v9 )
    {
      if ( *(_DWORD *)(v9 + 28) )
      {
        MiFreeWsleList(v2, a2, v9, 0);
      }
      MiReleaseProcessorFlushList();
      *(_QWORD *)(a1 + 152) = 0LL;
    }
    if ( v4 )
    {
      MiUnlockPageTableInternal(v2, v4);
      *(_QWORD *)(a1 + 120) = 0LL;
    }
    LOBYTE(a2) = *(_BYTE *)(a1 + 112);
    MiUnlockWorkingSetShared(v2, a2);
    return 1;
  }
  return v8;
}
