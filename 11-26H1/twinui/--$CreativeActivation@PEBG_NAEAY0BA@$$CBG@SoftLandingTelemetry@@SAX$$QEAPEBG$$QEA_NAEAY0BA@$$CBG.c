/*
 * XREFs of ??$CreativeActivation@PEBG_NAEAY0BA@$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY0BA@$$CBG@Z @ 0x18032209C
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1_::_1_::catch$60 @ 0x1803C8C03 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_Re_ea_1803C8C03.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180007E08 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempl.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ?Provider@SoftLandingLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18004E1EC (-Provider@SoftLandingLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall SoftLandingTelemetry::CreativeActivation<unsigned short const *,bool,unsigned short const (&)[16]>(
        const WCHAR **a1,
        _BYTE *a2,
        __int64 a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  const wchar_t *v10; // [rsp+40h] [rbp-18h] BYREF
  const WCHAR *v11; // [rsp+48h] [rbp-10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v12 = a3;
  v5 = SoftLandingLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v5) = tlgKeywordOn((__int64)v5, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v13 = 0x1000000LL;
      v10 = L"ExceptionThrown";
      LOBYTE(v12) = *a2;
      v11 = *a1;
      LOBYTE(v5) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v6,
                     (__int64)&unk_180484947,
                     v7,
                     v8,
                     &v11,
                     (__int64)&v12,
                     (const WCHAR **)&v10,
                     (__int64)&v13);
    }
  }
  return (char)v5;
}
