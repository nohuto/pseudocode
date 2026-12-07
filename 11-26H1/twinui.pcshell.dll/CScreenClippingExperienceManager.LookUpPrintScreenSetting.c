/*
 * XREFs of ?LookUpPrintScreenSetting@CScreenClippingExperienceManager@@AEAAXXZ
 * Callers:
 *     ?RegisterForHotKeyHandling@CScreenClippingExperienceManager@@AEAAJXZ
 *     CAsyncCallbackWithLambda__lambda_fd984cf79d79e8804bb9c36555290f8f___::Invoke
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PSKY@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?RequestHotKeys@CScreenClippingExperienceManager@@AEAAXXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?UnregisterForHotKeyHandling@CScreenClippingExperienceManager@@AEAAJXZ
 */

void __fastcall CScreenClippingExperienceManager::LookUpPrintScreenSetting(CScreenClippingExperienceManager *this)
{
  const struct _tlgProvider_t *v2; // rax
  LSTATUS DWORD; // edi
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  const struct _tlgProvider_t *v8; // rax
  unsigned __int32 v9; // eax
  __int64 v10; // rcx
  unsigned __int32 v11; // edi
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r9
  unsigned int v14[4]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v16; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v17; // [rsp+70h] [rbp+30h] BYREF
  LSTATUS v18; // [rsp+78h] [rbp+38h] BYREF

  v2 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_180842E16,
      0LL);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSKY>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PSKY>::GetImpl'::`2'::impl) )
  {
    goto LABEL_10;
  }
  v16 = 0;
  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"Software\\Policies\\Microsoft\\Windows\\Explorer",
            L"MakePrintScreenKeyYieldable",
            &v16);
  v5 = SingleViewExperienceLogging::Provider(v4);
  if ( *(_DWORD *)v5 > 5u )
  {
    v14[0] = v16;
    v18 = DWORD;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v5,
      byte_180842D0A,
      0LL,
      v7,
      (__int64)v14,
      (__int64)&v18);
  }
  if ( DWORD < 0 || v16 )
  {
LABEL_10:
    v17 = 0;
    v9 = SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Keyboard", L"PrintScreenKeyForSnippingEnabled", &v17);
    v11 = v9;
    if ( v9 != -2147024894 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        884LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
        (const char *)v9);
    }
    v12 = SingleViewExperienceLogging::Provider(v10);
    if ( *(_DWORD *)v12 > 5u )
    {
      v16 = v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)v12,
        byte_180842D8C,
        0LL,
        v13,
        (__int64)&v16);
    }
    if ( v17 || v11 == -2147024894 )
    {
      CScreenClippingExperienceManager::RequestHotKeys(this);
    }
    else
    {
      CScreenClippingExperienceManager::UnregisterForHotKeyHandling(this);
    }
  }
  else
  {
    v8 = SingleViewExperienceLogging::Provider(v6);
    if ( *(_DWORD *)v8 > 5u )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)v8,
        byte_180842CA1,
        0LL);
    }
  }
}
