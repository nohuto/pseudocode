/*
 * XREFs of ??$ShowTouchEdgeGripper@AEAHAEAPEAUIImmersiveMonitor@@AEAPEAUITouchEdgeGripperEventHandler@@@TouchEdgeGestureTelemetry@@SAXAEAHAEAPEAUIImmersiveMonitor@@AEAPEAUITouchEdgeGripperEventHandler@@@Z
 * Callers:
 *     ?ShowTouchEdgeGripper@TouchEdgeGestureManager@@UEAAJHPEAUIImmersiveMonitor@@PEAUITouchEdgeGripperEventHandler@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@4@Z
 *     ?Provider@TouchGestureLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall TouchEdgeGestureTelemetry::ShowTouchEdgeGripper<int &,IImmersiveMonitor * &,ITouchEdgeGripperEventHandler * &>(
        int *a1,
        __int64 *a2,
        __int64 *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v11; // [rsp+40h] [rbp-18h] BYREF
  __int64 v12; // [rsp+48h] [rbp-10h] BYREF
  int v13; // [rsp+78h] [rbp+20h] BYREF

  v6 = TouchGestureLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    v8 = *a2;
    v9 = *a3;
    v13 = *a1;
    v12 = v8;
    v11 = v9;
    LODWORD(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
                    (__int64)v6,
                    byte_18086D841,
                    v9,
                    v7,
                    (__int64)&v13,
                    (__int64)&v12,
                    (__int64)&v11);
  }
  return (int)v6;
}
