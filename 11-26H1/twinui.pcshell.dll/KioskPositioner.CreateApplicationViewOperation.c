/*
 * XREFs of ?CreateApplicationViewOperation@KioskPositioner@@AEAA?AV?$com_ptr_t@UIApplicationViewOperation@@Uerr_exception_policy@wil@@@wil@@W4APPLICATION_FRAME_CHROME_OPTIONS@@V?$function@$$A6A?AV?$com_ptr_t@UIApplicationViewTitlebarConfiguration@@Uerr_exception_policy@wil@@@wil@@XZ@std@@@Z
 * Callers:
 *     ?MaximizeWin32View@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUHWND__@@@Z
 *     ?MaximizeWin32View@KioskPositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?SetUwpViewFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?SetUwpViewFullScreen@KioskPositioner@@AEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ??$MakeAndInitializeOrThrow@VApplicationViewOperation@@$$V@wil@@YA?AV?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ??R?$_Func_class@V?$com_ptr_t@UIApplicationViewTitlebarConfiguration@@Uerr_exception_policy@wil@@@wil@@$$V@std@@QEBA?AV?$com_ptr_t@UIApplicationViewTitlebarConfiguration@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall KioskPositioner::CreateApplicationViewOperation(__int64 a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  _BYTE v17[24]; // [rsp+38h] [rbp-28h]
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF
  __int64 *v19; // [rsp+98h] [rbp+38h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+48h]

  v20 = a4;
  v19 = a2;
  v18 = a1;
  wil::MakeAndInitializeOrThrow<ApplicationViewOperation,>((__int64 *)&v19);
  v7 = (__int64)v19;
  *((_DWORD *)v19 + 27) = 255;
  *(_DWORD *)(v7 + 112) = a3;
  *((_DWORD *)v19 + 29) = 0;
  *((_DWORD *)v19 + 42) = 1;
  *((_DWORD *)v19 + 48) = 0;
  v8 = (__int64)v19;
  *(__int64 *)((char *)v19 + 212) = 0LL;
  *(_QWORD *)(v8 + 220) = 0LL;
  v9 = (__int64)v19;
  *(__int64 *)((char *)v19 + 196) = 0LL;
  *(_QWORD *)(v9 + 204) = 0LL;
  v10 = (__int64)v19;
  *((_BYTE *)v19 + 228) = 1;
  *(_QWORD *)(v10 + 232) = 0LL;
  *(_QWORD *)v17 = 0LL;
  *(__m128i *)&v17[8] = _mm_load_si128((const __m128i *)&_xmm);
  v11 = (__int64)v19;
  *(_OWORD *)((char *)v19 + 124) = 0LL;
  *(_OWORD *)(v11 + 140) = *(_OWORD *)v17;
  *(_QWORD *)(v11 + 156) = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)&v17[8], *(__m128d *)&v17[8]);
  *(_DWORD *)(v11 + 164) = 0;
  *(_BYTE *)(v11 + 120) = 1;
  std::_Func_class<wil::com_ptr_t<IApplicationViewTitlebarConfiguration,wil::err_exception_policy>,>::operator()(
    a4,
    (__int64)&v18,
    v12);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(v19 + 23, v18);
  v13 = (__int64)v19;
  v19 = 0LL;
  *a2 = v13;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
  Microsoft::WRL::ComPtr<ApplicationViewOperation>::InternalRelease((__int64 *)&v19);
  v15 = *(_QWORD *)(a4 + 56);
  if ( v15 )
  {
    LOBYTE(v14) = v15 != a4;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 32LL))(v15, v14);
    *(_QWORD *)(a4 + 56) = 0LL;
  }
  return a2;
}
