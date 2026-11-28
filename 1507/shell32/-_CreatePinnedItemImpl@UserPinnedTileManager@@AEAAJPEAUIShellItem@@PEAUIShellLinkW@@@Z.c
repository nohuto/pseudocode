/*
 * XREFs of ?_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x18059E5C0
 * Callers:
 *     ?CreatePinnedItemFromShellItem@UserPinnedTileManager@@UEAAJPEAUIShellItem@@@Z @ 0x18059DAA0 (-CreatePinnedItemFromShellItem@UserPinnedTileManager@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?CreatePinnedItemFromShellLink@UserPinnedTileManager@@UEAAJPEAUIShellLinkW@@@Z @ 0x18059DAB0 (-CreatePinnedItemFromShellLink@UserPinnedTileManager@@UEAAJPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x180012B60 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180012BC4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC5F8 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IncrementExpectedStopCount@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1804D70AC (-IncrementExpectedStopCount@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ??$QueueTask@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_490320615667f8bfe50cb2d44e4f2300_@@@Z @ 0x18059D6F0 (--$QueueTask@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??0UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@AEBV01@@Z @ 0x18059D7F0 (--0UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@AEBV01@@Z.c)
 *     sub_18059D88C @ 0x18059D88C (sub_18059D88C.c)
 *     ??1UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ @ 0x18059D918 (--1UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAAXXZ @ 0x18059DF98 (-StartActivity@UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall UserPinnedTileManager::_CreatePinnedItemImpl(
        UserPinnedTileManager *this,
        struct IShellItem *a2,
        struct IShellLinkW *a3)
{
  struct AppResolverTelemetry *v5; // rax
  bool v6; // di
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rcx
  Windows::Internal::ComTaskPool::CThread *v16; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v17[16]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v18[328]; // [rsp+38h] [rbp-C8h] BYREF
  Windows::Internal::ComTaskPool::CThread *v19; // [rsp+180h] [rbp+80h] BYREF
  Windows::Internal::ComTaskPool::CThread *v20; // [rsp+188h] [rbp+88h] BYREF
  _BYTE v21[16]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v22[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v23[320]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+448h] [rbp+348h]

  v5 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v22,
    *((_QWORD *)v5 + 1),
    (__int64)"UPTM_CreateUserPinnedTileShortcut");
  v22[0] = &AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::`vftable';
  AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::StartActivity((AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut *)v22);
  v6 = 0;
  v19 = 0LL;
  v20 = 0LL;
  if ( a2 )
  {
    v7 = CMarshaledInterface::Marshal(
           (__int64)&v19,
           (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (__int64)a2,
           1);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 278LL;
LABEL_11:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_8;
    }
    v6 = ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
           a2,
           0x20000000LL,
           v21) == 0;
  }
  else
  {
    v7 = CMarshaledInterface::Marshal(
           (__int64)&v20,
           (__int64)&GUID_000214f9_0000_0000_c000_000000000046,
           (__int64)a3,
           1);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 283LL;
      goto LABEL_11;
    }
  }
  if ( *(_DWORD *)v22[6] != 1 )
    __fastfail(7u);
  wil::ActivityBase<1,35184372088832,5>::IncrementExpectedStopCount((__int64)v22);
  AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::UPTM_CreateUserPinnedTileShortcut(
    (AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut *)v23,
    (const struct AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut *)v22,
    v10,
    v11);
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)&v16, (const struct CMarshaledInterface *)&v19);
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)v17, (const struct CMarshaledInterface *)&v20);
  v17[8] = v6;
  AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::UPTM_CreateUserPinnedTileShortcut(
    (AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut *)v18,
    (const struct AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut *)v23,
    v12,
    v13);
  v8 = Windows::Internal::ComTaskPool::QueueTask<_lambda_490320615667f8bfe50cb2d44e4f2300_>(v14, (__int64)&v16);
  sub_18059D88C(&v16);
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v22, v8);
  AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::~UPTM_CreateUserPinnedTileShortcut((AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut *)v23);
LABEL_8:
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v19);
  AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::~UPTM_CreateUserPinnedTileShortcut((AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut *)v22);
  return v8;
}
