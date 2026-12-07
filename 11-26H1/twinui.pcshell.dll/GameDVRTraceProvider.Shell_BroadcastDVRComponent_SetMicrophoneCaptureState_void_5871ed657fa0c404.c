/*
 * XREFs of ??$Shell_BroadcastDVRComponent_SetMicrophoneCaptureState@AEAPEAXAEAEAEAEAEAPEBG@GameDVRTraceProvider@@SAXAEAPEAXAEAE1AEAPEBG@Z
 * Callers:
 *     ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapSz@G@@@Z
 *     ?Provider@GameDVRTraceProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_SetMicrophoneCaptureState<void * &,unsigned char &,unsigned char &,unsigned short const * &>(
        __int64 *a1,
        char *a2,
        _BYTE *a3,
        __int64 *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  char v10; // dl
  __int64 v11; // r9
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  const WCHAR *v14; // [rsp+48h] [rbp-20h] BYREF
  __int64 v15; // [rsp+50h] [rbp-18h] BYREF

  v8 = GameDVRTraceProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v8 > 5u )
  {
    v10 = *a2;
    v11 = *a4;
    LOBYTE(v9) = *a3;
    v15 = *a1;
    BYTE1(v13) = v10;
    LOBYTE(v13) = v9;
    LODWORD(v8) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
                    (__int64)v8,
                    byte_180831553,
                    v9,
                    v11,
                    (__int64)&v15,
                    (__int64)&v13 + 1,
                    (__int64)&v13,
                    &v14,
                    v13,
                    v11,
                    v15);
  }
  return (int)v8;
}
