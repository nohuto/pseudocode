/*
 * XREFs of ?ShowForApp@EdgeUiHint@@UEAAJPEAUIUnknown@@PEAUIImmersiveApplication@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Mirror_IsThreadRTL
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall EdgeUiHint::ShowForApp(
        EdgeUiHint *this,
        struct IUnknown *a2,
        struct IImmersiveApplication *a3,
        char a4)
{
  int v8; // edi
  __int64 v9; // rcx
  HRESULT Service; // eax
  unsigned __int32 v11; // esi
  int Site; // eax
  __int64 v13; // rdx
  HWND v15; // rcx
  __int64 v16; // rdx
  bool v17; // dl
  float v18; // xmm1_4
  float v19; // xmm0_4
  int v20; // esi
  int v21; // edi
  int IsThreadRTL; // eax
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // eax
  __int64 WindowInBand; // rax
  const char *v29; // r9
  __int64 v30; // [rsp+20h] [rbp-49h]
  __int64 v31; // [rsp+28h] [rbp-41h]
  __int64 v32; // [rsp+30h] [rbp-39h]
  __int64 v33; // [rsp+38h] [rbp-31h]
  __int64 v34; // [rsp+60h] [rbp-9h]
  void *v35; // [rsp+70h] [rbp+7h] BYREF
  void *ppvOut[2]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v8 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    (char)a3);
  v9 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( IUnknown_QueryService(a2, &stru_180437F80, &GUID_af855df0_7bbf_47b3_ae2e_85ba3869660f, (void **)this + 7) >= 0 )
  {
    ppvOut[0] = 0LL;
    Service = IUnknown_QueryService(
                a2,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                ppvOut);
    v11 = Service;
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        142LL,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
        (const char *)(unsigned int)Service);
LABEL_11:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)ppvOut);
      return v11;
    }
    v35 = 0LL;
    Site = CWRLObjectWithSite::GetSite(
             (EdgeUiHint *)((char *)this - 24),
             &GUID_49233ba3_27b2_46b6_9601_446910c8c663,
             &v35);
    v11 = Site;
    if ( Site < 0 )
    {
      v13 = 144LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
        (const char *)(unsigned int)Site);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v35);
      goto LABEL_11;
    }
    Site = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, void *))(**((_QWORD **)this + 7) + 32LL))(
             *((_QWORD *)this + 7),
             *((unsigned int *)this + 4),
             ppvOut[0],
             v35);
    v11 = Site;
    if ( Site < 0 )
    {
      v13 = 145LL;
      goto LABEL_10;
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v35);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)ppvOut);
    return (unsigned int)v8;
  }
  v15 = (HWND)*((_QWORD *)this + 3);
  if ( v15 )
  {
    if ( IsWindowVisible(v15) )
    {
LABEL_45:
      if ( a4 )
      {
        *((_QWORD *)this + 4) = SetTimer(*((HWND *)this + 3), 1uLL, 0x1388u, 0LL);
      }
      return (unsigned int)v8;
    }
LABEL_40:
    v8 = DwmpBeginTransitionRequest(4LL);
    if ( v8 >= 0 )
    {
      v8 = DwmpTransitionWindow(*((_QWORD *)this + 3), 1048601LL);
    }
    ShowWindow(*((HWND *)this + 3), 8);
    UpdateWindow(*((HWND *)this + 3));
    if ( v8 < 0 )
    {
      SendMessageW(*((HWND *)this + 3), 0x32Au, 4uLL, 4LL);
      v8 = 0;
    }
    else
    {
      DwmpEndTransitionRequest(4LL);
    }
    goto LABEL_45;
  }
  IUnknown_GetScaleFactor(a2, (enum DEVICE_SCALE_FACTOR *)this + 12);
  *(_OWORD *)ppvOut = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, void **))(*(_QWORD *)a3 + 200LL))(a3, ppvOut);
  if ( v8 >= 0 )
  {
    v17 = *((_DWORD *)this + 4) == 2 || *((_DWORD *)this + 4) == 3;
    v18 = (float)(16 * *((_DWORD *)this + 12)) / 100.0;
    if ( v17 )
    {
      v19 = (float)(80 * *((_DWORD *)this + 12)) / 100.0;
    }
    else
    {
      v19 = (float)(16 * *((_DWORD *)this + 12)) / 100.0;
      v18 = (float)(80 * *((_DWORD *)this + 12)) / 100.0;
    }
    v20 = (int)v18;
    v21 = (int)v19;
    IsThreadRTL = Mirror_IsThreadRTL();
    v23 = *((_DWORD *)this + 4);
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( v24 )
      {
        v25 = v24 - 1;
        if ( v25 )
        {
          if ( v25 != 1 )
          {
            v8 = -2147418113;
            v16 = 272LL;
            goto LABEL_28;
          }
          v26 = LODWORD(ppvOut[0]) + (LODWORD(ppvOut[1]) - v21 - LODWORD(ppvOut[0])) / 2;
          v27 = HIDWORD(ppvOut[1]) - v20;
        }
        else
        {
          v26 = LODWORD(ppvOut[0]) + (LODWORD(ppvOut[1]) - v21 - LODWORD(ppvOut[0])) / 2;
          v27 = HIDWORD(ppvOut[0]);
        }
        goto LABEL_37;
      }
      if ( !IsThreadRTL )
      {
        v26 = LODWORD(ppvOut[1]) - v21;
LABEL_36:
        v27 = HIDWORD(ppvOut[0]) + (HIDWORD(ppvOut[1]) - v20 - HIDWORD(ppvOut[0])) / 2;
LABEL_37:
        LODWORD(v34) = 7;
        LODWORD(v33) = (int)v18;
        LODWORD(v32) = (int)v19;
        LODWORD(v31) = v27;
        LODWORD(v30) = v26;
        WindowInBand = CreateWindowInBand(
                         134742144LL,
                         (__int64)L"EdgeUiInputHintWndClass",
                         0LL,
                         0x80000000LL,
                         v30,
                         v31,
                         v32,
                         v33,
                         0LL,
                         0LL,
                         (__int64)&_ImageBase,
                         (__int64)this - 24,
                         v34);
        *((_QWORD *)this + 3) = WindowInBand;
        if ( !WindowInBand )
        {
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0xE6,
                   (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
                   v29);
        }
        goto LABEL_40;
      }
    }
    else if ( IsThreadRTL )
    {
      v26 = LODWORD(ppvOut[1]) - v21 - LODWORD(ppvOut[0]);
      goto LABEL_36;
    }
    v26 = (int)ppvOut[0];
    goto LABEL_36;
  }
  v16 = 156LL;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
