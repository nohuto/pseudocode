/*
 * XREFs of ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180474160
 * Callers:
 *     ?CreateUIPageForConfiguration@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1804731D0 (-CreateUIPageForConfiguration@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_K@Z @ 0x180473560 (-InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_K@Z.c)
 *     ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x180473E40 (-StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x180473ED0 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x180489E94 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 */

int __fastcall CDevicesFlow::_CreateAndInitializeUIPage(__int64 a1, int a2, __int64 a3, bool a4)
{
  int result; // eax
  int v7; // ebx
  HWND v8; // r8
  struct IImmersiveMonitor *v9; // rdx
  bool v10; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 != 8 || (result = CDevicesFlow::_CreateAndInitializeProjectPage((CDevicesFlow *)a1, &v10), result >= 0) && v10 )
  {
    v7 = *(_DWORD *)(a1 + 72);
    v8 = *(HWND *)(a1 + 256);
    v9 = *(struct IImmersiveMonitor **)(a1 + 320);
    *(_DWORD *)(a1 + 72) = a2;
    result = CFlowBase::_BaseStartFlowHelper((CFlowBase *)(a1 + 32), v9, v8, a4, &stru_1806A32D8);
    *(_DWORD *)(a1 + 72) = v7;
  }
  return result;
}
