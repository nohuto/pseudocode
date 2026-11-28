/*
 * XREFs of ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x18024C260
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_789adba7d239d64cbbfee22f25038858_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801967D0 (-Run@-$CTaskWrapper@V_lambda_789adba7d239d64cbbfee22f25038858_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x1801AF83C (--$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFactory.c)
 *     ??4?$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801BD4DC (--4-$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18024C318 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 */

__int64 _ActivateApplicationForLaunchHelper(__int64 a1, __int64 a2, __int64 a3, ...)
{
  char *v4; // rax
  CImmersiveWindowFactory *v5; // rdi
  __int64 v6; // rbx
  unsigned int v7; // esi
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  CImmersiveWindowFactory *v10; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, CImmersiveWindowFactory *);
  v9 = 0LL;
  v4 = (char *)Microsoft::WRL::Details::Make<CImmersiveWindowFactory>((CImmersiveWindowFactory **)va);
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=(&v9, v4);
  v5 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(CImmersiveWindowFactory *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = v9;
  if ( v9 )
  {
    v7 = _ActivateApplicationForLaunchHelperWithWindowFactory(a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
