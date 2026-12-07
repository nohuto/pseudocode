/*
 * XREFs of ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ?GetButtonMessage@CButtonEvent@CMouseProcessor@@QEBAIXZ
 *     ?GetMessageWParamInfo@CButtonEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetPublicExtraInfo@CMouseEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetWheelMessage@CWheelEvent@CMouseProcessor@@QEBAKXZ
 *     ?InformUMObservers@Mouse@InputTraceLogging@@SAXAEBU_MIT_MOUSE_INPUT_OBSERVER_PACKET@@@Z
 *     ?IsUMObserverRegistered@CBaseProcessor@@QEBA_NXZ
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 */

void __fastcall CMouseProcessor::InformUMObservers(
        CMouseProcessor *this,
        const struct CMouseProcessor::CMouseEvent *a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 PublicExtraInfo; // rax
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int WheelMessage; // eax
  _QWORD v15[10]; // [rsp+30h] [rbp-50h] BYREF

  if ( CBaseProcessor::IsUMObserverRegistered(this, (__int64)a2, (__int64)a3) )
  {
    memset(v15, 0, 0x48uLL);
    v7 = *((_QWORD *)a2 + 1);
    LODWORD(v15[0]) = 72;
    v8 = *(_QWORD *)(v7 + 96);
    v15[3] = *a3;
    v9 = (__int64)*a4;
    v15[1] = v8;
    *(_QWORD *)((char *)&v15[7] + 4) = v9;
    PublicExtraInfo = CMouseProcessor::CMouseEvent::GetPublicExtraInfo(a2);
    v11 = *((_DWORD *)a2 + 4);
    v15[5] = PublicExtraInfo;
    LODWORD(v15[6]) = 4;
    v12 = v11 - 1;
    if ( !v12 )
    {
      LODWORD(v15[7]) = 0;
      LODWORD(v15[4]) = 512;
      goto LABEL_8;
    }
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4168);
LABEL_8:
        LODWORD(v15[2]) = v15[2] & 0xFFFFFFFE | (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) >> 7) & 1;
        InputTraceLogging::Mouse::InformUMObservers((const struct _MIT_MOUSE_INPUT_OBSERVER_PACKET *)v15);
        SendMessageTo(11LL, v15, 72LL);
        return;
      }
      LODWORD(v15[7]) = *((unsigned __int16 *)a2 + 16);
      WheelMessage = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
    }
    else
    {
      LODWORD(v15[7]) = CMouseProcessor::CButtonEvent::GetMessageWParamInfo(a2);
      WheelMessage = CMouseProcessor::CButtonEvent::GetButtonMessage(a2);
    }
    LODWORD(v15[4]) = WheelMessage;
    goto LABEL_8;
  }
}
