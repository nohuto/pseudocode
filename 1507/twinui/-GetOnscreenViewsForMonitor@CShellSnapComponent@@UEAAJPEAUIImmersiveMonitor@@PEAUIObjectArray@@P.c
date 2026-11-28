/*
 * XREFs of ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x18049B2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180037AF0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18007BE00 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x180242660 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 *     ??4?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z @ 0x18049AFC0 (--4-$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x1804A25D4 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 *     ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z @ 0x1804A26C8 (-IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z.c)
 */

__int64 __fastcall CShellSnapComponent::GetOnscreenViewsForMonitor(
        CShellSnapComponent *this,
        struct IImmersiveMonitor *a2,
        struct IObjectArray *a3,
        struct IObjectArray **a4)
{
  __int64 v5; // rax
  int v9; // eax
  unsigned int v10; // ebx
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  int Instance; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdi
  unsigned int v17; // esi
  CEnumerableObjectCollection *v18; // rdi
  int v19; // eax
  struct IImmersiveMonitor *v20; // r8
  __int64 v21; // rdx
  struct IApplicationView *v22; // rdx
  const struct Geometry::CRect *v23; // r8
  bool IsSnappedWindow; // bl
  bool v25; // di
  struct IApplicationView *v26; // rdx
  HWND WindowForView; // rax
  int IsUnoccluded; // eax
  int v29; // eax
  bool *v31; // [rsp+20h] [rbp-48h] BYREF
  ApplicationViewHelpers *v32; // [rsp+28h] [rbp-40h] BYREF
  CEnumerableObjectCollection *v33; // [rsp+30h] [rbp-38h] BYREF
  struct IApplicationView *v34; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v35; // [rsp+40h] [rbp-28h] BYREF
  int v36; // [rsp+44h] [rbp-24h] BYREF
  _QWORD v37[2]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  *a4 = 0LL;
  v5 = *(_QWORD *)a2;
  v37[0] = 0LL;
  v37[1] = 0LL;
  v9 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, _QWORD *))(v5 + 88))(a2, v37);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xF1,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v34);
  Instance = CEnumerableObjectCollection::CreateInstance(v12, v11, (void **)&v34);
  v10 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xF4,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_32;
  }
  v33 = 0LL;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<IObjectArray>::operator=(&v33, (CEnumerableObjectCollection *)a3);
  }
  else
  {
    v16 = *((_QWORD *)this + 6);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v33);
    v14 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v16 + 32LL))(v16, &v33);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 255LL;
      goto LABEL_30;
    }
  }
  v14 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v33 + 24LL))(v33, &v35);
  v10 = v14;
  if ( v14 < 0 )
  {
    v15 = 260LL;
LABEL_30:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_31;
  }
  v17 = 0;
  if ( !v35 )
  {
LABEL_28:
    v14 = (**(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, struct IObjectArray **))v34)(
            v34,
            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
            a4);
    v10 = v14;
    if ( v14 >= 0 )
      goto LABEL_31;
    v15 = 298LL;
    goto LABEL_30;
  }
  while ( 1 )
  {
    v32 = 0LL;
    v18 = v33;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    v19 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, ApplicationViewHelpers **))(*(_QWORD *)v18 + 32LL))(
            v18,
            v17,
            &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
            &v32);
    if ( v19 < 0 )
    {
      v21 = 264LL;
LABEL_17:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v19);
      goto LABEL_26;
    }
    if ( !ApplicationViewHelpers::IsViewOnMonitor(v32, a2, v20) )
      goto LABEL_26;
    v19 = (*(__int64 (__fastcall **)(ApplicationViewHelpers *, int *))(*(_QWORD *)v32 + 64LL))(v32, &v36);
    if ( v19 < 0 )
    {
      v21 = 267LL;
      goto LABEL_17;
    }
    if ( !v36 )
      goto LABEL_26;
    IsSnappedWindow = SnapLayoutHelpers::IsSnappedWindow(v32, v22, v23);
    v25 = 0;
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                            (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v32,
                            v26);
    if ( WindowForView )
      v25 = IsZoomed(WindowForView);
    if ( !IsSnappedWindow && !v25 )
      goto LABEL_26;
    IsUnoccluded = SnapLayoutHelpers::IsUnoccluded(v32, v34, 0LL, (struct IApplicationView *)&v31, v31);
    if ( IsUnoccluded < 0 )
      break;
    if ( (_BYTE)v31 )
      goto LABEL_25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    if ( !IsSnappedWindow )
      goto LABEL_28;
LABEL_27:
    if ( ++v17 >= v35 )
      goto LABEL_28;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x114,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)IsUnoccluded);
LABEL_25:
  v29 = (*(__int64 (__fastcall **)(struct IApplicationView *, ApplicationViewHelpers *))(*(_QWORD *)v34 + 40LL))(
          v34,
          v32);
  v10 = v29;
  if ( v29 >= 0 )
  {
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x124,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
LABEL_31:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v33);
LABEL_32:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v34);
  return v10;
}
