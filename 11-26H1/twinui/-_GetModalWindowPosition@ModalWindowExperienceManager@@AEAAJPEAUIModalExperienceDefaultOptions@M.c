/*
 * XREFs of ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x180098F70
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1800519F4 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x180099364 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800EFE74 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D7D20 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z @ 0x1802692A4 (-GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z.c)
 *     ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z @ 0x18026E7B0 (-_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ModalWindowExperienceManager::_GetModalWindowPosition(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a2,
        const struct ViewInfo *a3,
        char a4,
        struct tagRECT *a5)
{
  int v8; // ecx
  ModalWindowExperienceManager *v9; // rcx
  int v10; // eax
  void (__fastcall *v11)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, GUID *, struct tagSIZE *); // rbx
  HRESULT v12; // eax
  int v13; // edx
  unsigned int v14; // r8d
  int DefaultWindowRelativeSize; // eax
  unsigned int v16; // ebx
  LONG cx; // r12d
  LONG cy; // r13d
  const char *v20; // r9
  LONG v21; // ebx
  LONG v22; // esi
  LONG left; // ecx
  LONG top; // r8d
  __int64 v25; // rcx
  _BYTE v26[7]; // [rsp+29h] [rbp-60h] BYREF
  struct tagSIZE v27; // [rsp+30h] [rbp-59h] BYREF
  char v28; // [rsp+38h] [rbp-51h]
  struct tagSIZE v29; // [rsp+40h] [rbp-49h] BYREF
  struct tagSIZE v30; // [rsp+48h] [rbp-41h] BYREF
  __int64 v31; // [rsp+50h] [rbp-39h] BYREF
  struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *v32; // [rsp+58h] [rbp-31h] BYREF
  tagRECT *v33; // [rsp+60h] [rbp-29h]
  tagRECT Rect; // [rsp+68h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-11h] BYREF
  HSTRING string; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v28 = a4;
  v33 = a5;
  v32 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a2 + 8LL))(a2);
  v31 = 0LL;
  v8 = *((_DWORD *)a3 + 26);
  v27.cx = (int)(float)((float)(752 * v8) / 100.0);
  v27.cy = (int)(float)((float)(768 * v8) / 100.0);
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, __int64 *))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v31) < 0 )
  {
    if ( a4 )
      goto LABEL_11;
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, HSTRING_HEADER *))(**((_QWORD **)a3 + 1) + 56LL))(
           *((_QWORD *)a3 + 1),
           &hstringHeader) < 0 )
      goto LABEL_11;
    v29.cx = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] - LODWORD(hstringHeader.Reserved.Reserved1);
    v10 = *(_DWORD *)&hstringHeader.Reserved.Reserved2[12] - *(_DWORD *)&hstringHeader.Reserved.Reserved2[4];
  }
  else
  {
    v29.cx = (int)(float)((float)(*((_DWORD *)a3 + 26) * (int)*(float *)&v31) / 100.0);
    v10 = (int)(float)((float)(*((_DWORD *)a3 + 26) * (int)*((float *)&v31 + 1)) / 100.0);
  }
  v29.cy = v10;
  v27 = v29;
  while ( 1 )
  {
    v30 = 0LL;
    v11 = **(void (__fastcall ***)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, GUID *, struct tagSIZE *))a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    v11(a2, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v30);
    v29 = v30;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v29);
    string = 0LL;
    v12 = WindowsCreateStringReference(L"ModalExperienceOption.ObscureCallerApp", 0x26u, &hstringHeader, &string);
    if ( v12 >= 0 )
      break;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12, v13, v14);
LABEL_11:
    DefaultWindowRelativeSize = ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(v9, a3, &v27);
    v16 = DefaultWindowRelativeSize;
    if ( DefaultWindowRelativeSize < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D2,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)DefaultWindowRelativeSize);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      return v16;
    }
  }
  Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v29,
    string);
  *(_QWORD *)&Rect.left = 0LL;
  cx = v27.cx;
  *(struct tagSIZE *)&Rect.right = v27;
  cy = v27.cy;
  if ( !GetWindowRect(*((HWND *)a3 + 5), &Rect) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x8DE,
      (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v20);
  v21 = (int)(float)((float)(16 * *((_DWORD *)a3 + 26)) / 100.0);
  v22 = v21;
  v26[0] = 0;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, _BYTE *))(*(_QWORD *)a2 + 88LL))(
         a2,
         v26) >= 0
    && v26[0] )
  {
    left = Rect.left;
    v21 = (Rect.right - Rect.left - cx) / 2;
    top = Rect.top;
    v22 = (Rect.bottom - Rect.top - cy) / 2;
  }
  else
  {
    v27 = 0LL;
    if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, struct tagSIZE *))(*(_QWORD *)a2 + 72LL))(
           a2,
           &v27) < 0 )
    {
      if ( !v28 )
      {
        *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0LL;
        if ( ViewInfo::GetFrameRect(a3, (struct tagRECT *)&hstringHeader) >= 0 )
        {
          left = Rect.left;
          v21 = LODWORD(hstringHeader.Reserved.Reserved1) - Rect.left;
          top = Rect.top;
          v22 = *(_DWORD *)&hstringHeader.Reserved.Reserved2[4] - Rect.top;
          goto LABEL_21;
        }
      }
    }
    else
    {
      v21 = (int)*(float *)&v27.cx;
      v22 = (int)*(float *)&v27.cy;
    }
    left = Rect.left;
    top = Rect.top;
  }
LABEL_21:
  Rect.top = v22 + top;
  Rect.left = v21 + left;
  Rect.right = v21 + left + cx;
  Rect.bottom = v22 + top + cy;
  *v33 = Rect;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v25 = (__int64)v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a2 + 16LL))(a2);
  return 0LL;
}
