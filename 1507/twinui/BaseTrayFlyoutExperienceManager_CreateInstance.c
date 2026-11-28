/*
 * XREFs of BaseTrayFlyoutExperienceManager_CreateInstance @ 0x18026684C
 * Callers:
 *     ?RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1802540FC (-RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CTrayBatteryFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18025463C (-RuntimeClassInitialize@CTrayBatteryFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ??$MakeAndInitialize@VCSampleTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180254748 (--$MakeAndInitialize@VCSampleTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider.c)
 *     ?RuntimeClassInitialize@CNetworkExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18025BD2C (-RuntimeClassInitialize@CNetworkExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CTrayMtcUvcFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180262A2C (-RuntimeClassInitialize@CTrayMtcUvcFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004D454 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Z @ 0x180264D2C (--$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@.c)
 */

__int64 __fastcall BaseTrayFlyoutExperienceManager_CreateInstance(
        struct IServiceProvider *a1,
        unsigned __int16 *a2,
        _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  volatile int *v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IServiceProvider *v9; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 *v10; // [rsp+38h] [rbp+10h] BYREF
  CActionCenterExperienceManager *v11; // [rsp+40h] [rbp+18h] BYREF

  v10 = a2;
  v9 = a1;
  *a3 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v11, (volatile int *)a2);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &>(
         &v11,
         &v9,
         (const unsigned __int16 **)&v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
    v5 = 0;
    *a3 = v11;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1FD,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v11, v6);
  return v5;
}
