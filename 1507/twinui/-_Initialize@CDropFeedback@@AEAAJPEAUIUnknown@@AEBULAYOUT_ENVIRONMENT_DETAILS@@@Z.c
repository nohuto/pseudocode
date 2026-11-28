/*
 * XREFs of ?_Initialize@CDropFeedback@@AEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804D6BA8
 * Callers:
 *     ?CreateInstance@CDropFeedback@@SAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D42F4 (-CreateInstance@CDropFeedback@@SAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7F34 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1803960E4 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 *     ?CreateInstance@CDropFeedbackList@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D4460 (-CreateInstance@CDropFeedbackList@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RegisterWindowClass@CDropFeedback@@AEAAXXZ @ 0x1804D72D0 (-_RegisterWindowClass@CDropFeedback@@AEAAXXZ.c)
 *     ?_SetThreadPriority@CDropFeedback@@AEAAX_N@Z @ 0x1804D7358 (-_SetThreadPriority@CDropFeedback@@AEAAX_N@Z.c)
 */

__int64 __fastcall CDropFeedback::_Initialize(
        CDropFeedback *this,
        IUnknown *punk,
        const struct LAYOUT_ENVIRONMENT_DETAILS *a3)
{
  const struct _GUID *v6; // rcx
  int Instance; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  const struct _GUID *v10; // rcx
  CDropFeedback *v11; // rcx
  HWND WindowInBand; // rax
  const char *v13; // r9
  HWND v14; // rsi
  LONG_PTR WindowLongPtrW; // rax
  int v17; // r9d
  int v18; // r13d
  int DesktopBackgroundThumbnail; // eax
  volatile int *v20; // rdx
  __int64 v21; // rdx
  void *v22; // rdi
  DCompThumbnailHelpers **v23; // r15
  __int64 v24; // r9
  DCompThumbnailHelpers *v25; // rdi
  _QWORD *v26; // r13
  __int64 v27; // r8
  DCompThumbnailHelpers *v28; // rsi
  _QWORD *v29; // r15
  __int64 v30; // rbx
  DWORD SysColor; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  int cy; // [rsp+70h] [rbp-9h]
  void *ppvOut; // [rsp+78h] [rbp-1h] BYREF
  IUnknown *v36; // [rsp+80h] [rbp+7h]
  _DWORD v37[4]; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v36 = punk;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  Instance = CDropFeedbackList::CreateInstance(v6, (void **)this + 15);
  v8 = Instance;
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
    Instance = CDropFeedbackList::CreateInstance(v10, (void **)this + 16);
    v8 = Instance;
    if ( Instance < 0 )
    {
      v9 = 1966LL;
      goto LABEL_3;
    }
    CDropFeedback::_RegisterWindowClass(v11);
    WindowInBand = (HWND)CreateWindowInBand(136315008LL, L"ImmersiveDropFeedback", &pszStr1, 0x80000000LL, 0, 0);
    v14 = WindowInBand;
    if ( !WindowInBand )
      return wil::details::in1diag3::Return_GetLastErrorPreRelease(
               retaddr,
               (void *)0x7BA,
               (__int64)"shell\\twinui\\tabletmode\\lib\\dropfeedback.cpp",
               v13);
    WindowLongPtrW = GetWindowLongPtrW(WindowInBand, -20);
    if ( (WindowLongPtrW & 0x400000) != 0 )
      SetWindowLongPtrW(v14, -20, WindowLongPtrW & 0xFFFFFFFFFFBFFFFFuLL);
    *((_OWORD *)this + 4) = *(_OWORD *)a3;
    *((_OWORD *)this + 5) = *((_OWORD *)a3 + 1);
    *((_QWORD *)this + 12) = *((_QWORD *)a3 + 4);
    v17 = *((_DWORD *)this + 17);
    v18 = *((_DWORD *)this + 18) - *((_DWORD *)this + 16);
    cy = *((_DWORD *)this + 19) - v17;
    SetWindowPos(v14, (HWND)1, *((_DWORD *)this + 16), v17, v18, cy, 0x10u);
    CDropFeedback::_SetThreadPriority(this, 1);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    DesktopBackgroundThumbnail = IUnknown_QueryService(
                                   punk,
                                   (const GUID *const)&SID_SwitchThumbnailDeviceManager,
                                   &GUID_00af9226_143e_415f_88ef_d9126949e967,
                                   &ppvOut);
    v8 = DesktopBackgroundThumbnail;
    if ( DesktopBackgroundThumbnail >= 0 )
    {
      v22 = ppvOut;
      v23 = (DCompThumbnailHelpers **)((char *)this + 136);
      Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((CSwitchThumbnailFactory **)this + 17, v20);
      DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(void *, HWND, __int64, char *))(*(_QWORD *)v22 + 48LL))(
                                     v22,
                                     v14,
                                     1LL,
                                     (char *)this + 136);
      v8 = DesktopBackgroundThumbnail;
      if ( DesktopBackgroundThumbnail >= 0 )
      {
        LOBYTE(v24) = -1;
        (*(void (__fastcall **)(DCompThumbnailHelpers *, __int64, __int64, __int64))(*(_QWORD *)*v23 + 120LL))(
          *v23,
          4LL,
          0xFFFFFFLL,
          v24);
        v37[0] = 0;
        v37[1] = 0;
        v25 = *v23;
        v37[2] = v18;
        v37[3] = cy;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
        DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, unsigned __int64, GUID *, char *))(*(_QWORD *)v25 + 104LL))(
                                       v25,
                                       0LL,
                                       __PAIR64__(cy, v18),
                                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                       (char *)this + 152);
        v8 = DesktopBackgroundThumbnail;
        if ( DesktopBackgroundThumbnail >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(**((_QWORD **)this + 19) + 24LL))(
            *((_QWORD *)this + 19),
            v37,
            0LL,
            0LL);
          v26 = (_QWORD *)((char *)this + 160);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
          DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                         *v23,
                                         0LL,
                                         (CDropFeedback *)((char *)this + 64),
                                         0LL,
                                         (const struct tagSIZE *)this + 20);
          v8 = DesktopBackgroundThumbnail;
          if ( DesktopBackgroundThumbnail >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)*v26 + 24LL))(*v26, v37, 0LL, 0LL);
            LOBYTE(v27) = 1;
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v26 + 144LL))(*v26, 0LL, v27);
            v28 = *v23;
            v29 = (_QWORD *)((char *)this + 168);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
            v30 = *(_QWORD *)v28;
            SysColor = GetSysColor(8);
            DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, _QWORD, __int64, GUID *, char *))(v30 + 88))(
                                           v28,
                                           0LL,
                                           SysColor,
                                           0x100000001LL,
                                           &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                           (char *)this + 168);
            v8 = DesktopBackgroundThumbnail;
            if ( DesktopBackgroundThumbnail >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v29 + 32LL))(*v29, v32, 0LL, 0LL);
              (*(void (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)*v29 + 24LL))(*v29, v37, 0LL, 0LL);
              LOBYTE(v33) = 1;
              (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v29 + 144LL))(*v29, *v26, v33);
              v8 = (*(__int64 (__fastcall **)(CDropFeedback *, IUnknown *))(*(_QWORD *)this + 24LL))(this, v36);
              goto LABEL_22;
            }
            v21 = 2016LL;
          }
          else
          {
            v21 = 2010LL;
          }
        }
        else
        {
          v21 = 2007LL;
        }
      }
      else
      {
        v21 = 2001LL;
      }
    }
    else
    {
      v21 = 2000LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\tabletmode\\lib\\dropfeedback.cpp",
      (const char *)(unsigned int)DesktopBackgroundThumbnail);
LABEL_22:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    return v8;
  }
  v9 = 1965LL;
LABEL_3:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\tabletmode\\lib\\dropfeedback.cpp",
    (const char *)(unsigned int)Instance);
  return v8;
}
