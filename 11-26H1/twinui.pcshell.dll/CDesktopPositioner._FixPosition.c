/*
 * XREFs of ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z
 * Callers:
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z
 *     ?_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z
 *     ?_ConvertWorkAreaRectToScreenRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU3@@Z
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CDesktopPositioner::_FixPosition(
        CDesktopPositioner *a1,
        int a2,
        int (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        __int64 *a4)
{
  int (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v9; // rcx
  __int64 v10; // rsi
  int v11; // eax
  unsigned int fixed; // ebx
  CDesktopPositioner *v13; // rcx
  HMONITOR v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int DefaultRect; // eax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rdx
  CDesktopPositioner *v27; // rcx
  unsigned __int64 v28; // r9
  __int64 v29; // [rsp+20h] [rbp-E0h]
  __int64 v30; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+44h] [rbp-BCh] BYREF
  int (__fastcall ***v34)(_QWORD, _QWORD, _QWORD); // [rsp+48h] [rbp-B8h] BYREF
  struct tagRECT v35; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE mi[44]; // [rsp+60h] [rbp-A0h] BYREF
  RECT rc; // [rsp+90h] [rbp-70h] BYREF
  struct tagRECT v38; // [rsp+A0h] [rbp-60h] BYREF
  struct tagRECT v39; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v40; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v41[28]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v42[40]; // [rsp+F0h] [rbp-10h] BYREF
  struct tagRECT v43; // [rsp+118h] [rbp+18h] BYREF
  tagRECT v44; // [rsp+128h] [rbp+28h] BYREF
  struct tagRECT v45; // [rsp+138h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v31 = 0LL;
  *a4 = 0LL;
  v34 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a3;
  if ( a3 )
  {
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a3)[1])(a3);
  }
  v30 = 0LL;
  v8 = **a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  if ( v8(a3, &GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1, &v30) < 0 )
  {
    if ( !*((_DWORD *)a1 + 136) )
    {
      fixed = 0;
      goto LABEL_72;
    }
    v39 = 0LL;
    DefaultRect = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), struct tagRECT *))(*a3)[3])(
                    a3,
                    &v39);
    fixed = DefaultRect;
    if ( DefaultRect < 0 )
    {
      v26 = 2438LL;
    }
    else
    {
      v44 = 0LL;
      fixed = CDesktopPositioner::_FixRectForWorkArea((__int64)a1, a2, &v39.left, 0LL, v29, &v44);
      if ( (fixed & 0x80000000) != 0 )
      {
        if ( fixed != -2147024809 )
        {
          v28 = fixed;
          v26 = 2469LL;
          goto LABEL_71;
        }
        v35 = 0LL;
        DefaultRect = CDesktopPositioner::_GetDefaultRect(a1, &v39, 0, &v35);
        fixed = DefaultRect;
        if ( DefaultRect >= 0 )
        {
          if ( a2 == 4 )
          {
            DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
                            &v31,
                            &v35);
            fixed = DefaultRect;
            if ( DefaultRect >= 0 )
            {
              goto LABEL_31;
            }
            v26 = 2457LL;
          }
          else
          {
            v45 = 0LL;
            DefaultRect = CDesktopPositioner::_ConvertScreenRectToWorkAreaRect(v27, &v35, &v45);
            fixed = DefaultRect;
            if ( DefaultRect >= 0 )
            {
              v32 = 3;
              DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
                              &v31,
                              &v32,
                              (__int128 *)&v45.left);
              fixed = DefaultRect;
              if ( DefaultRect >= 0 )
              {
                goto LABEL_31;
              }
              v26 = 2464LL;
            }
            else
            {
              v26 = 2463LL;
            }
          }
        }
        else
        {
          v26 = 2451LL;
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
                        &v31,
                        &v44);
        fixed = DefaultRect;
        if ( DefaultRect >= 0 )
        {
LABEL_31:
          v20 = v31;
          v31 = 0LL;
          *a4 = v20;
          v21 = v30;
          if ( v30 )
          {
            v30 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          }
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a3)[2])(a3);
          v22 = v31;
          if ( v31 )
          {
            v31 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          }
          return 0LL;
        }
        v26 = 2444LL;
      }
    }
    v28 = (unsigned int)DefaultRect;
LABEL_71:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)v28);
    goto LABEL_72;
  }
  v9 = v30;
  v10 = v30;
  *(_QWORD *)&v35.left = v30;
  if ( v30 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
    v9 = v30;
  }
  if ( !a2 )
  {
    v33 = 0;
    v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 32LL))(v9, &v33);
    fixed = v11;
    if ( v11 < 0 )
    {
      v24 = 2371LL;
    }
    else
    {
      memset(v42, 0, sizeof(v42));
      v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v30 + 72LL))(v30, v42);
      fixed = v11;
      if ( v11 < 0 )
      {
        v24 = 2376LL;
      }
      else
      {
        *(_DWORD *)mi = 44;
        *(_OWORD *)&mi[4] = *(_OWORD *)v42;
        *(_QWORD *)&mi[20] = *(_QWORD *)&v42[16];
        *(_OWORD *)&mi[28] = *(_OWORD *)&v42[24];
        v40 = *(_OWORD *)mi;
        *(_OWORD *)v41 = *(_OWORD *)&mi[16];
        *(_QWORD *)&v41[16] = *(_OWORD *)&v42[24] >> 32;
        *(_DWORD *)&v41[24] = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v42[24], 12));
        if ( v33 != 1 )
        {
          goto LABEL_10;
        }
        v32 = 0;
        v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v30 + 64LL))(v30, &v32);
        fixed = v11;
        if ( v11 >= 0 )
        {
          DWORD2(v40) = (v32 != 1) + 3;
LABEL_10:
          v38 = 0LL;
          v11 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v30 + 56LL))(v30, &v38);
          fixed = v11;
          if ( v11 < 0 )
          {
            v24 = 2392LL;
          }
          else
          {
            v43 = 0LL;
            v11 = CDesktopPositioner::_ConvertWorkAreaRectToScreenRect(v13, &v38, &v43);
            fixed = v11;
            if ( v11 < 0 )
            {
              v24 = 2396LL;
            }
            else
            {
              rc = 0LL;
              if ( (unsigned int)CDesktopPositioner::_FixRectForWorkArea((__int64)a1, 0, &v43.left, 0LL, v29, &rc) != -2147024809 )
              {
LABEL_13:
                *(RECT *)&v41[12] = rc;
                v14 = MonitorFromRect(&rc, 0);
                if ( v14 )
                {
                  memset(mi, 0, 40);
                  *(_DWORD *)mi = 40;
                  if ( GetMonitorInfoW(v14, (LPMONITORINFO)mi) )
                  {
                    if ( *(_DWORD *)&mi[4] != *(_DWORD *)&mi[20] || *(_DWORD *)&mi[8] != *(_DWORD *)&mi[24] )
                    {
                      OffsetRect(
                        (LPRECT)&v41[12],
                        *(_DWORD *)&mi[4] - *(_DWORD *)&mi[20],
                        *(_DWORD *)&mi[8] - *(_DWORD *)&mi[24]);
                    }
                  }
                }
                if ( v10 )
                {
                  *(_QWORD *)&v35.left = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
                }
                v15 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
                        &v35,
                        &v40);
                fixed = v15;
                if ( v15 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    2416LL,
                    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                    (const char *)(unsigned int)v15);
                  if ( *(_QWORD *)&v35.left )
                  {
                    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v35.left + 16LL))(*(_QWORD *)&v35.left);
                  }
                  v16 = v30;
                  if ( v30 )
                  {
                    v30 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
                  }
                  ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a3)[2])(a3);
                  v17 = v31;
                  if ( v31 )
                  {
                    v31 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
                  }
                  return fixed;
                }
                v9 = v30;
                v10 = *(_QWORD *)&v35.left;
                goto LABEL_37;
              }
              v11 = CDesktopPositioner::_GetDefaultRect(a1, &v38, 0, &rc);
              fixed = v11;
              if ( v11 >= 0 )
              {
                v25 = DWORD2(v40);
                if ( v33 == 2 )
                {
                  v25 = 3;
                }
                DWORD2(v40) = v25;
                goto LABEL_13;
              }
              v24 = 2404LL;
            }
          }
          goto LABEL_51;
        }
        v24 = 2384LL;
      }
    }
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35.left);
LABEL_72:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    return fixed;
  }
LABEL_37:
  *a4 = v10;
  if ( v9 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a3)[2])(a3);
  v23 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return 0LL;
}
