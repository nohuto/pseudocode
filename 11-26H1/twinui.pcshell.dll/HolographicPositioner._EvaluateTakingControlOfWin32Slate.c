/*
 * XREFs of ?_EvaluateTakingControlOfWin32Slate@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@_N@Z
 * Callers:
 *     ?OnApplicationViewChanged@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_IsInputContextHolographic@HolographicPositioner@@AEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetViewPropertySetFromHintsForWin32@Win32ApplicationViewHelpers@@YA?AV?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@PEAUIWin32ApplicationView@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _LogEventWithApplicationViewData_unsigned_int_unsigned_short_const_(&)[20]_
 *     _LogEventWithApplicationViewData_unsigned_int_unsigned_short_const_(&)[21]_
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HolographicPositioner::_EvaluateTakingControlOfWin32Slate(
        HolographicPositioner *this,
        struct IApplicationView *a2,
        struct IWin32ApplicationView *a3,
        char a4)
{
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  HWND ForegroundWindow; // rax
  HWND v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  LONG WindowLongW; // eax
  int v17; // ebx
  LONG v18; // eax
  __int64 v19; // rbx
  void (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rcx
  const WCHAR *v21; // rdx
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // rcx
  int v25; // eax
  const WCHAR *v26; // rdx
  int v27; // eax
  __int64 v28; // [rsp+20h] [rbp-20h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-18h] BYREF
  __int64 v30[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v32; // [rsp+70h] [rbp+30h] BYREF

  hWnd = 0LL;
  result = (*(__int64 (__fastcall **)(struct IWin32ApplicationView *, HWND *))(*(_QWORD *)a3 + 24LL))(a3, &hWnd);
  if ( (int)result >= 0 )
  {
    if ( !hWnd )
    {
      return 2147943568LL;
    }
    if ( GetWindow(hWnd, 4u) )
    {
      return 0LL;
    }
    if ( !HolographicPositioner::_IsInputContextHolographic(this, v9, v10, v11) )
    {
      ForegroundWindow = GetForegroundWindow();
      v13 = hWnd;
      if ( hWnd == ForegroundWindow )
      {
LABEL_13:
        WindowLongW = GetWindowLongW(v13, -16);
        v17 = WindowLongW;
        if ( (WindowLongW & 0x40000000) != 0 )
        {
          return 0LL;
        }
        if ( (WindowLongW & 0x10000) == 0 )
        {
          return 0LL;
        }
        v18 = GetWindowLongW(hWnd, -20);
        if ( v17 < 0 && (v18 & 0x40000) == 0 && (v17 & 0x80880000) != 0x80880000 )
        {
          return 0LL;
        }
        Win32ApplicationViewHelpers::TryGetViewPropertySetFromHintsForWin32(
          v30,
          (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))a3);
        v19 = v30[0];
        if ( v30[0] )
        {
          v20 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 34);
          v28 = 0LL;
          (**v20)(v20, &GUID_1179f45a_7e9a_4bf8_b4a3_fc9b01db08c1, &v28);
          if ( v28 )
          {
            v32 = (int)hWnd;
            LogEventWithApplicationViewData_unsigned_int_unsigned_short_const_____20__((__int64)a2, v21, &v32);
            v22 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *, __int64))(*(_QWORD *)v28 + 40LL))(
                    v28,
                    a2,
                    v19);
            v23 = v22;
            if ( v22 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                2465LL,
                (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
                (const char *)(unsigned int)v22);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v28);
LABEL_34:
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v30);
              return v23;
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v28);
        }
        else if ( a4 )
        {
          v24 = *((_QWORD *)this + 32);
          if ( v24 )
          {
            if ( *((_BYTE *)this + 312) )
            {
              v32 = 0;
              v25 = (*(__int64 (__fastcall **)(__int64, struct IWin32ApplicationView *, int *))(*(_QWORD *)v24 + 32LL))(
                      v24,
                      a3,
                      &v32);
              if ( v25 >= 0 )
              {
                if ( v32 )
                {
                  LODWORD(v28) = (_DWORD)hWnd;
                  LogEventWithApplicationViewData_unsigned_int_unsigned_short_const_____21__(
                    (__int64)a2,
                    v26,
                    (int *)&v28);
                  v27 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, __int64))(**((_QWORD **)this + 34)
                                                                                              + 24LL))(
                          *((_QWORD *)this + 34),
                          a2,
                          6LL);
                  v23 = v27;
                  if ( v27 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      2474LL,
                      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
                      (const char *)(unsigned int)v27);
                    goto LABEL_34;
                  }
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  2471LL,
                  (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
                  (const char *)(unsigned int)v25);
              }
            }
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v30);
        return 0LL;
      }
      if ( !a4 )
      {
        return 0LL;
      }
      v14 = *((_QWORD *)this + 32);
      if ( !v14 )
      {
        return 0LL;
      }
      v32 = 0;
      v15 = (*(__int64 (__fastcall **)(__int64, struct IWin32ApplicationView *, int *))(*(_QWORD *)v14 + 32LL))(
              v14,
              a3,
              &v32);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2419LL,
          (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
          (const char *)(unsigned int)v15);
        return 0LL;
      }
      if ( !v32 )
      {
        return 0LL;
      }
    }
    v13 = hWnd;
    goto LABEL_13;
  }
  return result;
}
