/*
 * XREFs of ?GuidRepA@@YAPEADAEBU_GUID@@@Z
 * Callers:
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z
 * Callees:
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ
 */

char *__fastcall GuidRepA(const struct _GUID *a1)
{
  StringCchPrintfA(
    (wil::details *)`GuidRepA'::`2'::sz,
    (const char *)0x28,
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
