/*
 * XREFs of ??$TriggerCompatBackupIfUserJsonImpacted_Error@AEAY0EH@$$CBGUhresult@winrt@@PEBGAEA_N@CAppBackupListenerTelemetry@@SAXAEAY0EH@$$CBG$$QEAUhresult@winrt@@$$QEAPEBGAEA_N@Z
 * Callers:
 *     _winrt::Windows::Internal::Shell::implementation::AppBackupListener::TriggerCompatBackupIfUserJsonImpacted_::_1_::catch$30
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@34AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@CAppBackupListenerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall CAppBackupListenerTelemetry::TriggerCompatBackupIfUserJsonImpacted_Error<unsigned short const (&)[71],winrt::hresult,unsigned short const *,bool &>(
        __int64 a1,
        int *a2,
        const WCHAR **a3,
        unsigned __int8 *a4)
{
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r10
  int v11; // ecx
  int v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-20h] BYREF
  const WCHAR *v15; // [rsp+60h] [rbp-18h] BYREF
  const WCHAR *v16; // [rsp+68h] [rbp-10h] BYREF
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF

  v17 = a1;
  v7 = CAppBackupListenerLogging::Provider(a1);
  if ( *(_DWORD *)v7 > 5u )
  {
    LOBYTE(v7) = tlgKeywordOn((__int64)v7, 0x400000000000LL);
    if ( (_BYTE)v7 )
    {
      v11 = *a4;
      v15 = *a3;
      v13 = *a2;
      v16 = L"Cannot backup compat json based on CompatJsonWriteTimeRegKey for user.";
      LODWORD(v17) = v11;
      v14 = 0x1000000LL;
      LOBYTE(v7) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     v10,
                     byte_180879866,
                     v8,
                     v9,
                     &v16,
                     (__int64)&v13,
                     &v15,
                     (__int64)&v17,
                     (__int64)&v14);
    }
  }
  return (char)v7;
}
