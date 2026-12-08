/*
 * XREFs of ??$CurrentWindowRegionRect@MMMM@EM_PositionViewActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@SAX$$QEAM000@Z
 * Callers:
 *     ?PositionView@CControlCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z
 *     ?Provider@ControlCenterLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall ControlCenterUITelemetry::ControlCenterTelemetry::EM_PositionViewActivity::CurrentWindowRegionRect<float,float,float,float>(
        int *a1,
        int *a2,
        int *a3,
        POINT *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r9
  int v13; // xmm1_4
  int v14; // xmm0_4
  int v15; // xmm1_4
  LONG x; // [rsp+40h] [rbp-18h] BYREF
  int v18; // [rsp+44h] [rbp-14h] BYREF
  int v19; // [rsp+48h] [rbp-10h] BYREF
  _DWORD v20[3]; // [rsp+4Ch] [rbp-Ch] BYREF

  v11 = ControlCenterLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v11 > 5u )
  {
    v13 = *a3;
    x = a4->x;
    v14 = *a2;
    v18 = v13;
    v15 = *a1;
    v19 = v14;
    v20[0] = v15;
    LODWORD(v11) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     (__int64)v11,
                     byte_180837C6B,
                     0LL,
                     v12,
                     (__int64)v20,
                     (__int64)&v19,
                     (__int64)&v18,
                     (__int64)&x);
  }
  return (int)v11;
}
