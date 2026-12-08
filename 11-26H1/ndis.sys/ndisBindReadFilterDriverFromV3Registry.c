/*
 * XREFs of ndisBindReadFilterDriverFromV3Registry
 * Callers:
 *     ?ndisBindReadFilterDriverConfiguration@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?netsetupBuildObjectPath@@YAXW4_NETSETUP_OBJECT_TYPE@@AEBU_GUID@@W4NetSetupStoreType@@W4NetSetupSubkeyType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     __security_check_cookie
 *     ndisBindReadFilterDriverSettingsFromV3Registry
 *     WPP_RECORDER_SF_S
 *     WPP_RECORDER_SF_Sd
 */

bool __fastcall ndisBindReadFilterDriverFromV3Registry(struct NDIS_BIND_FILTER_DRIVER *a1)
{
  struct _GUID *p_Guid; // rsi
  bool FilterDriverSettingsFromV3Registry; // bl
  int v4; // eax
  int v5; // ecx
  int v7; // [rsp+30h] [rbp-238h]
  KRegKey v8; // [rsp+40h] [rbp-228h] BYREF
  wchar_t v9[256]; // [rsp+50h] [rbp-218h] BYREF

  p_Guid = &a1->Guid;
  netsetupBuildObjectPath(3LL, &a1->Guid, 0, 1, v9);
  FilterDriverSettingsFromV3Registry = 0;
  v8.m_ptr = 0LL;
  v4 = KRegKey::Open(&v8, 1u, v9, 0LL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    FilterDriverSettingsFromV3Registry = ndisBindReadFilterDriverSettingsFromV3Registry((__int64)a1, &v8.m_ptr);
  }
  else if ( v4 == -1073741772
         && (!*((_BYTE *)qword_140125760 + 96)
          || (netsetupBuildObjectPath(3LL, p_Guid, 1, 1, v9), v5 = KRegKey::Open(&v8, 1u, v9, 0LL), v5 == -1073741772)) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_S(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xAu,
        0xAu,
        (LPGUID)&WPP_e6a3feaccfd03f16d83983c6da9abacd_Traceguids,
        v9);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = v5;
    WPP_RECORDER_SF_Sd(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xAu,
      0xBu,
      (LPGUID)&WPP_e6a3feaccfd03f16d83983c6da9abacd_Traceguids,
      v9,
      v7);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v8.m_ptr);
  return FilterDriverSettingsFromV3Registry;
}
