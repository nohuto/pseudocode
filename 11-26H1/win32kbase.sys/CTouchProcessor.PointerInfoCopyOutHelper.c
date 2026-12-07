/*
 * XREFs of ?PointerInfoCopyOutHelper@CTouchProcessor@@AEAAHPEAUCPointerInfoNode@@PEAUtagHID_POINTER_DEVICE_INFO@@KIPEAUtagPOINTER_INFO@@@Z
 * Callers:
 *     ?GetPointerData@CTouchProcessor@@QEAAH_KKIPEAUtagPOINTER_INFO@@@Z
 *     ?GetPointerDataWithHistory@CTouchProcessor@@QEAAH_KKKPEAIPEAE@Z
 *     ?GetPointerFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@KIPEAIPEAE@Z
 *     ?GetPointerHistoryFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KIIPEAE1@Z
 * Callees:
 *     ?CTouchProcessorLockShared@CTouchProcessor@@QEAAHXZ
 *     ?GetPointerInfo@Pointer@InputTraceLogging@@SAXPEBUtagPOINTER_INFO@@@Z
 *     ?GetPointerPenInfo@Pointer@InputTraceLogging@@SAXPEBUtagPOINTER_PEN_INFO@@@Z
 *     ?GetPointerTouchInfo@Pointer@InputTraceLogging@@SAXPEBUtagPOINTER_TOUCH_INFO@@@Z
 *     ?GetPointerTouchpadInfo@Pointer@InputTraceLogging@@SAXPEBUtagPOINTER_TOUCH_INFO@@@Z
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::PointerInfoCopyOutHelper(
        PERESOURCE *this,
        struct CPointerInfoNode *a2,
        struct tagHID_POINTER_DEVICE_INFO *a3,
        unsigned int a4,
        unsigned int a5,
        struct tagPOINTER_TOUCH_INFO *a6)
{
  __int64 v9; // rcx
  __int64 v10; // rbx
  unsigned int v11; // ebp
  int (*v12)(void); // rax
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(char *, __int64, struct tagHID_POINTER_DEVICE_INFO *, _QWORD, unsigned int, struct tagPOINTER_TOUCH_INFO *); // rax
  unsigned int v15; // edi
  unsigned int v17; // edi

  if ( !(unsigned int)CTouchProcessor::CTouchProcessorLockShared(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14019);
  }
  v10 = *(_QWORD *)((char *)a2 + 148);
  v11 = 0;
  v12 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9) + 48) + 6056LL);
  if ( v12 )
  {
    if ( v12() >= 0 )
    {
      v14 = *(__int64 (__fastcall **)(char *, __int64, struct tagHID_POINTER_DEVICE_INFO *, _QWORD, unsigned int, struct tagPOINTER_TOUCH_INFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13) + 48) + 6064LL);
      if ( v14 )
      {
        v11 = v14((char *)a2 + 160, v10, a3, a4, a5, a6);
        if ( v11 )
        {
          v15 = a4 - 2;
          if ( v15 )
          {
            v17 = v15 - 1;
            if ( v17 )
            {
              if ( v17 == 2 )
              {
                InputTraceLogging::Pointer::GetPointerTouchpadInfo(a6);
              }
              else
              {
                InputTraceLogging::Pointer::GetPointerInfo(&a6->pointerInfo);
              }
            }
            else
            {
              InputTraceLogging::Pointer::GetPointerPenInfo((const struct tagPOINTER_PEN_INFO *)a6);
            }
          }
          else
          {
            InputTraceLogging::Pointer::GetPointerTouchInfo(a6);
          }
        }
      }
    }
  }
  return v11;
}
