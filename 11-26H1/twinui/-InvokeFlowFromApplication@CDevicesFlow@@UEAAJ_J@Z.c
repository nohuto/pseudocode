/*
 * XREFs of ?InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z @ 0x1802FA260
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1802FADF0 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x1802FB350 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 */

__int64 __fastcall CDevicesFlow::InvokeFlowFromApplication(CDevicesFlow *this, HWND a2)
{
  int v4; // ecx
  HWND Ancestor; // rax

  v4 = CDevicesFlow::_InitializeDevicesFlow(this);
  *((_BYTE *)this + 313) = v4 >= 0;
  if ( v4 >= 0 )
  {
    *((_QWORD *)this + 32) = a2;
    Ancestor = GetAncestor(a2, 2u);
    *((_QWORD *)this + 33) = Ancestor;
    if ( !Ancestor )
      *((_QWORD *)this + 33) = *((_QWORD *)this + 32);
    return (unsigned int)CDevicesFlow::_CreateAndInitializeUIPage((char *)this - 8, *((unsigned int *)this + 18));
  }
  return (unsigned int)v4;
}
