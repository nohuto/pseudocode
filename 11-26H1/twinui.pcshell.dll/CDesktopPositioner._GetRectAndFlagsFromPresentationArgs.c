/*
 * XREFs of ?_GetRectAndFlagsFromPresentationArgs@CDesktopPositioner@@AEAAJPEAUIPresentationRequestedArgs@@UtagRECT@@PEAU3@PEAW4TRY_POSITION_VIEW_FLAGS@@PEAPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?InitializePositionHelper@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?PresentationChangedForView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$query@U?$IVectorView@I@Collections@Foundation@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@U?$IVectorView@I@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_AdjustSizeForMonitorChange@CDesktopPositioner@@AEAAJPEAUIImmersiveMonitor@@0PEAUtagSIZE@@PEAW4TRY_POSITION_VIEW_FLAGS@@@Z
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?_GetMonitorFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIImmersiveMonitor@@@Z
 *     ?_MoveRectToMonitor@CDesktopPositioner@@AEAAJPEAUIImmersiveMonitor@@UtagRECT@@PEAU3@@Z
 *     ?GetAdjacentPosition@WindowRelativePositioning@@YA?AUtagRECT@@AEBU2@AEBUtagSIZE@@0_NPEBGPEAUIApplicationViewCollection@@0@Z
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CDesktopPositioner::_GetRectAndFlagsFromPresentationArgs(
        CDesktopPositioner *this,
        struct IPresentationRequestedArgs *a2,
        struct tagRECT *a3,
        struct tagRECT *a4,
        enum TRY_POSITION_VIEW_FLAGS *a5,
        struct IImmersiveMonitor **a6)
{
  CDesktopPositioner *v8; // r13
  int v10; // esi
  __m128i v11; // xmm6
  int MonitorFromRect; // eax
  unsigned int v13; // ebx
  int v14; // eax
  LONG v15; // ecx
  LONG v16; // edx
  int v17; // r15d
  int v18; // r12d
  int (__fastcall *v19)(struct IPresentationRequestedArgs *, struct IApplicationView **); // rbx
  __int64 v20; // rax
  struct IApplicationView *v21; // rbx
  int (__fastcall *v22)(struct IApplicationView *, struct IUnknown **); // rdi
  LONG left; // edi
  LONG top; // r13d
  int v25; // eax
  __int64 v26; // rdx
  BOOL v27; // ebx
  CDesktopPositioner *v28; // rcx
  CDesktopPositioner *v29; // rcx
  __int64 v30; // rbx
  int ScaleFactorForRect; // eax
  int (__fastcall *v32)(struct IPresentationRequestedArgs *, struct IInspectable **); // rbx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 *v36; // rcx
  __int64 v37; // rax
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rbx
  __int64 (__fastcall *v41)(__int64, _QWORD, struct IUnknown **); // rdi
  int v42; // eax
  __int64 v43; // rdx
  BOOL v44; // edi
  CDesktopPositioner *v45; // rcx
  LONG cx; // r15d
  LONG cy; // r12d
  struct IUnknown *v48; // rcx
  CDesktopPositioner *v49; // rcx
  LONG v50; // edi
  LONG v51; // esi
  struct tagRECT *v52; // [rsp+20h] [rbp-E0h]
  char v53; // [rsp+40h] [rbp-C0h]
  int v54; // [rsp+44h] [rbp-BCh] BYREF
  struct IApplicationView *v55; // [rsp+48h] [rbp-B8h] BYREF
  struct tagRECT v56; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v57; // [rsp+60h] [rbp-A0h] BYREF
  struct IInspectable *v58; // [rsp+68h] [rbp-98h] BYREF
  struct IUnknown *v59[2]; // [rsp+70h] [rbp-90h] BYREF
  struct tagRECT v60; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v61; // [rsp+90h] [rbp-70h] BYREF
  struct IUnknown *v62; // [rsp+98h] [rbp-68h] BYREF
  struct tagSIZE v63; // [rsp+A0h] [rbp-60h] BYREF
  struct tagSIZE v64; // [rsp+B0h] [rbp-50h] BYREF
  struct IUnknown *v65; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v66; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v67; // [rsp+C8h] [rbp-38h] BYREF
  int v68; // [rsp+D0h] [rbp-30h] BYREF
  int v69; // [rsp+D4h] [rbp-2Ch] BYREF
  int v70; // [rsp+D8h] [rbp-28h] BYREF
  bool v71[8]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v72; // [rsp+E8h] [rbp-18h] BYREF
  struct IImmersiveMonitor **v73; // [rsp+F0h] [rbp-10h]
  enum TRY_POSITION_VIEW_FLAGS *v74; // [rsp+F8h] [rbp-8h]
  struct tagRECT *v75; // [rsp+100h] [rbp+0h]
  struct tagRECT *v76[2]; // [rsp+108h] [rbp+8h] BYREF
  struct tagRECT v77; // [rsp+118h] [rbp+18h] BYREF
  struct tagRECT v78; // [rsp+130h] [rbp+30h] BYREF
  struct tagRECT v79; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v75 = a4;
  v76[0] = a3;
  v8 = this;
  *(_QWORD *)&v56.right = this;
  v74 = a5;
  v73 = a6;
  *a4 = 0LL;
  *(_DWORD *)a5 = 0;
  *a6 = 0LL;
  if ( !a2 )
  {
    return 2147942487LL;
  }
  v10 = 0;
  v54 = 0;
  v11 = *(__m128i *)a3;
  v60 = *a3;
  v59[0] = 0LL;
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v59);
  MonitorFromRect = CDesktopPositioner::_GetMonitorFromRect(v8, a3, (struct IImmersiveMonitor **)v59);
  v13 = MonitorFromRect;
  if ( MonitorFromRect >= 0 )
  {
    v72 = 0LL;
    v53 = 0;
    v14 = (*(__int64 (__fastcall **)(struct IPresentationRequestedArgs *, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v72);
    v15 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 4));
    v64.cx = v15;
    v16 = _mm_cvtsi128_si32(v11);
    v63.cx = v16;
    if ( v14 < 0 )
    {
      v18 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 12));
      v17 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 8));
    }
    else
    {
      v17 = v16 + v72;
      v60.right = v16 + v72;
      v18 = v15 + HIDWORD(v72);
      v60.bottom = v15 + HIDWORD(v72);
      v10 = 15;
      v54 = 15;
      v53 = 1;
      v11 = (__m128i)v60;
    }
    v67 = 0LL;
    v55 = 0LL;
    if ( (*(int (__fastcall **)(struct IPresentationRequestedArgs *, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v67) >= 0 )
    {
      v19 = *(int (__fastcall **)(struct IPresentationRequestedArgs *, struct IApplicationView **))(*(_QWORD *)a2 + 64LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v55);
      if ( v19(a2, &v55) >= 0 )
      {
        v68 = 0;
        if ( (*(int (__fastcall **)(struct IPresentationRequestedArgs *, int *))(*(_QWORD *)a2 + 96LL))(a2, &v68) < 0
          || v68 )
        {
          v10 |= 2u;
          v54 = v10;
        }
        v69 = 0;
        v66 = 0LL;
        v77 = 0LL;
        v62 = 0LL;
        v79 = 0LL;
        v20 = *(_QWORD *)v55;
        v66 = 0LL;
        if ( (*(int (__fastcall **)(struct IApplicationView *, GUID *, __int64 *))(v20 + 104))(
               v55,
               &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
               &v66) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v66 + 32LL))(v66, &v69) >= 0
          && v69 == 2
          && (*(int (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v66 + 24LL))(v66, &v77) >= 0 )
        {
          v21 = v55;
          v22 = *(int (__fastcall **)(struct IApplicationView *, struct IUnknown **))(*(_QWORD *)v55 + 80LL);
          wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v62);
          if ( v22(v21, &v62) >= 0
            && ((int (__fastcall *)(struct IUnknown *, struct tagRECT *))v62->lpVtbl[3].QueryInterface)(v62, &v79) >= 0 )
          {
            left = v17 - v63.cx;
            v56.left = v17 - v63.cx;
            top = v18 - v64.cx;
            v56.top = v18 - v64.cx;
            v70 = 0;
            v65 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
            v25 = CDesktopPositioner::_GetMonitorFromRect(
                    *(CDesktopPositioner **)&v56.right,
                    v76[0],
                    (struct IImmersiveMonitor **)&v65);
            v13 = v25;
            if ( v25 < 0 )
            {
              v26 = 3336LL;
LABEL_21:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v26,
                (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                (const char *)(unsigned int)v25);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v62);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v66);
LABEL_22:
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v55);
              goto LABEL_86;
            }
            v27 = SHIsSameObject(v62, v65);
            wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
              (__int64 *)v59,
              v62);
            if ( !v27 && !v53 )
            {
              v25 = CDesktopPositioner::_AdjustSizeForMonitorChange(
                      v28,
                      (struct IImmersiveMonitor *)v65,
                      (struct IImmersiveMonitor *)v62,
                      (struct tagSIZE *)&v56,
                      (enum TRY_POSITION_VIEW_FLAGS *)&v54);
              v13 = v25;
              if ( v25 < 0 )
              {
                v26 = 3345LL;
                goto LABEL_21;
              }
              v10 = v54;
              top = v56.top;
              left = v56.left;
            }
            if ( (*(int (__fastcall **)(struct IPresentationRequestedArgs *, int *))(*(_QWORD *)a2 + 104LL))(a2, &v70) >= 0
              && v70 )
            {
              v61 = 0;
              *(_QWORD *)v71 = 0LL;
              v78 = 0LL;
              v57 = 0LL;
              if ( (*(int (__fastcall **)(struct IApplicationView *, unsigned int *))(*(_QWORD *)v55 + 392LL))(
                     v55,
                     &v61) >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
                if ( (int)CDesktopPositioner::_CreateTitlebarConfiguration(
                            v29,
                            v55,
                            (struct IApplicationViewTitlebarConfiguration **)&v57) >= 0 )
                {
                  v30 = *(_QWORD *)&v56.right;
                  if ( (*(int (__fastcall **)(_QWORD, struct IUnknown *, _QWORD, __int64, int, struct IUnknown *, struct tagRECT *))(**(_QWORD **)(*(_QWORD *)&v56.right + 288LL) + 72LL))(
                         *(_QWORD *)(*(_QWORD *)&v56.right + 288LL),
                         v62,
                         0LL,
                         1LL,
                         1,
                         v57,
                         &v78) >= 0
                    && (*(int (__fastcall **)(struct IApplicationView *, bool *))(*(_QWORD *)v55 + 136LL))(v55, v71) >= 0 )
                  {
                    LOBYTE(v52) = v61 != 0;
                    v11 = *(__m128i *)WindowRelativePositioning::GetAdjacentPosition(
                                        (WindowRelativePositioning *)&v60,
                                        (__m128i *)&v77,
                                        &v56,
                                        (const struct tagSIZE *)&v78,
                                        v52,
                                        *(__int64 *)v71,
                                        *(const unsigned __int16 **)(v30 + 296),
                                        &v79);
                    v60 = (struct tagRECT)v11;
                    v10 |= 1u;
                    v54 = v10;
                    v18 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 12));
                    v17 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 8));
                    v64.cx = _mm_cvtsi128_si32(_mm_srli_si128(v11, 4));
                    v63.cx = _mm_cvtsi128_si32(v11);
                  }
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
            }
            else
            {
              ScaleFactorForRect = GetScaleFactorForRect(&v79);
              v63.cx = v77.left - (int)(float)((float)(ScaleFactorForRect * v67) / -100.0);
              v60.left = v63.cx;
              v64.cx = v77.top - (int)(float)((float)(ScaleFactorForRect * HIDWORD(v67)) / -100.0);
              v60.top = v64.cx;
              v17 = v63.cx + left;
              v60.right = v63.cx + left;
              v18 = v64.cx + top;
              v60.bottom = v64.cx + top;
              v10 |= 1u;
              v54 = v10;
              v11 = (__m128i)v60;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
            v8 = *(CDesktopPositioner **)&v56.right;
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v62);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v66);
      }
    }
    v58 = 0LL;
    v32 = *(int (__fastcall **)(struct IPresentationRequestedArgs *, struct IInspectable **))(*(_QWORD *)a2 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
    if ( v32(a2, &v58) < 0 )
    {
      goto LABEL_72;
    }
    wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
      &v56,
      v58);
    wil::com_ptr_t<IInspectable,wil::err_exception_policy>::query<Windows::Foundation::Collections::IVectorView<unsigned int>>(
      &v56,
      &v56.right);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v56.left);
    v61 = 0;
    v33 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)&v56.right + 56LL))(
            *(_QWORD *)&v56.right,
            &v61);
    v13 = v33;
    if ( v33 < 0 )
    {
      v34 = 3395LL;
LABEL_42:
      v35 = (unsigned int)v33;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v34,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)v35);
LABEL_44:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v56.right);
LABEL_45:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
      goto LABEL_22;
    }
    if ( !v61 )
    {
LABEL_71:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v56.right);
LABEL_72:
      v48 = v59[0];
      if ( v59[0] )
      {
        *v73 = (struct IImmersiveMonitor *)v59[0];
        ((void (__fastcall *)(struct IUnknown *))v48->lpVtbl->AddRef)(v48);
      }
      else
      {
        *v73 = 0LL;
      }
      *(_DWORD *)v74 = v10;
      *v75 = (struct tagRECT)v11;
      if ( v10 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v55);
        v13 = 0;
        goto LABEL_86;
      }
      v13 = -2147467260;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3470LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)0x80004004LL);
      goto LABEL_45;
    }
    if ( v61 > 1 )
    {
      v13 = -2147024809;
      v35 = 2147942487LL;
      v34 = 3399LL;
      goto LABEL_43;
    }
    *(_DWORD *)v71 = 0;
    v33 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, bool *))(**(_QWORD **)&v56.right + 48LL))(
            *(_QWORD *)&v56.right,
            0LL,
            v71);
    v13 = v33;
    if ( v33 < 0 )
    {
      v34 = 3402LL;
      goto LABEL_42;
    }
    *(_QWORD *)&v56.left = 0LL;
    v36 = (__int64 *)*((_QWORD *)v8 + 42);
    v37 = *v36;
    *(_QWORD *)&v56.left = 0LL;
    v38 = (*(__int64 (__fastcall **)(__int64 *, __int64, struct tagRECT *))(v37 + 32))(v36, 1LL, &v56);
    v13 = v38;
    if ( v38 < 0 )
    {
      v39 = 3405LL;
LABEL_53:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v39,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v38);
LABEL_54:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v56.left);
      goto LABEL_44;
    }
    v40 = *(_QWORD *)&v56.left;
    v41 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IUnknown **))(**(_QWORD **)&v56.left + 88LL);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v59);
    v38 = v41(v40, *(unsigned int *)v71, v59);
    v13 = v38;
    if ( v38 < 0 )
    {
      v39 = 3406LL;
      goto LABEL_53;
    }
    v57 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
    v42 = CDesktopPositioner::_GetMonitorFromRect(v8, v76[0], (struct IImmersiveMonitor **)&v57);
    v13 = v42;
    if ( v42 < 0 )
    {
      v43 = 3409LL;
LABEL_59:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v43,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v42);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
      goto LABEL_54;
    }
    v44 = SHIsSameObject(v59[0], v57);
    if ( (*(int (__fastcall **)(struct IPresentationRequestedArgs *, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v67) < 0 )
    {
      if ( v44 )
      {
        goto LABEL_70;
      }
      v78 = (struct tagRECT)v11;
      v42 = CDesktopPositioner::_MoveRectToMonitor(v8, (struct IImmersiveMonitor *)v59[0], &v78, &v60);
      v13 = v42;
      if ( v42 < 0 )
      {
        v43 = 3446LL;
        goto LABEL_59;
      }
      v10 |= 3u;
      v54 = v10;
      if ( v53 )
      {
        v11 = (__m128i)v60;
        goto LABEL_70;
      }
      v50 = v60.left;
      v64.cx = v60.right - v60.left;
      v51 = v60.top;
      v64.cy = v60.bottom - v60.top;
      v42 = CDesktopPositioner::_AdjustSizeForMonitorChange(
              v49,
              (struct IImmersiveMonitor *)v57,
              (struct IImmersiveMonitor *)v59[0],
              &v64,
              (enum TRY_POSITION_VIEW_FLAGS *)&v54);
      v13 = v42;
      if ( v42 < 0 )
      {
        v43 = 3454LL;
        goto LABEL_59;
      }
      v60.right = v50 + v64.cx;
      v60.bottom = v51 + v64.cy;
      v10 = v54;
    }
    else
    {
      *(_OWORD *)v76 = 0LL;
      v42 = ((__int64 (__fastcall *)(struct IUnknown *, struct tagRECT **))v59[0]->lpVtbl[3].Release)(v59[0], v76);
      v13 = v42;
      if ( v42 < 0 )
      {
        v43 = 3416LL;
        goto LABEL_59;
      }
      cx = v17 - v63.cx;
      v63.cx = cx;
      cy = v18 - v64.cx;
      v63.cy = cy;
      if ( !v44 && !v53 )
      {
        v42 = CDesktopPositioner::_AdjustSizeForMonitorChange(
                v45,
                (struct IImmersiveMonitor *)v57,
                (struct IImmersiveMonitor *)v59[0],
                &v63,
                (enum TRY_POSITION_VIEW_FLAGS *)&v54);
        v13 = v42;
        if ( v42 < 0 )
        {
          v43 = 3429LL;
          goto LABEL_59;
        }
        v10 = v54;
        cy = v63.cy;
        cx = v63.cx;
      }
      v60.left = v67 + LODWORD(v76[0]);
      v60.top = HIDWORD(v67) + HIDWORD(v76[0]);
      v60.right = cx + v67 + LODWORD(v76[0]);
      v60.bottom = cy + HIDWORD(v67) + HIDWORD(v76[0]);
      v10 |= 3u;
    }
    v11 = (__m128i)v60;
LABEL_70:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v56.left);
    goto LABEL_71;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3279LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)MonitorFromRect);
LABEL_86:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v59);
  return v13;
}
