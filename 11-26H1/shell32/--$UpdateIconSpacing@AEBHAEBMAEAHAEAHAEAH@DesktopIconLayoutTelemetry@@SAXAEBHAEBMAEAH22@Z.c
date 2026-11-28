/*
 * XREFs of ??$UpdateIconSpacing@AEBHAEBMAEAHAEAHAEAH@DesktopIconLayoutTelemetry@@SAXAEBHAEBMAEAH22@Z @ 0x1802419D8
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800BB4FC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333@Z @ 0x180009528 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEB.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18000F6F0 (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

const struct _tlgProvider_t *__fastcall DesktopIconLayoutTelemetry::UpdateIconSpacing<int const &,float const &,int &,int &,int &>(
        _DWORD *a1,
        int *a2,
        unsigned int *a3,
        unsigned int *a4,
        int *a5)
{
  const struct _tlgProvider_t *result; // rax
  int v10; // xmm0_4
  __int64 v11; // r9
  __int64 v12; // r8
  int v13; // r11d
  int v14; // [rsp+50h] [rbp-48h] BYREF
  int v15; // [rsp+54h] [rbp-44h] BYREF
  int v16; // [rsp+58h] [rbp-40h] BYREF
  int v17; // [rsp+5Ch] [rbp-3Ch] BYREF
  _DWORD v18[14]; // [rsp+60h] [rbp-38h] BYREF

  result = DesktopIconLayoutLogging::Provider((__int64)a1);
  if ( *(_DWORD *)result > 5u )
  {
    v10 = *a2;
    v11 = *a4;
    v12 = *a3;
    v13 = *a5;
    v18[0] = *a1;
    v17 = v10;
    v14 = v13;
    v15 = v11;
    v16 = v12;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                                            (int)result,
                                            (int)&unk_1806A59E6,
                                            v12,
                                            v11,
                                            (__int64)v18,
                                            (__int64)&v17,
                                            (__int64)&v16,
                                            (__int64)&v15,
                                            (__int64)&v14);
  }
  return result;
}
