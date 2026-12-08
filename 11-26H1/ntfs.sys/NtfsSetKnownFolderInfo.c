/*
 * XREFs of NtfsSetKnownFolderInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupTransaction
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateStandardInformation
 */

__int64 __fastcall NtfsSetKnownFolderInfo(__int64 a1, __int64 a2, PIRP a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // ebx
  char v8; // si
  char v9; // di
  char v10; // r15
  _IRP *MasterIrp; // rdx
  __int64 v12; // rcx

  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  MasterIrp = a3->AssociatedIrp.MasterIrp;
  if ( *(_BYTE *)(a5 + 88) == 3 && *(int *)&MasterIrp->Type <= 7 )
  {
    v12 = *(_QWORD *)(a4 + 184);
    if ( *(_BYTE *)(v12 + 36) != LOBYTE(MasterIrp->Type) )
    {
      v8 = *(_BYTE *)(v12 + 36);
      *(_BYTE *)(v12 + 36) = MasterIrp->Type;
      v9 = 1;
    }
    if ( v9 )
    {
      NtfsUpdateStandardInformation(a1, *(_QWORD *)(a4 + 184), a4);
      NtfsCleanupTransaction(a1, 0, 0);
      NtfsCheckpointCurrentTransaction(a1);
      v10 = 1;
    }
  }
  else
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF1FDDu);
    }
  }
  if ( v9 && !v10 )
  {
    *(_BYTE *)(*(_QWORD *)(a4 + 184) + 36LL) = v8;
  }
  return v7;
}
