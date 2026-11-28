/*
 * XREFs of ?InternalRelease@?$ComPtr@VCConnectedIdentityCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18010FDA8
 * Callers:
 *     ?_SetupIdentityCallback@CSystemTileElement@@AEAAXXZ @ 0x18010E368 (-_SetupIdentityCallback@CSystemTileElement@@AEAAXXZ.c)
 *     ?OnUnHosted@CSystemTileElement@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18010E5E0 (-OnUnHosted@CSystemTileElement@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ??_ECSystemTileElement@@UEAAPEAXI@Z @ 0x18010E7A0 (--_ECSystemTileElement@@UEAAPEAXI@Z.c)
 *     ?CUserNameIdentityCallback_CreateInstance@@YAJPEAPEAVCConnectedIdentityCallback@@@Z @ 0x18010FD3C (-CUserNameIdentityCallback_CreateInstance@@YAJPEAPEAVCConnectedIdentityCallback@@@Z.c)
 *     ??4?$ComPtr@VCConnectedIdentityCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedIdentityCallback@@@Z @ 0x18010FDF4 (--4-$ComPtr@VCConnectedIdentityCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedIdentityCallb.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CConnectedIdentityCallback>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
