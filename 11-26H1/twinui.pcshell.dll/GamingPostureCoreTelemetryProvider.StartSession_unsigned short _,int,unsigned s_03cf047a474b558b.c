/*
 * XREFs of ??$StartSession@PEAGHAEAY00$$CBG@GamingPostureCoreTelemetryProvider@@SAX$$QEAPEAG$$QEAHAEAY00$$CBG@Z
 * Callers:
 *     ?OnDeviceLockStateChanged@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAX_N@Z
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@GamingPostureCoreTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall GamingPostureCoreTelemetryProvider::StartSession<unsigned short *,int,unsigned short const (&)[1]>(
        const WCHAR **a1,
        _DWORD *a2,
        __int64 a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  const WCHAR *v10; // [rsp+40h] [rbp-18h] BYREF
  const WCHAR *v11; // [rsp+48h] [rbp-10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v12 = a3;
  v5 = GamingPostureCoreTelemetryProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v5) = tlgKeywordOn((__int64)v5, 0x800000000000LL);
    if ( (_BYTE)v5 )
    {
      v13 = 50331648LL;
      v10 = &pvData;
      LODWORD(v12) = *a2;
      v11 = *a1;
      LOBYTE(v5) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v6,
                     byte_18083330A,
                     v7,
                     v8,
                     &v11,
                     (__int64)&v12,
                     &v10,
                     (__int64)&v13);
    }
  }
  return (char)v5;
}
