/*
 * XREFs of ?_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@PEAE@Z @ 0x18023B0E4
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023A234 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 *     ?_EnumerateAppsByPackageManager@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023A7DC (-_EnumerateAppsByPackageManager@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 *     ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023ADF4 (-_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_EvaluateAllFilters(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a2,
        unsigned __int8 *a3)
{
  _DWORD *Value; // rax
  _DWORD *v6; // rsi
  unsigned int v7; // ecx
  unsigned int v8; // r15d
  int v9; // ebx
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v10; // r14
  __int64 v11; // rdi
  unsigned int v12; // edx
  __int64 v13; // r14
  int v15; // [rsp+28h] [rbp-20h]
  _DWORD TlsValue[6]; // [rsp+30h] [rbp-18h] BYREF
  DWORD v17; // [rsp+90h] [rbp+48h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v18; // [rsp+98h] [rbp+50h]
  unsigned int v19; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+60h] BYREF

  v18 = a2;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  v6 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v6 = TlsValue;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v6;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *v6;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        &asc_180311270[479LL - v7],
        this);
  }
  *a3 = 1;
  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 8) + 56LL))(*((_QWORD *)this + 8), &v19);
  if ( v9 >= 0 )
  {
    v10 = v18;
    do
    {
      if ( v8 >= v19 || !*a3 )
        break;
      v20 = 0LL;
      v11 = *((_QWORD *)this + 8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, v8, &v20);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(__int64, struct SystemSettings::StorageSenseHandlers::CAppInfo *, unsigned __int8 *))(*(_QWORD *)v20 + 48LL))(
               v20,
               v10,
               a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      ++v8;
    }
    while ( v9 >= 0 );
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *v6;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    v15 = v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Du,
      &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
      &asc_180311270[v13],
      this,
      v15);
  }
  --*v6;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)v9;
}
