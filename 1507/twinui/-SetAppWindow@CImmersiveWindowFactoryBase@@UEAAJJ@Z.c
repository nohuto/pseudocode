/*
 * XREFs of ?SetAppWindow@CImmersiveWindowFactoryBase@@UEAAJJ@Z @ 0x180076990
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ @ 0x180075D80 (-v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::SetAppWindow(CImmersiveWindowFactoryBase *this, int a2)
{
  bool v3; // zf
  void (__fastcall *v4)(CImmersiveWindowFactory *); // rdi

  v3 = *((_DWORD *)this + 5) == 0;
  *((_QWORD *)this + 1) = a2;
  if ( !v3 )
    SetPropW((HWND)a2, L"Microsoft.Windows.WindowFactory.ExtraData", (HANDLE)*((unsigned int *)this + 5));
  if ( *((_DWORD *)this + 6) )
    SetPropW(*((HWND *)this + 1), L"Microsoft.Windows.WindowFactory.ViewId", (HANDLE)*((unsigned int *)this + 6));
  v4 = *(void (__fastcall **)(CImmersiveWindowFactory *))(*((_QWORD *)this - 7) + 88LL);
  if ( v4 == CImmersiveWindowFactory::v_OnAfterSetAppWindow )
    CImmersiveWindowFactory::v_OnAfterSetAppWindow((CImmersiveWindowFactoryBase *)((char *)this - 56));
  else
    v4((CImmersiveWindowFactoryBase *)((char *)this - 56));
  return 0LL;
}
