/*
 * XREFs of ?OnViewCloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180252AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x180052BF0 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180060EDC (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CStartExperienceManager::OnViewCloaking(ExperienceManagerUtils **this, struct IServiceProvider *a2)
{
  int MonitorInformation; // eax
  __int64 v5; // r9
  __int64 v6; // rdx
  __int16 v7; // r8
  __int64 v9; // [rsp+20h] [rbp-58h]
  __int64 v10; // [rsp+28h] [rbp-50h]
  __int64 v11; // [rsp+30h] [rbp-48h]
  _BYTE v12[20]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v13[16]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*((_BYTE *)this + 537) )
  {
    MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                           this[46],
                           a2,
                           (struct CSingleViewShellExperience *)v13,
                           (struct tagRECT *)&v12[4],
                           (enum EDGEUI_TRAYSTUCKPLACE *)v12,
                           &v12[8],
                           0LL);
    if ( MonitorInformation < 0 )
    {
      v6 = 585LL;
LABEL_16:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)MonitorInformation);
      return 0LL;
    }
    v7 = 81;
    if ( BYTE4(a2[7].__vftable) )
    {
      v7 = 82;
    }
    else if ( *(_DWORD *)&v12[4] )
    {
      switch ( *(_DWORD *)&v12[4] )
      {
        case 1:
          v7 = 79;
          break;
        case 2:
          v7 = 78;
          break;
        case 3:
          v7 = 80;
          break;
      }
    }
    else
    {
      v7 = 77;
    }
    MonitorInformation = CExperienceManagerAnimationHelper::Begin(
                           (__int64)(this + 53),
                           this[29],
                           v7 & 0xFFF | 0x200000u,
                           v5,
                           v9,
                           v10,
                           v11,
                           (__int64)v13);
    if ( MonitorInformation < 0 )
    {
      v6 = 615LL;
      goto LABEL_16;
    }
  }
  return 0LL;
}
