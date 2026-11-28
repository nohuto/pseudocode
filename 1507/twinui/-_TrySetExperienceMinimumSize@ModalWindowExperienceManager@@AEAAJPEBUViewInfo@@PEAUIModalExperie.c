/*
 * XREFs of ?_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUtagRECT@@_N@Z @ 0x1804FE2B4
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1804FB4C4 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_TrySetExperienceMinimumSize(
        ModalWindowExperienceManager *this,
        const struct ViewInfo *a2,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a3,
        const struct tagRECT *a4,
        bool a5)
{
  HMONITOR v8; // rax
  const char *v9; // r9
  LONG v11; // edi
  LONG v12; // esi
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // rdi
  int v18; // eax
  signed int v19; // eax
  int v20; // [rsp+20h] [rbp-40h] BYREF
  signed int v21; // [rsp+24h] [rbp-3Ch]
  float v22; // [rsp+28h] [rbp-38h] BYREF
  float v23; // [rsp+2Ch] [rbp-34h]
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  memset_0(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  v8 = MonitorFromRect(a4, 2u);
  if ( !GetMonitorInfoW(v8, &mi) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x586,
             (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v9);
  v11 = mi.rcWork.right - mi.rcMonitor.left;
  v12 = mi.rcWork.bottom - mi.rcMonitor.top;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, float *))(*(_QWORD *)a3 + 168LL))(
         a3,
         &v22) < 0 )
  {
    if ( !a5 )
      return 0LL;
    v16 = 100 * v11;
    v17 = *((_QWORD *)a2 + 1);
    v18 = v16 / *((_DWORD *)a2 + 22);
    if ( v18 > 648 )
      v18 = 648;
    v20 = v18;
    v19 = (unsigned int)(100 * v12) / *((_DWORD *)a2 + 22);
    if ( v19 > 650 )
      v19 = 650;
    v21 = v19;
    v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 72LL))(v17, &v20);
    if ( v14 >= 0 )
      return 0LL;
    v15 = 1436LL;
  }
  else
  {
    if ( (int)v22 < v11 )
      v11 = (int)v22;
    v20 = v11;
    v13 = *((_QWORD *)a2 + 1);
    if ( (int)v23 < v12 )
      v12 = (int)v23;
    v21 = v12;
    v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 72LL))(v13, &v20);
    if ( v14 >= 0 )
      return 0LL;
    v15 = 1428LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v14);
  return 0LL;
}
