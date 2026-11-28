/*
 * XREFs of ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1804FC27C
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1804FB4C4 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801489A4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z @ 0x1804F7FD4 (-GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z.c)
 *     ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z @ 0x1804FC0B0 (-_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::_GetModalWindowPosition(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a2,
        const struct ViewInfo *a3,
        char a4,
        struct tagRECT *a5)
{
  int v8; // r8d
  ModalWindowExperienceManager *v9; // rcx
  int DefaultWindowRelativeSize; // eax
  unsigned int v11; // edi
  LONG cx; // r12d
  LONG cy; // r13d
  const char *v14; // r9
  int v15; // edi
  LONG v16; // r15d
  LONG left; // ecx
  LONG top; // r8d
  _BYTE v20[8]; // [rsp+28h] [rbp-41h] BYREF
  struct tagSIZE v21; // [rsp+30h] [rbp-39h] BYREF
  char v22; // [rsp+38h] [rbp-31h]
  float v23[2]; // [rsp+40h] [rbp-29h] BYREF
  tagRECT *v24; // [rsp+48h] [rbp-21h]
  struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *v25; // [rsp+50h] [rbp-19h]
  __int64 v26; // [rsp+58h] [rbp-11h]
  tagRECT Rect; // [rsp+60h] [rbp-9h] BYREF
  struct tagSIZE v28; // [rsp+70h] [rbp+7h] BYREF
  int v29; // [rsp+78h] [rbp+Fh]
  int v30; // [rsp+7Ch] [rbp+13h]
  struct tagRECT v31; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]

  v26 = -2LL;
  v22 = a4;
  v24 = a5;
  v25 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a2 + 8LL))(a2);
  v8 = *((_DWORD *)a3 + 22);
  v21.cx = 752 * v8 / 100;
  v21.cy = 768 * v8 / 100;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, float *))(*(_QWORD *)a2 + 56LL))(
         a2,
         v23) >= 0 )
  {
    v21.cx = *((_DWORD *)a3 + 22) * (int)v23[0] / 100;
    v21.cy = *((_DWORD *)a3 + 22) * (int)v23[1] / 100;
    goto LABEL_11;
  }
  if ( !a4
    && (*(int (__fastcall **)(_QWORD, struct tagSIZE *))(**((_QWORD **)a3 + 1) + 56LL))(*((_QWORD *)a3 + 1), &v28) >= 0 )
  {
    v21.cx = v29 - v28.cx;
    v21.cy = v30 - v28.cy;
LABEL_11:
    Rect.left = 0;
    Rect.top = 0;
    cx = v21.cx;
    *(struct tagSIZE *)&Rect.right = v21;
    cy = v21.cy;
    if ( !GetWindowRect(*((HWND *)a3 + 5), &Rect) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x533,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v14);
    v15 = 16 * *((_DWORD *)a3 + 22) / 100;
    v16 = v15;
    v20[0] = 0;
    if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, _BYTE *))(*(_QWORD *)a2 + 88LL))(
           a2,
           v20) >= 0
      && v20[0] )
    {
      left = Rect.left;
      v15 = (Rect.right - Rect.left - cx) / 2;
      top = Rect.top;
      v16 = (Rect.bottom - Rect.top - cy) / 2;
LABEL_22:
      Rect.top = v16 + top;
      Rect.left = v15 + left;
      Rect.right = v15 + left + cx;
      Rect.bottom = v16 + top + cy;
      *v24 = Rect;
      v11 = 0;
      goto LABEL_23;
    }
    if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, struct tagSIZE *))(*(_QWORD *)a2 + 72LL))(
           a2,
           &v21) < 0 )
    {
      if ( !v22 && (int)ViewInfo::GetFrameRect(a3, &v31) >= 0 )
      {
        left = Rect.left;
        v28.cx = v31.left - Rect.left;
        top = Rect.top;
        v28.cy = v31.top - Rect.top;
        v21 = v28;
        v16 = v31.top - Rect.top;
        v15 = v31.left - Rect.left;
        goto LABEL_22;
      }
    }
    else
    {
      v28.cx = (int)*(float *)&v21.cx;
      v28.cy = (int)*(float *)&v21.cy;
      v21 = v28;
      v16 = v28.cy;
      v15 = v28.cx;
    }
    left = Rect.left;
    top = Rect.top;
    goto LABEL_22;
  }
  DefaultWindowRelativeSize = ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(v9, a3, &v21);
  v11 = DefaultWindowRelativeSize;
  if ( DefaultWindowRelativeSize >= 0 )
    goto LABEL_11;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x52C,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)DefaultWindowRelativeSize);
LABEL_23:
  v25 = 0LL;
  (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a2 + 16LL))(a2);
  return v11;
}
