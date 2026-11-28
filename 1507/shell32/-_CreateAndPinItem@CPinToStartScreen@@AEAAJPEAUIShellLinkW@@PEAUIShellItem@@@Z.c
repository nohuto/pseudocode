/*
 * XREFs of ?_CreateAndPinItem@CPinToStartScreen@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x18059BE20
 * Callers:
 *     ?PinToStart@CPinToStartScreen@@UEAAJPEAUIShellItem@@PEBG@Z @ 0x18059AB00 (-PinToStart@CPinToStartScreen@@UEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_OnInvoked@CPinToStartScreen@@AEAAJXZ @ 0x18059C334 (-_OnInvoked@CPinToStartScreen@@AEAAJXZ.c)
 * Callees:
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x180012B60 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180012BC4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18009DD8C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC5F8 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180145D10 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$QueueTask@V_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@Z @ 0x180599FDC (--$QueueTask@V_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     sub_18059A2D4 @ 0x18059A2D4 (sub_18059A2D4.c)
 */

__int64 __fastcall CPinToStartScreen::_CreateAndPinItem(
        CPinToStartScreen *this,
        struct IShellItem *a2,
        struct IShellItem *a3)
{
  char v3; // di
  struct IShellItem *v7; // r8
  GUID *v8; // rdx
  Windows::Internal::ComTaskPool::CThread **v9; // rcx
  int v10; // ebx
  void *v11; // rdi
  __int64 v12; // rcx
  LPVOID pv; // [rsp+40h] [rbp-19h] BYREF
  Windows::Internal::ComTaskPool::CThread *v15; // [rsp+48h] [rbp-11h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-9h] BYREF
  LPVOID v17; // [rsp+60h] [rbp+7h]
  Windows::Internal::ComTaskPool::CThread *v18; // [rsp+68h] [rbp+Fh] BYREF
  Windows::Internal::ComTaskPool::CThread *v19; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v20[8]; // [rsp+78h] [rbp+1Fh] BYREF

  v3 = 1;
  _Fire_CommandHandlerInvokeTelemetry(12304, 0, (__int64)a3, 2, a3, *((_QWORD *)this + 4), 1);
  v18 = 0LL;
  v19 = 0LL;
  if ( a2 )
  {
    v7 = a2;
    v8 = &GUID_000214f9_0000_0000_c000_000000000046;
    v9 = &v19;
  }
  else
  {
    v7 = a3;
    v8 = &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
    v9 = &v18;
  }
  v10 = CMarshaledInterface::Marshal((__int64)v9, (__int64)v8, (__int64)v7, 1);
  if ( v10 >= 0 )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
            (_QWORD *)this + 9,
            &pv);
    if ( v10 >= 0 )
    {
      if ( !a3
        || ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a3->lpVtbl->GetAttributes)(
             a3,
             0x20000000LL,
             v20) )
      {
        v3 = 0;
      }
      CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)&v15, (const struct CMarshaledInterface *)&v18);
      CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)v16, (const struct CMarshaledInterface *)&v19);
      v16[8] = v3;
      v11 = pv;
      v17 = pv;
      v10 = Windows::Internal::ComTaskPool::QueueTask<_lambda_f66bb4f3a2f8c4228883ab2976e8a674_>(v12, (__int64)&v15);
      sub_18059A2D4(&v15);
      if ( v10 < 0 )
        CoTaskMemFree(v11);
    }
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v18);
  return (unsigned int)v10;
}
