/*
 * XREFs of ??$UndockedSearchAppExperienceManager_ActivateAppAsync@AEA_NPEBGAEAW4SearchAppActivationMode@Shell@UI@WindowsUdk@winrt@@AEAW4ShellExperienceViewFocusOptions@Experience@2Internal@Windows@@@SearchAppExperienceManagerTelemetry@@SAXAEA_N$$QEAPEBGAEAW4SearchAppActivationMode@Shell@UI@WindowsUdk@winrt@@AEAW4ShellExperienceViewFocusOptions@Experience@2Internal@Windows@@@Z
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@33@Z
 *     ?Provider@SearchAppLauncherLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateAppAsync<bool &,unsigned short const *,enum winrt::WindowsUdk::UI::Shell::SearchAppActivationMode &,enum Windows::Internal::Shell::Experience::ShellExperienceViewFocusOptions &>(
        unsigned __int8 *a1,
        __int64 *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h] BYREF
  const WCHAR *v15; // [rsp+50h] [rbp-18h] BYREF

  v8 = SearchAppLauncherLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v8 > 5u )
  {
    v9 = *a2;
    v10 = *a4;
    v11 = *a3;
    LODWORD(v14) = *a1;
    LODWORD(v8) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    (__int64)v8,
                    byte_1808451E5,
                    v11,
                    v10,
                    (__int64)&v14,
                    &v15,
                    (__int64)&v13 + 4,
                    (__int64)&v13,
                    __SPAIR64__(v11, v10),
                    v14,
                    v9);
  }
  return (int)v8;
}
