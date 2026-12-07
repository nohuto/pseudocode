/*
 * XREFs of ?OnLockScreenActiveChanged@GamingPosturePositioner@@AEAAX_N@Z
 * Callers:
 *     wistd::__function::__func__lambda_54d8d267cf1bb52faa04d9a854e7adf8__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ??$IgnoreNextDesktopSwitch@PEBG@GamingPosturePositionerTelemetryProvider@@SAX$$QEAPEBG@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall GamingPosturePositioner::OnLockScreenActiveChanged(GamingPosturePositioner *this, unsigned __int8 a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r9
  const char *v7; // r9
  const WCHAR *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const WCHAR *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  try
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v5 = GamingPosturePositionerTelemetryProvider::Provider(v4);
      if ( *(_DWORD *)v5 > 4u )
      {
        LODWORD(v10) = v2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)v5,
          byte_180862586,
          0LL,
          v6,
          (__int64)&v10);
      }
    }
    *((_BYTE *)this + 176) = 1;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v8 = L"Lock screen active";
      if ( !(_BYTE)v2 )
      {
        v8 = L"Lock screen no longer active";
      }
      v10 = v8;
      GamingPosturePositionerTelemetryProvider::IgnoreNextDesktopSwitch<unsigned short const *>(&v10);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA84,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v7);
  }
}
