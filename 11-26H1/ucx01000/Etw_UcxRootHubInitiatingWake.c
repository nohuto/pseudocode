/*
 * XREFs of Etw_UcxRootHubInitiatingWake @ 0x14000AFE4
 * Callers:
 *     RootHub_PortChanged @ 0x14000AC3C (RootHub_PortChanged.c)
 *     RootHub_Pdo_EvtD0Exit @ 0x140013500 (RootHub_Pdo_EvtD0Exit.c)
 * Callees:
 *     McTemplateK0ppz_EtwWriteTransfer @ 0x14000B02C (McTemplateK0ppz_EtwWriteTransfer.c)
 */

__int64 __fastcall Etw_UcxRootHubInitiatingWake(int a1, __int64 a2)
{
  __int64 result; // rax

  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    return McTemplateK0ppz_EtwWriteTransfer(
             a1,
             (unsigned int)"G",
             0,
             *(_QWORD *)(*(_QWORD *)(a2 + 176) + 40LL),
             *(_QWORD *)(a2 + 8),
             0LL);
  return result;
}
