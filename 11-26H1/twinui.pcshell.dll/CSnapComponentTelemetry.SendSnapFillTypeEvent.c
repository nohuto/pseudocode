/*
 * XREFs of ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PEAUISnappedWindow@@@Z
 * Callers:
 *     ?CalculateSnapRegion@DefaultSnapLayout@@UEAA?AUCalculatedSnapRegion@@PEAUISnappedWindow@@AEBUSnapRegionCalculationMonitorData@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?CalculateSnapRegion@TopBottomSnapLayout@@UEAA?AUCalculatedSnapRegion@@PEAUISnappedWindow@@AEBUSnapRegionCalculationMonitorData@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?DetermineRectForSnapAction@HotkeyHandler@@AEBA?AUCRect@Geometry@@PEAUISnappedWindow@@PEAUIImmersiveMonitor@@W4SnapAction@1@AEBU23@I@Z
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?get@?$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QEAAPEAVCSnapComponentTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@CSnapComponentTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SnapFillType_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@PEBGPEAUHWND__@@W4SnapFillType@SnapComponentTelemetry@@W4FillRule@SnapLayoutHelpers@@4W4Edge@7@5@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSnapComponentTelemetry::SendSnapFillTypeEvent(int *a1, int a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, const WCHAR **); // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v11; // ebx
  int v12; // edi
  const WCHAR *v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rcx
  const WCHAR *v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v21; // [rsp+A0h] [rbp+30h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( a3 )
  {
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 112LL))(a3, &v21);
    v6 = v21;
    v7 = *(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v21 + 136LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    v8 = v7(v6, &v17);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        281LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
  }
  v11 = !Geometry::operator==(a1 + 8, (struct tagRECT *)a1 + 1) + 1;
  if ( a3 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 80LL))(a3);
  }
  else
  {
    v12 = 0;
  }
  v13 = v17;
  if ( CSnapComponentTelemetry::IsEnabled(v10) )
  {
    wil::details::static_lazy<CSnapComponentTelemetry>::get(
      v14,
      (void (__cdecl *)())_lambda_3442a9d6c0a6f0a8d43c13feb2a6d4f2_::_lambda_invoker_cdecl_);
    CSnapComponentTelemetry::SnapFillType_(v15, a2, v13, v12, v11, *a1, a1[1], a1[2], a1[3]);
  }
  v9 = 0;
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return v9;
}
