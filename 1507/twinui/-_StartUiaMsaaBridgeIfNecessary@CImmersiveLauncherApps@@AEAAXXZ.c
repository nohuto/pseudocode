/*
 * XREFs of ?_StartUiaMsaaBridgeIfNecessary@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802955FC
 * Callers:
 *     ?OnShowing@CImmersiveLauncherApps@@UEAAJUtagRECT@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180290840 (-OnShowing@CImmersiveLauncherApps@@UEAAJUtagRECT@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetRawElementProviderSimple@CHostElement@@QEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x18029B6B8 (-GetRawElementProviderSimple@CHostElement@@QEAAJPEAPEAUIRawElementProviderSimple@@@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_StartUiaMsaaBridgeIfNecessary(CImmersiveLauncherApps *this)
{
  __int64 v1; // rax
  volatile int *v3; // rdx
  volatile int *v4; // rdx
  struct IRawElementProviderSimple *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 67);
  if ( v1 && !*(_BYTE *)(v1 + 416) )
  {
    if ( IsWinEventHookInstalled(0x8005u) )
    {
      v5 = 0LL;
      Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&v5, v3);
      CHostElement::GetRawElementProviderSimple(*((CHostElement **)this + 67), &v5);
      Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&v5, v4);
    }
  }
}
