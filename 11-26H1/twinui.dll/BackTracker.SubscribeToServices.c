/*
 * XREFs of ?SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?Destroy@BackTracker@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BackTracker::SubscribeToServices(BackTracker *this, struct IServiceProvider *a2)
{
  __int64 *v2; // r15
  BackTracker *v4; // rbx
  _RTL_CRITICAL_SECTION *v6; // rsi
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  unsigned __int64 v12; // r9
  HRESULT (__cdecl *v14)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v15; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 536);
  v4 = (BackTracker *)((char *)this - 24);
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 608);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 608));
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2 + 3);
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         v2 + 3);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 128LL;
LABEL_10:
    v12 = (unsigned int)v8;
LABEL_11:
    wil::details::in1diag3::Return_Hr(retaddr, v10, (__int64)&aShellTwinuiShe_3, (const char *)v12);
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
    BackTracker::Destroy(v4);
    return v9;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v2[3] + 96LL))(
         v2[3],
         ((unsigned __int64)this + 88) & -(__int64)(v4 != 0LL),
         (char *)this + 508);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 129LL;
    goto LABEL_10;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    v11 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2 + 4);
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v11)(
           a2,
           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
           v2 + 4);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 133LL;
      goto LABEL_10;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v2[4] + 72LL))(
           v2[4],
           ((unsigned __int64)this + 80) & -(__int64)(v4 != 0LL),
           (char *)this + 512);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 134LL;
      goto LABEL_10;
    }
  }
  v14 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
  v15 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v14)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          v2);
  v9 = v15;
  if ( v15 < 0 )
  {
    v12 = (unsigned int)v15;
    v10 = 137LL;
    goto LABEL_11;
  }
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  return 0LL;
}
