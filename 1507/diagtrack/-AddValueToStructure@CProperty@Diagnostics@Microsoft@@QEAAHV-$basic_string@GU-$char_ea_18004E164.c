/*
 * XREFs of ?AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18004E164
 * Callers:
 *     ?LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004DE70 (-LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl@@AEA_KAEAV?$unordered_map@U_GUID@@IUhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@7@@std@@@Z @ 0x18008AF70 (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl.c)
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x1800BD6A0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4_TDH_IN_TYPE@@@Z @ 0x18004E8DC (-AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_ea_18004E8DC.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CProperty::AddValueToStructure(__int64 a1, void **a2, void **a3)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  _QWORD v10[4]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v11[6]; // [rsp+50h] [rbp-58h] BYREF

  v11[5] = a2;
  v11[4] = a3;
  v6 = std::wstring::wstring(v11, a3);
  v7 = std::wstring::wstring(v10, a2);
  v8 = Microsoft::Diagnostics::CProperty::AddValueToStructure(a1, v7, v6, 1LL);
  if ( (unsigned __int64)a2[3] >= 8 )
    operator delete(*a2);
  a2[3] = (void *)7;
  a2[2] = 0LL;
  *(_WORD *)a2 = 0;
  if ( (unsigned __int64)a3[3] >= 8 )
    operator delete(*a3);
  a3[3] = (void *)7;
  a3[2] = 0LL;
  *(_WORD *)a3 = 0;
  return v8;
}
