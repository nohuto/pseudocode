/*
 * XREFs of ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z @ 0x1804FC0B0
 * Callers:
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1804FC27C (-_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(
        ModalWindowExperienceManager *this,
        const struct ViewInfo *a2,
        struct tagSIZE *a3)
{
  int v5; // r8d
  LONG v6; // edi
  HMONITOR v7; // rax
  const char *v8; // r9
  __int64 v10; // rsi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  LONG v14; // eax
  LONG v15; // ecx
  __int64 v16; // [rsp+28h] [rbp-69h] BYREF
  __int64 v17; // [rsp+30h] [rbp-61h]
  __int64 v18; // [rsp+38h] [rbp-59h]
  _BYTE v19[4]; // [rsp+40h] [rbp-51h] BYREF
  int v20; // [rsp+44h] [rbp-4Dh]
  tagMONITORINFO mi; // [rsp+58h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v18 = -2LL;
  *a3 = 0LL;
  if ( (dword_1807323D0 & 1) == 0 )
  {
    dword_1807323D0 |= 1u;
    v5 = *((_DWORD *)a2 + 22);
    LODWORD(qword_180732138) = 752 * v5 / 100;
    HIDWORD(qword_180732138) = 768 * v5 / 100;
  }
  v6 = qword_180732138;
  v17 = qword_180732138;
  v7 = MonitorFromWindow(*((HWND *)a2 + 5), 1u);
  mi.cbSize = 104;
  if ( !GetMonitorInfoW(v7, &mi) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x5CD,
             (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v8);
  v16 = 0LL;
  v10 = *((_QWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v16);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v16 + 112LL))(v16, v19);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v14 = mi.rcWork.right - mi.rcWork.left;
      v15 = mi.rcWork.bottom - mi.rcWork.top - v20;
      if ( v6 < mi.rcWork.right - mi.rcWork.left )
        v14 = v6;
      a3->cx = v14;
      if ( SHIDWORD(v17) < v15 )
        v15 = HIDWORD(v17);
      a3->cy = v15;
      v12 = 0;
      goto LABEL_15;
    }
    v13 = 1492LL;
  }
  else
  {
    v13 = 1489LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  return v12;
}
