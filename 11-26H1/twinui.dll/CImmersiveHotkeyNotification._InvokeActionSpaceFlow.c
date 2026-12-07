/*
 * XREFs of ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z
 * Callers:
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z
 * Callees:
 *     ??1DragDropOperationInfo@DragViewTracker@@QEAA@XZ
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_eee6c07a12deb8c6746a6410858333af_::_lambda_eee6c07a12deb8c6746a6410858333af_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eee6c07a12deb8c6746a6410858333af___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeActionSpaceFlow(CImmersiveHotkeyNotification *a1, int a2)
{
  int MonitorForHotkeyNotification; // eax
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  _BYTE v10[32]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v12; // [rsp+58h] [rbp+18h] BYREF
  struct IImmersiveMonitor *v13; // [rsp+60h] [rbp+20h] BYREF
  HWND v14; // [rsp+68h] [rbp+28h] BYREF

  v12 = a2;
  if ( a2 == 1 )
  {
    return 0LL;
  }
  v13 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  MonitorForHotkeyNotification = CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(a1, &v13, &v14);
  v5 = MonitorForHotkeyNotification;
  if ( MonitorForHotkeyNotification < 0 )
  {
    v6 = (unsigned int)MonitorForHotkeyNotification;
    v7 = 1228LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)v6);
    goto LABEL_8;
  }
  v8 = lambda_eee6c07a12deb8c6746a6410858333af_::_lambda_eee6c07a12deb8c6746a6410858333af_(
         (__int64)v10,
         &v12,
         &v14,
         (__int64 *)&v13);
  v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_eee6c07a12deb8c6746a6410858333af___(v9, v8);
  DragViewTracker::DragDropOperationInfo::~DragDropOperationInfo((DragViewTracker::DragDropOperationInfo *)v10);
  if ( v5 < 0 )
  {
    v6 = (unsigned int)v5;
    v7 = 1249LL;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v5;
}
