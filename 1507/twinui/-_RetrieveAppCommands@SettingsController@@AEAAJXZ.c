/*
 * XREFs of ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x180460034
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_02858963617c4eebcd8801981202af02_@@@TaskScheduler@shell@@UEAAJXZ @ 0x18045F780 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_02858963617c4eebcd8801981202af02_@@@TaskSchedul.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x18046720C (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1804676E4 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

__int64 __fastcall SettingsController::_RetrieveAppCommands(SettingsController *this)
{
  unsigned int *v2; // rdi
  struct CSettingsWidget ***v3; // rsi
  int ApplicationCommands; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_SettingsLoadAppWidgetsBG_Start);
  v2 = (unsigned int *)((char *)this + 248);
  v3 = (struct CSettingsWidget ***)((char *)this + 240);
  ApplicationCommands = CSettingsWidgetFactory::GetApplicationCommands(
                          *((struct AppInfo **)this + 8),
                          (struct CSettingsWidget ***)this + 30,
                          (unsigned int *)this + 62,
                          (bool *)this + 252);
  if ( ApplicationCommands < 0 )
  {
    CSettingsWidgetFactory::s_FreeWidgets(v3, v2);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) == 0 )
      return (unsigned int)ApplicationCommands;
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &Settings_SettingsLoadAppWidgetsBG_FailureInfo,
      ApplicationCommands);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_SettingsLoadAppWidgetsBG_Stop);
  return (unsigned int)ApplicationCommands;
}
