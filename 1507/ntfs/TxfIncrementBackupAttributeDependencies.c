/*
 * XREFs of TxfIncrementBackupAttributeDependencies @ 0x1C0040DFC
 * Callers:
 *     TxfAttachBackupAttributeToTxfVscb @ 0x1C003FE54 (TxfAttachBackupAttributeToTxfVscb.c)
 *     TxfReadVersion @ 0x1C01C5CEC (TxfReadVersion.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfIncrementBackupAttributeDependencies(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 512);
  if ( !*(_DWORD *)(v1 + 36) )
  {
    *(_DWORD *)(v1 + 24) |= 0x4000u;
    _InterlockedOr((volatile signed __int32 *)(a1 + 184), 0x400u);
  }
  return (unsigned int)++*(_DWORD *)(*(_QWORD *)(a1 + 512) + 36LL);
}
