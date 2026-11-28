/*
 * XREFs of NtfsSetKnownFolderInfo @ 0x140287BB8
 * Callers:
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 */

__int64 __fastcall NtfsSetKnownFolderInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // ebx
  char v8; // si
  char v9; // di
  char v10; // r15
  _BYTE *v11; // rdx
  __int64 v12; // rcx

  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = *(_BYTE **)(a3 + 24);
  if ( *(_BYTE *)(a5 + 88) == 3 && *(int *)v11 <= 7 )
  {
    v12 = *(_QWORD *)(a4 + 184);
    if ( *(_BYTE *)(v12 + 36) != *v11 )
    {
      v8 = *(_BYTE *)(v12 + 36);
      *(_BYTE *)(v12 + 36) = *v11;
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
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF1FDDu);
  }
  if ( v9 && !v10 )
    *(_BYTE *)(*(_QWORD *)(a4 + 184) + 36LL) = v8;
  return v7;
}
