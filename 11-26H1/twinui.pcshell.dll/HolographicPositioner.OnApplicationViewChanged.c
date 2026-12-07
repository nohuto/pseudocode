/*
 * XREFs of ?OnApplicationViewChanged@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAndCompareWNFContext@W4UserDisplayContext@Holographic@Shell@Internal@Windows@@@@YA_NAEBU_WNF_STATE_NAME@@$$QEBW4UserDisplayContext@Holographic@Shell@Internal@Windows@@@Z
 *     ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_EvaluateTakingControlOfWin32Slate@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@_N@Z
 *     ?_GetApplicationViewUniqueIdForTracing@HolographicPositioner@@CAIPEAUIApplicationView@@@Z
 *     ?_HandleControlLostForView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_IsDisplayContextHolographic@HolographicPositioner@@AEAA_NXZ
 *     ?_IsViewWin32Slate@HolographicPositioner@@CA_NPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnManagedWin32AppFocusGained@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@@Z
 *     ?_RaiseViewFocusGained@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_RaiseViewFocusLost@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_RaiseViewRemoved@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?IsHolographicWin32SlatesFeatureEnabled@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _LogEventWithApplicationViewData_unsigned_short_const_(&)[10]_unsigned_int_
 *     _LogEventWithApplicationViewData_unsigned_short_const_(&)[11]_unsigned_int_
 *     _LogEventWithApplicationViewData_unsigned_short_const_(&)[12]_unsigned_int_
 *     _LogEventWithApplicationViewData_unsigned_short_const_(&)[14]_unsigned_int_
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HolographicPositioner::OnApplicationViewChanged(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, GUID *, struct IWin32ApplicationView **),
        int a3)
{
  __int64 v5; // rsi
  BOOL v6; // r14d
  __int64 v7; // rcx
  struct IWin32ApplicationView *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 *v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  int v23; // edi
  int v24; // edi
  int v25; // edi
  int v26; // edi
  int v27; // edi
  int v28; // eax
  unsigned int v29; // edi
  struct IWin32ApplicationView *v30; // r8
  int v31; // eax
  const WCHAR *v32; // rdx
  __int64 v33; // r8
  int v34; // eax
  const WCHAR *v35; // rdx
  __int64 v36; // r8
  const WCHAR *v37; // rdx
  __int64 v38; // r8
  const WCHAR *v39; // rdx
  __int64 v40; // r8
  struct IWin32ApplicationView *v41; // [rsp+20h] [rbp-10h] BYREF
  struct IWin32ApplicationView *v42; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v44; // [rsp+50h] [rbp+20h] BYREF
  void (__fastcall ***v45)(_QWORD, GUID *, _QWORD *); // [rsp+58h] [rbp+28h] BYREF

  v45 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2;
  v5 = a1 - 176;
  if ( !*(_DWORD *)(a1 - 176 + 264) )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    v18 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1123LL,
      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      450LL,
      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
      (const char *)0x80070057LL);
    return v18;
  }
  v44 = 0LL;
  if ( ((int (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, struct IWin32ApplicationView **), __int64 *))(*a2)[33])(
         a2,
         &v44) < 0 )
  {
    v16 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v6 = 0;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44 + 24LL))(v44) == 6;
    v7 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  if ( !v6 )
  {
    if ( a3 )
    {
      if ( (unsigned int)(a3 - 7) >= 2 )
      {
        return 0LL;
      }
      v41 = 0LL;
      (**a2)(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v41);
      v9 = v41;
      if ( v41 )
      {
        if ( IsHolographicWin32SlatesFeatureEnabled() )
        {
          if ( HolographicPositioner::_IsDisplayContextHolographic((HolographicPositioner *)v5, v13, v14, v15) )
          {
            LODWORD(v44) = 6;
            if ( ((int (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, struct IWin32ApplicationView **), __int64 *))(*a2)[50])(
                   a2,
                   &v44) >= 0
              && !(_DWORD)v44 )
            {
              v17 = HolographicPositioner::_EvaluateTakingControlOfWin32Slate(
                      (HolographicPositioner *)v5,
                      (struct IApplicationView *)a2,
                      v9,
                      0);
              v18 = v17;
              if ( v17 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  2360LL,
                  (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
                  (const char *)(unsigned int)v17);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  523LL,
                  (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
                  (const char *)v18);
                v19 = (__int64 *)&v41;
LABEL_33:
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v19);
                return v18;
              }
            }
          }
        }
        v9 = v41;
      }
LABEL_15:
      if ( v9 )
      {
        (*(void (__fastcall **)(struct IWin32ApplicationView *))(*(_QWORD *)v9 + 16LL))(v9);
      }
      return 0LL;
    }
    v42 = 0LL;
    (**a2)(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v42);
    v9 = v42;
    if ( !v42 )
    {
      goto LABEL_15;
    }
    LODWORD(v44) = 6;
    if ( ((int (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, struct IWin32ApplicationView **), __int64 *))(*a2)[50])(
           a2,
           &v44) >= 0 )
    {
      if ( (_DWORD)v44 == 1 )
      {
        v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(v5 + 272) + 24LL))(
                *(_QWORD *)(v5 + 272),
                a2,
                6LL);
        v18 = v20;
        if ( v20 < 0 )
        {
          v21 = 2375LL;
          v22 = (unsigned int)v20;
LABEL_32:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v21,
            (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
            (const char *)v22);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            514LL,
            (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
            (const char *)v18);
          v19 = (__int64 *)&v42;
          goto LABEL_33;
        }
      }
      else if ( !*(_DWORD *)(v5 + 608) )
      {
        LODWORD(v41) = 1;
        if ( _QueryAndCompareWNFContext<enum Windows::Internal::Shell::Holographic::UserDisplayContext>(
               v10,
               &v41,
               v11,
               v12)
          && HolographicPositioner::_IsViewWin32Slate((void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, v44) )
        {
          v18 = HolographicPositioner::_EvaluateTakingControlOfWin32Slate(
                  (HolographicPositioner *)v5,
                  (struct IApplicationView *)a2,
                  v9,
                  1);
          v22 = v18;
          if ( (v18 & 0x80000000) != 0 )
          {
            v21 = 2383LL;
            goto LABEL_32;
          }
        }
      }
    }
    v9 = v42;
    goto LABEL_15;
  }
  if ( !a3 )
  {
    LODWORD(v44) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing((struct IApplicationView *)a2);
    LogEventWithApplicationViewData_unsigned_short_const_____10__unsigned_int_((__int64)a2, v39, v40, (int *)&v44);
    return 0LL;
  }
  v23 = a3 - 1;
  if ( !v23 )
  {
    LODWORD(v44) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing((struct IApplicationView *)a2);
    LogEventWithApplicationViewData_unsigned_short_const_____12__unsigned_int_((__int64)a2, v37, v38, (int *)&v44);
    return 0LL;
  }
  v24 = v23 - 1;
  if ( !v24 )
  {
    LODWORD(v44) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing((struct IApplicationView *)a2);
    LogEventWithApplicationViewData_unsigned_short_const_____14__unsigned_int_((__int64)a2, v35, v36, (int *)&v44);
    HolographicPositioner::_RaiseViewRemoved((HolographicPositioner *)v5, (struct IApplicationView *)a2);
    return 0LL;
  }
  v25 = v24 - 2;
  if ( !v25 )
  {
    LODWORD(v44) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing((struct IApplicationView *)a2);
    LogEventWithApplicationViewData_unsigned_short_const_____11__unsigned_int_((__int64)a2, v32, v33, (int *)&v44);
    if ( HolographicPositioner::_IsViewWin32Slate((void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, 6) )
    {
      v34 = HolographicPositioner::_HandleControlLostForView((HolographicPositioner *)v5, (struct IApplicationView *)a2);
      if ( v34 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          491LL,
          (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
          (const char *)(unsigned int)v34);
      }
    }
    return 0LL;
  }
  v26 = v25 - 3;
  if ( v26 )
  {
    v27 = v26 - 1;
    if ( v27 )
    {
      if ( v27 == 1 )
      {
        HolographicPositioner::_RaiseViewFocusLost((HolographicPositioner *)v5, (struct IApplicationView *)a2);
      }
      return 0LL;
    }
  }
  v28 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, struct IWin32ApplicationView **), __int64))(*a2)[12])(
          a2,
          1LL);
  v29 = v28;
  if ( v28 >= 0 )
  {
    wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(&v44, &v45);
    if ( v44 )
    {
      v31 = HolographicPositioner::_OnManagedWin32AppFocusGained(
              (HolographicPositioner *)v5,
              (__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2,
              v30);
      if ( v31 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          464LL,
          (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
          (const char *)(unsigned int)v31);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v44);
    HolographicPositioner::_RaiseViewFocusGained((HolographicPositioner *)v5, (struct IApplicationView *)a2);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    459LL,
    (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
    (const char *)(unsigned int)v28);
  return v29;
}
