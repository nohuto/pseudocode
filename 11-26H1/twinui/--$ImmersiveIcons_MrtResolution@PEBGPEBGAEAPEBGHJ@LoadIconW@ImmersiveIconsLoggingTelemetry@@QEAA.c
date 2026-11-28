/*
 * XREFs of ??$ImmersiveIcons_MrtResolution@PEBGPEBGAEAPEBGHJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG0AEAPEBG$$QEAH$$QEAJ@Z @ 0x18037C6F8
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x18037DF10 (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@Immersive.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@33AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180008388 (--$Write@U-$_tlgWrapSz@G@@U1@U1@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?Provider@ImmersiveIconsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18037FAD0 (-Provider@ImmersiveIconsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

const struct _tlgProvider_t *__fastcall ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_MrtResolution<unsigned short const *,unsigned short const *,unsigned short const * &,int,long>(
        __int64 a1,
        const WCHAR **a2,
        const WCHAR **a3,
        const WCHAR **a4,
        unsigned int *a5,
        int *a6)
{
  const struct _tlgProvider_t *result; // rax
  const WCHAR *v11; // rdx
  const WCHAR *v12; // rcx
  __int64 v13; // r8
  int v14; // r11d
  __int64 v15; // r9
  int v16; // [rsp+50h] [rbp-38h] BYREF
  const WCHAR *v17; // [rsp+58h] [rbp-30h] BYREF
  const WCHAR *v18; // [rsp+60h] [rbp-28h] BYREF
  const WCHAR *v19; // [rsp+68h] [rbp-20h] BYREF
  int v20; // [rsp+90h] [rbp+8h] BYREF

  result = ImmersiveIconsLogging::Provider();
  if ( *(_DWORD *)result > 5u )
  {
    v11 = *a4;
    v12 = *a3;
    v13 = *(_QWORD *)(a1 + 272);
    v19 = *a2;
    v17 = v11;
    v14 = *a6;
    v15 = *a5;
    v18 = v12;
    v20 = v14;
    v16 = v15;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                                            (__int64)result,
                                            (__int64)&unk_1804876D4,
                                            v13 + 8,
                                            v15,
                                            &v19,
                                            &v18,
                                            &v17,
                                            (__int64)&v16,
                                            (__int64)&v20);
  }
  return result;
}
