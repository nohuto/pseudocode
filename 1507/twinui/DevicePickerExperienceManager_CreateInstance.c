/*
 * XREFs of DevicePickerExperienceManager_CreateInstance @ 0x180257710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004D454 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCDevicePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180255E18 (--$MakeAndInitialize@VCDevicePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@D.c)
 */

__int64 __fastcall DevicePickerExperienceManager_CreateInstance(__int64 a1, volatile int *a2)
{
  volatile int *v3; // rdx
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  CActionCenterExperienceManager *v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = a1;
  *(_QWORD *)a2 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v7, a2);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CDevicePickerExperienceManager,IInspectable,IServiceProvider * &>(
         &v7,
         &v6);
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
    v4 = 0;
    *(_QWORD *)a2 = v7;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v7, v3);
  return (unsigned int)v4;
}
