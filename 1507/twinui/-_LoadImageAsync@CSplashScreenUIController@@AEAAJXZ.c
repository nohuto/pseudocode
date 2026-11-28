/*
 * XREFs of ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x180014ED8
 * Callers:
 *     ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x180014BD0 (-LoadImageW@CSplashScreenUIController@@UEAAJXZ.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x1800150A0 (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180010D44 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x18001F078 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_c3198998a25e50952d0368f10d55e031_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_c3198998a25e50952d0368f10d55e031_@@@Z @ 0x1804B8CE4 (--$WrapWithTask@V_lambda_c3198998a25e50952d0368f10d55e031_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _lambda_c3198998a25e50952d0368f10d55e031_::__lambda_c3198998a25e50952d0368f10d55e031_ @ 0x1804B8D48 (_lambda_c3198998a25e50952d0368f10d55e031_--__lambda_c3198998a25e50952d0368f10d55e031_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSplashScreenUIController::_LoadImageAsync(CSplashScreenUIController *this)
{
  int v2; // ebx
  __int64 v3; // rbx
  int v4; // r14d
  __int64 v6; // [rsp+38h] [rbp-38h] BYREF
  std::_Ref_count_base *v7; // [rsp+40h] [rbp-30h]
  __int64 v8; // [rsp+48h] [rbp-28h] BYREF
  int v9; // [rsp+50h] [rbp-20h]
  __int64 v10; // [rsp+58h] [rbp-18h]
  __int64 v11; // [rsp+60h] [rbp-10h] BYREF
  char v12; // [rsp+98h] [rbp+28h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + *((int *)this + 18) + 128) )
  {
    v2 = CAgileObjectContainer::CreateInstance<ISplashScreenUI>((struct IUnknown *)this);
    if ( v2 >= 0 )
    {
      v3 = *((_QWORD *)this + 7);
      v4 = *((_DWORD *)this + 18);
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v6,
        (__int64 *)this + 14);
      v8 = 0LL;
      v9 = v4;
      v10 = v3;
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v11,
        &v6);
      LODWORD(v3) = *((_DWORD *)this + 44);
      Windows::Internal::ComTaskPool::WrapWithTask<_lambda_c3198998a25e50952d0368f10d55e031_>(&v12, &v8);
      v2 = Windows::Internal::ComTaskPool::RunTask(3LL, 2LL, (unsigned int)v3, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12);
      lambda_c3198998a25e50952d0368f10d55e031_::__lambda_c3198998a25e50952d0368f10d55e031_(&v8);
      if ( v2 >= 0 )
        *((_BYTE *)this + *((int *)this + 18) + 128) = 1;
      if ( v7 )
        std::_Ref_count_base::_Decref(v7);
    }
  }
  return (unsigned int)v2;
}
