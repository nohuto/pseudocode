/*
 * XREFs of ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z @ 0x18026E7B0
 * Callers:
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x180098F70 (-_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(
        ModalWindowExperienceManager *this,
        const struct ViewInfo *a2,
        struct tagSIZE *a3)
{
  LONG v5; // esi
  LONG v6; // r14d
  HMONITOR v7; // rbx
  const char *v8; // r9
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64 *); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  LONG v15; // ecx
  __int64 v16; // [rsp+20h] [rbp-69h] BYREF
  __int128 v17; // [rsp+28h] [rbp-61h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v19[72]; // [rsp+68h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *a3 = 0LL;
  v5 = (int)(float)((float)(752 * *((_DWORD *)a2 + 26)) / 100.0);
  v6 = (int)(float)((float)(768 * *((_DWORD *)a2 + 26)) / 100.0);
  v7 = MonitorFromWindow(*((HWND *)a2 + 5), 1u);
  memset(&mi, 0, sizeof(mi));
  memset_0(v19, 0, 0x40uLL);
  mi.cbSize = 104;
  if ( !GetMonitorInfoW(v7, &mi) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xA24,
             (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v8);
  v16 = 0LL;
  v10 = *((_QWORD *)a2 + 1);
  v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v12 = v11(v10, &v16);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v17 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v16 + 120LL))(v16, &v17);
    v13 = v12;
    if ( v12 >= 0 )
    {
      v15 = mi.rcWork.bottom - mi.rcWork.top - DWORD1(v17);
      if ( v5 >= mi.rcWork.right - mi.rcWork.left )
        v5 = mi.rcWork.right - mi.rcWork.left;
      a3->cx = v5;
      if ( v6 >= v15 )
        v6 = v15;
      a3->cy = v6;
      v13 = 0;
      goto LABEL_13;
    }
    v14 = 2603LL;
  }
  else
  {
    v14 = 2600LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v12);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v13;
}
