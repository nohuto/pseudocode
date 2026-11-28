/*
 * XREFs of ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x180473E40
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180474160 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x180474698 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 */

__int64 __fastcall CDevicesFlow::StartFlow(CDevicesFlow *this, struct IImmersiveMonitor *a2, HWND a3)
{
  __int64 result; // rax
  HWND Ancestor; // rax

  result = CDevicesFlow::_InitializeDevicesFlow(this);
  *((_BYTE *)this + 313) = (int)result >= 0;
  if ( (int)result >= 0 )
  {
    Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 40, (__int64)a2);
    *((_QWORD *)this + 32) = a3;
    Ancestor = GetAncestor(a3, 2u);
    *((_QWORD *)this + 33) = Ancestor;
    if ( !Ancestor )
      *((_QWORD *)this + 33) = *((_QWORD *)this + 32);
    return CDevicesFlow::_CreateAndInitializeUIPage(this);
  }
  return result;
}
