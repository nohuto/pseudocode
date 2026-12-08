/*
 * XREFs of ??$UpdateIconSpacing@AEBHAEBMAEAHAEAHAEAH@DesktopIconLayoutTelemetry@@SAXAEBHAEBMAEAH22@Z
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333@Z
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall DesktopIconLayoutTelemetry::UpdateIconSpacing<int const &,float const &,int &,int &,int &>(
        _DWORD *a1,
        struct tagSIZE *a2,
        unsigned int *a3,
        unsigned int *a4,
        int *a5)
{
  const struct _tlgProvider_t *v9; // rax
  LONG cx; // xmm0_4
  __int64 v11; // r9
  __int64 v12; // r8
  int v13; // r11d
  int v15; // [rsp+50h] [rbp-48h] BYREF
  int v16; // [rsp+54h] [rbp-44h] BYREF
  int v17; // [rsp+58h] [rbp-40h] BYREF
  LONG v18; // [rsp+5Ch] [rbp-3Ch] BYREF
  _DWORD v19[14]; // [rsp+60h] [rbp-38h] BYREF

  v9 = DesktopIconLayoutLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    cx = a2->cx;
    v11 = *a4;
    v12 = *a3;
    v13 = *a5;
    v19[0] = *a1;
    v18 = cx;
    v15 = v13;
    v16 = v11;
    v17 = v12;
    LODWORD(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    (__int64)v9,
                    byte_1806A59E6,
                    v12,
                    v11,
                    (__int64)v19,
                    (__int64)&v18,
                    (__int64)&v17,
                    (__int64)&v16,
                    (__int64)&v15);
  }
  return (int)v9;
}
