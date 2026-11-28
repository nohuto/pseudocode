/*
 * XREFs of ??$AvailableWorkArea@AEAIAEAJAEAJJJ@DesktopIconLayoutTelemetry@@SAXAEAIAEAJ1$$QEAJ2@Z @ 0x1804D1CE0
 * Callers:
 *     ?AdjustViewRectsForAppBars@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z @ 0x1804D3910 (-AdjustViewRectsForAppBars@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333@Z @ 0x180009528 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEB.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18000F6F0 (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

const struct _tlgProvider_t *__fastcall DesktopIconLayoutTelemetry::AvailableWorkArea<unsigned int &,long &,long &,long,long>(
        _DWORD *a1,
        int *a2,
        unsigned int *a3,
        unsigned int *a4,
        int *a5)
{
  const struct _tlgProvider_t *result; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  int v12; // r11d
  int v13; // [rsp+50h] [rbp-48h] BYREF
  int v14; // [rsp+54h] [rbp-44h] BYREF
  int v15; // [rsp+58h] [rbp-40h] BYREF
  int v16; // [rsp+5Ch] [rbp-3Ch] BYREF
  _DWORD v17[14]; // [rsp+60h] [rbp-38h] BYREF

  result = DesktopIconLayoutLogging::Provider((__int64)a1);
  if ( *(_DWORD *)result > 5u )
  {
    v10 = *a4;
    v11 = *a3;
    v16 = *a2;
    v12 = *a5;
    v17[0] = *a1;
    v13 = v12;
    v14 = v10;
    v15 = v11;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                                            (int)result,
                                            (int)&unk_1806A7495,
                                            v11,
                                            v10,
                                            (__int64)v17,
                                            (__int64)&v16,
                                            (__int64)&v15,
                                            (__int64)&v14,
                                            (__int64)&v13);
  }
  return result;
}
