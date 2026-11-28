/*
 * XREFs of ??3@YAXPEAX@Z @ 0x18000B038
 * Callers:
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x180002BCC (-Release@CPenProcess@@QEAAKXZ.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180002C34 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180004F50 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800054E0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006640 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180006D90 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180006F20 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x180007040 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x1800071B0 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x1800073B0 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z @ 0x18000AEF0 (-s_LogonCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000B02C (--_V@YAXPEAX@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x18000B6F0 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ?dtor$0@?0??register_filter@?$propagator_block@V?$single_link_registry@V?$ITarget@_K@Concurrency@@@Concurrency@@V?$multi_link_registry@V?$ISource@W4agent_status@Concurrency@@@Concurrency@@@2@V?$ordered_message_processor@_K@2@@Concurrency@@IEAAXAEBV?$function@$$A6A_NAEBW4agent_status@Concurrency@@@Z@std@@@Z@4HA @ 0x18000C0E0 (-dtor$0@-0--register_filter@-$propagator_block@V-$single_link_registry@V-$ITarget@_K@Concurrency.c)
 *     ?dtor$0@?0??DemandInitialize@?$Mailbox@V_UnrealizedChore@details@Concurrency@@@details@Concurrency@@AEAAXXZ@4HA @ 0x18000C138 (-dtor$0@-0--DemandInitialize@-$Mailbox@V_UnrealizedChore@details@Concurrency@@@details@Concurren.c)
 *     ?dtor$0@?0??DemandInitialize@?$Mailbox@V_UnrealizedChore@details@Concurrency@@@details@Concurrency@@AEAAXXZ@4HA_0 @ 0x18000C15F (-dtor$0@-0--DemandInitialize@-$Mailbox@V_UnrealizedChore@details@Concurrency@@@deta_ea_18000C15F.c)
 *     sub_18000C198 @ 0x18000C198 (sub_18000C198.c)
 *     ??1StringSd@@QEAA@XZ @ 0x18001852C (--1StringSd@@QEAA@XZ.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x180019598 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ??_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x180019770 (--_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x1800197B0 (--_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCAce@CAcl@ATL@@UEAAPEAXI@Z @ 0x180019820 (--_GCAce@CAcl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECAcl@ATL@@UEAAPEAXI@Z @ 0x180019860 (--_ECAcl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECDacl@ATL@@UEAAPEAXI@Z @ 0x1800198B0 (--_ECDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCSid@ATL@@UEAAPEAXI@Z @ 0x180019920 (--_GCSid@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECPenProcessInfo@@UEAAPEAXI@Z @ 0x18001A490 (--_ECPenProcessInfo@@UEAAPEAXI@Z.c)
 *     ??_GCAtlStringMgr@ATL@@UEAAPEAXI@Z @ 0x18001A7F0 (--_GCAtlStringMgr@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECWin32Heap@ATL@@UEAAPEAXI@Z @ 0x18001A820 (--_ECWin32Heap@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
