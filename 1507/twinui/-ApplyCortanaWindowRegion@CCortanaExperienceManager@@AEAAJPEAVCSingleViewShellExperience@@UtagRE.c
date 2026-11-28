/*
 * XREFs of ?ApplyCortanaWindowRegion@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@UtagRECT@@11_N2PEAUHMONITOR__@@@Z @ 0x180048BE0
 * Callers:
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180047EB0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?RemoveRectFromRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@HHHH@Z @ 0x180019A08 (-RemoveRectFromRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@HHHH@Z.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHRGN__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005FE98 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHRGN__@@P6AHPEAX@Z$1-DeleteObject@@YA.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801489A4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHRGN__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHRGN__@@@Z @ 0x1801BDD74 (-reset@-$unique_storage@U-$resource_policy@PEAUHRGN__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integ.c)
 *     ?ApplyCortiniWindowRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@UtagRECT@@PEAUHMONITOR__@@@Z @ 0x18024EBF8 (-ApplyCortiniWindowRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@UtagRECT@@PEAUHMONITOR__@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCortanaExperienceManager::ApplyCortanaWindowRegion(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        struct tagRECT *a3,
        struct tagRECT *a4,
        struct tagRECT *a5,
        bool a6,
        bool a7,
        HMONITOR a8)
{
  int v11; // r14d
  int v12; // r12d
  HRGN v13; // rdi
  HRGN RectRgn; // rax
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // r9
  HRGN v19; // rsi
  DWORD LastError; // ebx
  HRGN v21; // r14
  DWORD v22; // ebx
  int v23; // eax
  LANGID ThreadUILanguage; // ax
  int v25; // eax
  struct tagRECT *v26; // r14
  LONG v27; // ebx
  LANGID v28; // ax
  CCortanaExperienceManager *v29; // rcx
  int v30; // r8d
  int v31; // eax
  HRGN v32; // rax
  char v33; // r15
  int (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // r14
  HWND v35; // rbx
  __int64 v36; // rsi
  const char *v37; // r9
  int v39; // [rsp+20h] [rbp-30h]
  HRGN hRgn[2]; // [rsp+30h] [rbp-20h] BYREF
  struct tagRECT v41; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  int v43; // [rsp+90h] [rbp+40h] BYREF
  struct CSingleViewShellExperience *v44; // [rsp+98h] [rbp+48h]
  __int64 v45; // [rsp+A0h] [rbp+50h] BYREF

  v44 = a2;
  hRgn[1] = (HRGN)-2LL;
  v11 = a3->right - a3->left;
  v12 = a3->bottom - a3->top;
  v13 = 0LL;
  hRgn[0] = 0LL;
  LOBYTE(v43) = 1;
  if ( *((_DWORD *)this + 159) == 4 )
  {
    RectRgn = CreateRectRgn(0, 0, v11, v12);
    wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,0,std::nullptr_t>>::reset(
      hRgn,
      RectRgn);
    v13 = hRgn[0];
    if ( !hRgn[0] )
    {
      v15 = 1459LL;
LABEL_31:
      v17 = -2147467259;
      v18 = 2147500037LL;
      goto LABEL_32;
    }
    v41 = *a3;
    v16 = CCortanaExperienceManager::ApplyCortiniWindowRegion(this, hRgn[0], &v41, a8);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = (unsigned int)v16;
      v15 = 1463LL;
LABEL_32:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v15,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)v18,
        v39);
      goto LABEL_43;
    }
  }
  if ( a6 )
  {
    if ( a7 )
    {
      v19 = CreateRectRgn(a5->left - a3->left, a5->top - a3->top, a5->right - a3->left, a5->bottom - a3->top);
      if ( v13 )
      {
        LastError = GetLastError();
        DeleteObject(v13);
        SetLastError(LastError);
      }
      v13 = v19;
      hRgn[0] = v19;
      if ( !v19 )
      {
        v15 = 1476LL;
        goto LABEL_31;
      }
    }
    else
    {
      if ( *((_DWORD *)this + 159) != 4 )
      {
        v21 = CreateRectRgn(0, 0, v11, v12);
        if ( v13 )
        {
          v22 = GetLastError();
          DeleteObject(v13);
          SetLastError(v22);
        }
        v13 = v21;
        hRgn[0] = v21;
        if ( !v21 )
        {
          v15 = 1483LL;
          goto LABEL_31;
        }
      }
      v23 = CCortanaExperienceManager::RemoveRectFromRegion(
              (CCortanaExperienceManager *)(unsigned int)(a4->bottom - a3->top),
              v13,
              a4->left - a3->left,
              a4->top - a3->top,
              a4->right - a3->left,
              a4->bottom - a3->top);
      v17 = v23;
      if ( v23 < 0 )
      {
        v18 = (unsigned int)v23;
        v15 = 1491LL;
        goto LABEL_32;
      }
      if ( *((_DWORD *)this + 95) == 1 )
      {
        ThreadUILanguage = GetThreadUILanguage();
        v25 = IsBiDiLocale(ThreadUILanguage);
        v26 = a5;
        v27 = v25 ? a5->left : a3->right;
        v28 = GetThreadUILanguage();
        v30 = (unsigned int)IsBiDiLocale(v28) ? 0 : v26->right - a3->left;
        v31 = CCortanaExperienceManager::RemoveRectFromRegion(
                v29,
                v13,
                v30,
                a4->top - a3->top,
                v27 - a3->left,
                a4->bottom - a3->top);
        v17 = v31;
        if ( v31 < 0 )
        {
          v18 = (unsigned int)v31;
          v15 = 1500LL;
          goto LABEL_32;
        }
      }
    }
    goto LABEL_33;
  }
  if ( !a7 )
  {
LABEL_33:
    v33 = v43;
    goto LABEL_34;
  }
  v32 = CreateRectRgn(0, 0, 0, 0);
  wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,0,std::nullptr_t>>::reset(
    hRgn,
    v32);
  v33 = 0;
  v13 = hRgn[0];
  if ( !hRgn[0] )
  {
    v15 = 1510LL;
    goto LABEL_31;
  }
LABEL_34:
  v34 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v44 + 4);
  v45 = 0LL;
  if ( (**v34)(v34, &GUID_05e09815_e232_4cf4_8f2a_e5565368f312, &v45) < 0
    || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v45 + 48LL))(v45, &v43) < 0 )
  {
    v36 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    v35 = 0LL;
  }
  else
  {
    v35 = (HWND)v43;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  }
  SetWindowRgn(v35, v13, 1);
  if ( SetPropW(v35, L"UIA_WindowVisibilityOverridden", v33 == 0 ? HANDLE_FLAG_PROTECT_FROM_CLOSE : 0) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x5ED,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      v37);
  v17 = 0;
LABEL_43:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,0,std::nullptr_t>>>(hRgn);
  return v17;
}
