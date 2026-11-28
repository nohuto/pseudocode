/*
 * XREFs of ?LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x18008AEEC
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::catch$0 @ 0x1800E96CD (_Microsoft--Diagnostics--CETWConsumer--EtwEventCallback_--_1_--catch$0.c)
 * Callees:
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl@@AEA_KAEAV?$unordered_map@U_GUID@@IUhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@7@@std@@@Z @ 0x18008AF70 (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::LogDecodingDroppedTrigger(
        Microsoft::Diagnostics::CETWConsumer *this,
        const struct _GUID *a2)
{
  Microsoft::Diagnostics::CHeartBeat *v2; // rdi
  _RTL_CRITICAL_SECTION *v5; // rbx

  v2 = qword_180143758;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)qword_180143758 + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)qword_180143758 + 144));
  ++*((_DWORD *)v2 + 17);
  LeaveCriticalSection(v5);
  Microsoft::Diagnostics::CETWConsumer::LogDroppedTrigger(
    a2,
    L"DecodingDroppedProviderCounts_0",
    (char *)this + 280,
    (char *)this + 392,
    (char *)this + 400);
}
