/*
 * XREFs of ??$ImmersiveIcons_MrtContextInit@AEAPEBGAEAPEBGHAEBI@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXAEAPEBG0$$QEAHAEBI@Z @ 0x18037C59C
 * Callers:
 *     ?InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x18037F1B8 (-InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@P.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800085C0 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?Provider@ImmersiveIconsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18037FAD0 (-Provider@ImmersiveIconsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

const struct _tlgProvider_t *__fastcall ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_MrtContextInit<unsigned short const * &,unsigned short const * &,int,unsigned int const &>(
        __int64 a1,
        const WCHAR **a2,
        const WCHAR **a3,
        unsigned int *a4,
        int *a5)
{
  const struct _tlgProvider_t *result; // rax
  const WCHAR *v10; // r8
  __int64 v11; // r9
  int v12; // r11d
  __int64 v13; // r8
  int v14; // [rsp+40h] [rbp-28h] BYREF
  const WCHAR *v15; // [rsp+48h] [rbp-20h] BYREF
  const WCHAR *v16; // [rsp+50h] [rbp-18h] BYREF
  int v17; // [rsp+70h] [rbp+8h] BYREF

  result = ImmersiveIconsLogging::Provider();
  if ( *(_DWORD *)result > 5u )
  {
    v10 = *a3;
    v11 = *a4;
    v16 = *a2;
    v12 = *a5;
    v15 = v10;
    v13 = *(_QWORD *)(a1 + 272) + 8LL;
    v17 = v12;
    v14 = v11;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                                            (__int64)result,
                                            (__int64)&unk_18048772F,
                                            v13,
                                            v11,
                                            &v16,
                                            &v15,
                                            (__int64)&v14,
                                            (__int64)&v17);
  }
  return result;
}
