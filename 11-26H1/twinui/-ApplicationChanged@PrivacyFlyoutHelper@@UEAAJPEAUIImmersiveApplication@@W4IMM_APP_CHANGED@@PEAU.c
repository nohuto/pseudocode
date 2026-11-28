/*
 * XREFs of ?ApplicationChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1803650C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180016A98 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e8dedaa76206b68c5c54fef088374459___ @ 0x180364A64 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_e8dedaa76206b68c5c54fef088374459___.c)
 *     _lambda_e8dedaa76206b68c5c54fef088374459_::_lambda_e8dedaa76206b68c5c54fef088374459_ @ 0x180364D84 (_lambda_e8dedaa76206b68c5c54fef088374459_--_lambda_e8dedaa76206b68c5c54fef088374459_.c)
 *     _lambda_e8dedaa76206b68c5c54fef088374459_::__lambda_e8dedaa76206b68c5c54fef088374459_ @ 0x180364DD0 (_lambda_e8dedaa76206b68c5c54fef088374459_--__lambda_e8dedaa76206b68c5c54fef088374459_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PrivacyFlyoutHelper::ApplicationChanged(__int64 a1, __int64 *a2, int a3)
{
  int v3; // ebx
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  volatile int *v10; // rdx
  unsigned int v11; // ebx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  volatile signed __int32 *v14; // r8
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  int v17[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v19[5]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  int v21; // [rsp+90h] [rbp+20h] BYREF

  v3 = 0;
  if ( ((a3 - 6) & 0xFFFFFFF7) == 0 )
  {
    v6 = *a2;
    pv = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v6 + 32))(a2, &pv);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v8 = *(_QWORD *)(a1 + 200);
      v21 = 0;
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, __int64, int *))(*(_QWORD *)v8 + 40LL))(
             v8,
             0LL,
             pv,
             1LL,
             &v21);
      if ( v9 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F0,
          (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
          (const char *)(unsigned int)v9);
      v18 = a1;
      v11 = 3000;
      if ( v21 == 1 )
        v11 = 500;
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 60), v10);
      *(_QWORD *)v17 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v17);
      v12 = lambda_e8dedaa76206b68c5c54fef088374459_::_lambda_e8dedaa76206b68c5c54fef088374459_(
              v19,
              (volatile int *)&pv,
              a1,
              &v18,
              v17);
      v3 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e8dedaa76206b68c5c54fef088374459___(
             v13,
             v11,
             v14,
             v12);
      lambda_e8dedaa76206b68c5c54fef088374459_::__lambda_e8dedaa76206b68c5c54fef088374459_((__int64)v19);
      if ( v3 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2C1,
          (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
          (const char *)(unsigned int)v3);
        CoTaskMemFree(pv);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v17);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29E,
        (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  return (unsigned int)v3;
}
