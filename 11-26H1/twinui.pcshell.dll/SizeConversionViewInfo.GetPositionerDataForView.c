/*
 * XREFs of ?GetPositionerDataForView@SizeConversionViewInfo@@AEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z
 *     ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ??$PerformCallbackOnView@V_lambda_1f0bee7b591eec396a7438297aca16b6_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@$$QEAV_lambda_1f0bee7b591eec396a7438297aca16b6_@@@Z
 *     ??0_lambda_1f0bee7b591eec396a7438297aca16b6_@@QEAA@PEAVSizeConversionViewInfo@@AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SizeConversionViewInfo::GetPositionerDataForView(
        SizeConversionViewInfo *this,
        struct IUnknown *a2,
        struct IApplicationView *a3)
{
  _QWORD *v6; // rax
  int v7; // edi
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IApplicationView *v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = a3;
  if ( a3 )
  {
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a3 + 8LL))(a3);
  }
  v6 = _lambda_1f0bee7b591eec396a7438297aca16b6_::_lambda_1f0bee7b591eec396a7438297aca16b6_(
         &v9,
         (__int64)this,
         (__int64 *)&v12);
  v7 = ShellPositionerHelpers::PerformCallbackOnView<_lambda_1f0bee7b591eec396a7438297aca16b6_>(a2, (__int64)a3, v6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      138LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v7);
    if ( a3 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a3 + 16LL))(a3);
    }
    return (unsigned int)v7;
  }
  else
  {
    if ( a3 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a3 + 16LL))(a3);
    }
    return 0LL;
  }
}
