/*
 * XREFs of TxfSearchNoRenameList @ 0x140247560
 * Callers:
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x140170AF8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     TxfIsFileDeletable @ 0x14020B73C (TxfIsFileDeletable.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x14020BF84 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfBuildNameWalkUpFunction @ 0x140247290 (TxfBuildNameWalkUpFunction.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfSearchNoRenameList(__int64 a1, unsigned __int64 a2)
{
  int v4; // r8d
  int v5; // r9d
  char v6; // di
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rax

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v4 = *(_DWORD *)(a1 + 168) - 1;
  v5 = 0;
  v6 = 0;
  while ( v4 >= v5 )
  {
    v7 = (v4 - v5) / 2 + v5;
    v8 = 8 * v7;
    v9 = *(_QWORD *)(a1 + 160);
    if ( *(_QWORD *)(v8 + v9) >= a2 )
    {
      if ( *(_QWORD *)(v8 + v9) <= a2 )
      {
        v6 = 1;
        break;
      }
      v4 = v7 - 1;
    }
    else
    {
      v5 = v7 + 1;
    }
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  return v6;
}
