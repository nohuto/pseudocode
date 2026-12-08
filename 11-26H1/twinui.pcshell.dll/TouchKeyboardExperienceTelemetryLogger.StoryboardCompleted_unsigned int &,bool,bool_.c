/*
 * XREFs of ??$StoryboardCompleted@AEAI_N_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEA_N1@Z
 * Callers:
 *     ?AnimateInputView@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@PEAUHWND__@@_N@Z
 *     ?HideInputView@TextUIController@KeyboardHosting@@AEAAJI_N@Z
 *     ?OnStoryboardCompleted@TextUIController@KeyboardHosting@@UEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall TouchKeyboardExperienceTelemetryLogger::StoryboardCompleted<unsigned int &,bool,bool>(
        int *a1,
        _BYTE *a2,
        char *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // cl
  _BYTE v11[4]; // [rsp+40h] [rbp-18h] BYREF
  int v12; // [rsp+44h] [rbp-14h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h] BYREF
  char v14; // [rsp+78h] [rbp+20h] BYREF

  v6 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v6, 16LL);
    if ( (_BYTE)v6 )
    {
      v9 = *a3;
      v11[0] = *a2;
      v12 = *a1;
      v14 = v9;
      v13 = 0x1000000LL;
      LOBYTE(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                     v8,
                     byte_180857E39,
                     v7,
                     v8,
                     (__int64)&v12,
                     (__int64)v11,
                     (__int64)&v14,
                     (__int64)&v13);
    }
  }
  return (char)v6;
}
