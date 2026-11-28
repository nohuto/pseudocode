/*
 * XREFs of ?GetFilterForDesktop@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIVirtualDesktop@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@1@Z @ 0x180381B50
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A6FC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BCD00 (--$As@UIWin32ApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     _lambda_cea43feb587a6811a093a4aa707e5c8a_::operator() @ 0x180381A0C (_lambda_cea43feb587a6811a093a4aa707e5c8a_--operator().c)
 */

__int64 __fastcall VirtualDesktopThumbnailWindowFilter::GetFilterForDesktop(
        _QWORD *a1,
        volatile int *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // rdi
  int v8; // eax
  int v9; // ebx
  volatile int *v10; // rdx
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // r15d
  CEnumerableObjectCollection *v15; // rdi
  int v16; // eax
  int v17; // eax
  void *v18; // r8
  __int64 v19; // rdi
  int v20; // eax
  void *v21; // rcx
  int v22; // eax
  void *v23; // r8
  int v24; // eax
  __int64 v25; // rdi
  int v26; // eax
  void *v27; // r8
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  void *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rdi
  __int64 v33; // rdx
  _QWORD *v34; // r12
  _QWORD *v35; // rdx
  void *v36; // rcx
  __int64 v38; // [rsp+20h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-41h] BYREF
  CEnumerableObjectCollection *v40; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v41; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v42; // [rsp+3Ch] [rbp-2Dh] BYREF
  int v43; // [rsp+40h] [rbp-29h] BYREF
  __int64 v44; // [rsp+48h] [rbp-21h] BYREF
  __int64 v45; // [rsp+50h] [rbp-19h] BYREF
  LPVOID v46; // [rsp+58h] [rbp-11h] BYREF
  int v47; // [rsp+60h] [rbp-9h] BYREF
  __int64 v48; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v49[10]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned int v51; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v52; // [rsp+E0h] [rbp+77h]

  v52 = a3;
  v4 = a1[4];
  v45 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v45, a2);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v45);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v40 = 0LL;
    v11 = a1[3];
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v40);
    v12 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v11 + 24LL))(v11, &v40);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 57LL;
LABEL_7:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
        (const char *)(unsigned int)v12);
LABEL_43:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v40);
      goto LABEL_44;
    }
    v12 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v40 + 24LL))(v40, &v41);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 60LL;
      goto LABEL_7;
    }
    v14 = 0;
    if ( v41 )
    {
      while ( 1 )
      {
        v38 = 0LL;
        v15 = v40;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        v16 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v15 + 32LL))(
                v15,
                v14,
                &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
                &v38);
        v9 = v16;
        if ( v16 < 0 )
          break;
        v16 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v45 + 24LL))(v45, v38, &v47);
        v9 = v16;
        if ( v16 < 0 )
        {
          v31 = 67LL;
          goto LABEL_33;
        }
        v16 = (*(__int64 (__fastcall **)(volatile int *, __int64, int *))(*(_QWORD *)a2 + 24LL))(a2, v38, &v43);
        v9 = v16;
        if ( v16 < 0 )
        {
          v31 = 70LL;
          goto LABEL_33;
        }
        if ( v47 != v43 )
        {
          v44 = 0LL;
          v49[0] = &v43;
          v49[1] = v52;
          v49[2] = a4;
          if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(&v38, &v44) < 0 )
          {
            v22 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 48LL))(v38, &v48);
            if ( v22 >= 0 )
            {
              v24 = lambda_cea43feb587a6811a093a4aa707e5c8a_::operator()((__int64)v49, v48, v23);
              v9 = v24;
              if ( v24 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x68,
                  (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
                  (const char *)(unsigned int)v24);
LABEL_29:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
                goto LABEL_34;
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x66,
                (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
                (const char *)(unsigned int)v22);
            }
          }
          else
          {
            v51 = 0;
            pv = 0LL;
            v17 = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v44 + 32LL))(v44, &v51, &pv);
            if ( v17 >= 0 )
            {
              v19 = 0LL;
              if ( v51 )
              {
                while ( 1 )
                {
                  v20 = lambda_cea43feb587a6811a093a4aa707e5c8a_::operator()((__int64)v49, *((_QWORD *)pv + v19), v18);
                  v9 = v20;
                  if ( v20 < 0 )
                    break;
                  v19 = (unsigned int)(v19 + 1);
                  if ( (unsigned int)v19 >= v51 )
                    goto LABEL_19;
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x5F,
                  (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
                  (const char *)(unsigned int)v20);
                v30 = pv;
                pv = 0LL;
                CoTaskMemFree(v30);
                goto LABEL_29;
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x5B,
                (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
                (const char *)(unsigned int)v17);
            }
LABEL_19:
            v21 = pv;
            pv = 0LL;
            CoTaskMemFree(v21);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        if ( ++v14 >= v41 )
          goto LABEL_25;
      }
      v31 = 64LL;
LABEL_33:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v31,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
        (const char *)(unsigned int)v16);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      goto LABEL_43;
    }
LABEL_25:
    v25 = a1[5];
    v46 = 0LL;
    v26 = (*(__int64 (__fastcall **)(__int64, LPVOID *, unsigned int *))(*(_QWORD *)v25 + 104LL))(v25, &v46, &v42);
    v9 = v26;
    if ( v26 >= 0 )
    {
      v32 = 0LL;
      if ( !v42 )
      {
LABEL_41:
        v9 = 0;
LABEL_42:
        v36 = v46;
        v46 = 0LL;
        CoTaskMemFree(v36);
        goto LABEL_43;
      }
      while ( 1 )
      {
        v33 = a4[1];
        v34 = v46;
        if ( v33 == a4[3] )
        {
          v9 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 (__int64)a4,
                 v33 + 1,
                 v27);
          if ( v9 < 0 )
            break;
        }
        v35 = (_QWORD *)(*a4 + 8 * a4[1]++);
        if ( v35 )
          *v35 = v34[v32];
        v32 = (unsigned int)(v32 + 1);
        if ( (unsigned int)v32 >= v42 )
          goto LABEL_41;
      }
      v28 = (unsigned int)v9;
      v29 = 115LL;
    }
    else
    {
      v28 = (unsigned int)v26;
      v29 = 112LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v29,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
      (const char *)v28);
    goto LABEL_42;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x36,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
    (const char *)(unsigned int)v8);
LABEL_44:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v45, v10);
  return (unsigned int)v9;
}
