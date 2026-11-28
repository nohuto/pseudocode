/*
 * XREFs of ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x18007A910
 * Callers:
 *     ??$PerformCallbackOnView@V_lambda_f2543858fefafda75c47a0a96be91bd6_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_f2543858fefafda75c47a0a96be91bd6_@@@Z @ 0x180006898 (--$PerformCallbackOnView@V_lambda_f2543858fefafda75c47a0a96be91bd6_@@@ShellPositionerHelpers@@YA.c)
 *     ??$PerformCallbackOnView@V_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@Z @ 0x18004B438 (--$PerformCallbackOnView@V_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@ShellPositionerHelpers@@YA.c)
 * Callees:
 *     ?Invoke@?$ShellPositionerCallback@V_lambda_f2543858fefafda75c47a0a96be91bd6_@@@ShellPositionerHelpers@@UEAAJPEAUIBasicPositioner@@@Z @ 0x18001EF90 (-Invoke@-$ShellPositionerCallback@V_lambda_f2543858fefafda75c47a0a96be91bd6_@@@ShellPositionerHe.c)
 *     ?GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800344F0 (-GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Invoke@?$ShellPositionerCallback@V_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@ShellPositionerHelpers@@UEAAJPEAUIBasicPositioner@@@Z @ 0x18007B040 (-Invoke@-$ShellPositionerCallback@V_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@ShellPositionerHe.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerProxy::PerformSyncCallback(
        ShellPositionerProxy *this,
        struct IShellPositionerCallback *a2)
{
  ShellPositionerManager *v3; // r14
  __int64 (__fastcall *v4)(ShellPositionerManager *, struct IApplicationView *, const struct _GUID *, void **); // rbx
  int PositionerForView; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(__int64); // rbx
  void *v8; // rsi
  int v10; // eax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = 0LL;
  v3 = (ShellPositionerManager *)*((_QWORD *)this + 2);
  v4 = *(__int64 (__fastcall **)(ShellPositionerManager *, struct IApplicationView *, const struct _GUID *, void **))(*(_QWORD *)v3 + 24LL);
  if ( v4 == ShellPositionerManager::GetPositionerForView )
    PositionerForView = ShellPositionerManager::GetPositionerForView(
                          v3,
                          *((struct IApplicationView **)this + 3),
                          &GUID_474124e2_17d8_4eaa_b9b7_08baf8878ae7,
                          &v13);
  else
    PositionerForView = ((__int64 (__fastcall *)(ShellPositionerManager *, _QWORD, GUID *, void **, __int64))v4)(
                          v3,
                          *((_QWORD *)this + 3),
                          &GUID_474124e2_17d8_4eaa_b9b7_08baf8878ae7,
                          &v13,
                          -2LL);
  v6 = PositionerForView;
  if ( PositionerForView < 0 )
  {
    v11 = 21LL;
  }
  else
  {
    v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL);
    if ( v7 == ShellPositionerHelpers::ShellPositionerCallback<_lambda_f2543858fefafda75c47a0a96be91bd6_>::Invoke )
    {
      v10 = ShellPositionerHelpers::ShellPositionerCallback<_lambda_f2543858fefafda75c47a0a96be91bd6_>::Invoke((__int64)a2);
    }
    else if ( (char *)v7 == (char *)ShellPositionerHelpers::ShellPositionerCallback<_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_>::Invoke )
    {
      v10 = ShellPositionerHelpers::ShellPositionerCallback<_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_>::Invoke(a2, v13);
    }
    else
    {
      v10 = ((__int64 (__fastcall *)(struct IShellPositionerCallback *, void *))v7)(a2, v13);
    }
    v6 = v10;
    if ( v10 >= 0 )
    {
      v6 = 0;
      goto LABEL_10;
    }
    v11 = 24LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\shellpositioners\\lib\\positionerproxy.cpp",
    (const char *)v6);
LABEL_10:
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
