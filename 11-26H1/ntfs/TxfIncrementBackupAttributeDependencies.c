/*
 * XREFs of TxfIncrementBackupAttributeDependencies @ 0x14005349C
 * Callers:
 *     TxfAttachBackupAttributeToTxfVscb @ 0x140052F64 (TxfAttachBackupAttributeToTxfVscb.c)
 *     TxfReadVersion @ 0x14027B394 (TxfReadVersion.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 */

__int64 __fastcall TxfIncrementBackupAttributeDependencies(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r9

  v1 = *(_QWORD *)(a1 + 528);
  v2 = a1;
  if ( !*(_DWORD *)(v1 + 36) )
  {
    *(_DWORD *)(v1 + 24) |= 0x4000u;
    SetFlagInterlocked((unsigned int *)(a1 + 200), 0x400u);
  }
  return (unsigned int)++*(_DWORD *)(*(_QWORD *)(v2 + 528) + 36LL);
}
