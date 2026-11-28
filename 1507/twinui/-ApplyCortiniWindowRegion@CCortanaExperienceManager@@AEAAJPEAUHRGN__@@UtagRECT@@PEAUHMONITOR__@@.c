/*
 * XREFs of ?ApplyCortiniWindowRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@UtagRECT@@PEAUHMONITOR__@@@Z @ 0x18024EBF8
 * Callers:
 *     ?ApplyCortanaWindowRegion@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@UtagRECT@@11_N2PEAUHMONITOR__@@@Z @ 0x180048BE0 (-ApplyCortanaWindowRegion@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@UtagRE.c)
 * Callees:
 *     ?_GetSpeechTextInputHeight@CCortanaExperienceManager@@AEAAHPEAUHMONITOR__@@@Z @ 0x180019840 (-_GetSpeechTextInputHeight@CCortanaExperienceManager@@AEAAHPEAUHMONITOR__@@@Z.c)
 *     ?RemoveRectFromRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@HHHH@Z @ 0x180019A08 (-RemoveRectFromRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@HHHH@Z.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180062D28 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::ApplyCortiniWindowRegion(
        CCortanaExperienceManager *this,
        HRGN a2,
        struct tagRECT *a3,
        HMONITOR a4)
{
  CCortanaExperienceManager *v4; // rbx
  int v6; // esi
  int v8; // r14d
  int v9; // ebp
  HMONITOR v10; // r8
  HMONITOR v11; // r8
  int v12; // eax
  CCortanaExperienceManager *v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  LANGID ThreadUILanguage; // ax
  int v19; // ebx
  LANGID v20; // ax
  CCortanaExperienceManager *v21; // rcx
  int v22; // esi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = this;
  v6 = a3->right - a3->left;
  v8 = a3->bottom - a3->top;
  v9 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
         (ExperienceManagerUtils *)(*((_BYTE *)this + 691) != 0 ? 56 : 48),
         (__int64)a4,
         (HMONITOR)a3);
  LODWORD(v4) = v8 - CCortanaExperienceManager::_GetSpeechTextInputHeight(v4, a4, v10);
  v12 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x87, (__int64)a4, v11);
  v14 = CCortanaExperienceManager::RemoveRectFromRegion(v13, a2, 0, 0, v6, (int)v4 - v12);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 1420LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
  ThreadUILanguage = GetThreadUILanguage();
  v19 = v9;
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
    v19 = v6;
  v20 = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(v20) )
    v22 = v6 - v9;
  else
    v22 = 0;
  v14 = CCortanaExperienceManager::RemoveRectFromRegion(v21, a2, v22, 0, v19, v8);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 1427LL;
    goto LABEL_3;
  }
  return 0LL;
}
