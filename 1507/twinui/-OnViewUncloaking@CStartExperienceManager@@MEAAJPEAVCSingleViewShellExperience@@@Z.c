/*
 * XREFs of ?OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18001D640
 * Callers:
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x180018B10 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x180052BF0 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180060EDC (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CStartExperienceManager::OnViewUncloaking(
        ExperienceManagerUtils **this,
        struct IServiceProvider *a2)
{
  int MonitorInformation; // eax
  __int16 v5; // r8
  __int64 v6; // r8
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-58h]
  HMONITOR *v10; // [rsp+38h] [rbp-40h]
  _BYTE v11[20]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v12[16]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                         this[46],
                         a2,
                         (struct CSingleViewShellExperience *)v12,
                         (struct tagRECT *)&v11[4],
                         (enum EDGEUI_TRAYSTUCKPLACE *)v11,
                         &v11[8],
                         0LL,
                         v10);
  if ( MonitorInformation < 0 )
  {
    v8 = 669LL;
LABEL_16:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorInformation,
      v9);
    return 0LL;
  }
  v5 = 81;
  if ( BYTE4(a2[7].__vftable) )
  {
    v5 = 82;
  }
  else if ( *(_DWORD *)&v11[4] )
  {
    switch ( *(_DWORD *)&v11[4] )
    {
      case 1:
        v5 = 80;
        break;
      case 2:
        v5 = 77;
        break;
      case 3:
        v5 = 79;
        break;
    }
  }
  else
  {
    v5 = 78;
  }
  v6 = v5 & 0xFFF;
  LODWORD(v6) = v6 | 0x200000;
  MonitorInformation = CExperienceManagerAnimationHelper::Begin(this + 50, this[29], v6);
  if ( MonitorInformation < 0 )
  {
    v8 = 699LL;
    goto LABEL_16;
  }
  return 0LL;
}
