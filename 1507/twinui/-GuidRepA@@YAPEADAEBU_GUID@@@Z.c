/*
 * XREFs of ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x18046C7B4
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x18046C990 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180487C98 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x180487F30 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x180488F68 (-RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1802741F0 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

char *__fastcall GuidRepA(const struct _GUID *a1)
{
  StringCchPrintfA(
    `GuidRepA'::`2'::sz,
    40LL,
    "{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
    a1->Data1,
    a1->Data2,
    a1->Data3,
    a1->Data4[0],
    a1->Data4[1],
    a1->Data4[2],
    a1->Data4[3],
    a1->Data4[4],
    a1->Data4[5],
    a1->Data4[6],
    a1->Data4[7]);
  return `GuidRepA'::`2'::sz;
}
