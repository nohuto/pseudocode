/*
 * XREFs of CcUnmapVacb
 * Callers:
 *     CcGetVacbMiss
 *     CcUnmapInactiveViewsInternal
 *     CcUnmapVacbArray
 * Callees:
 *     CcReferenceSharedCacheMapFileObject
 *     CcUpdateSharedCacheMapFlag
 *     MmUnmapViewInSystemCache
 *     ObFastDereferenceObjectDeferDelete
 *     PfCheckDeprioritizeFile
 *     PfCheckDeprioritizeImage
 */

void __fastcall CcUnmapVacb(__int64 a1, __int64 a2, char a3)
{
  int v6; // ebp
  unsigned int v7; // ecx
  _KPROCESS *Process; // r14
  bool v9; // zf
  int v10; // r8d
  ULONG_PTR v11; // rax
  __int64 v12; // rbx
  unsigned __int64 v13; // r9

  if ( (a3 & 1) != 0 && (*(_DWORD *)(a2 + 152) & 0x40) != 0 )
  {
LABEL_9:
    v6 = 1;
    goto LABEL_10;
  }
  v6 = 0;
  if ( (*(_DWORD *)(a2 + 152) & 0x200000) != 0 && (*(_DWORD *)(a2 + 152) & 0x200) == 0 )
  {
    v7 = *(_DWORD *)(a2 + 520);
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( HIDWORD(Process[1].CpuPartitionList.Blink) == v7 )
    {
      v9 = (Process[1].DirectoryTableBase & 0x400000000000LL) == 0;
    }
    else
    {
      v9 = !PfCheckDeprioritizeImage(v7);
    }
    if ( v9 )
    {
      goto LABEL_7;
    }
    v11 = CcReferenceSharedCacheMapFileObject(a2);
    v12 = *(_QWORD *)(v11 + 24);
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(a2 + 96), v11, 0x63536343u);
    v13 = ((*(_QWORD *)(a2 + 8) & 0xFFFLL) != 0) + (*(__int64 *)(a2 + 8) >> 12);
    if ( v13 >= ((*(__int64 *)(a1 + 16) >> 12) & 0xFFFFFFFFFFFFFFC0uLL) + 64 )
    {
      v13 = ((*(__int64 *)(a1 + 16) >> 12) & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    }
    if ( v13 <= 1 )
    {
      LODWORD(v13) = 1;
    }
    if ( !(unsigned int)PfCheckDeprioritizeFile((__int64)Process, *(_DWORD *)(a2 + 520), v12, v13) )
    {
LABEL_7:
      CcUpdateSharedCacheMapFlag(a2, 0x200000, 0);
      goto LABEL_10;
    }
    goto LABEL_9;
  }
LABEL_10:
  v10 = v6 | 2;
  if ( (a3 & 2) == 0 )
  {
    v10 = v6;
  }
  MmUnmapViewInSystemCache(*(_QWORD *)a1, *(_QWORD *)(a2 + 176), v10);
  if ( (a3 & 2) == 0 )
  {
    *(_QWORD *)a1 = 0LL;
  }
}
