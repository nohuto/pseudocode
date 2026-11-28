/*
 * XREFs of SHEvaluateSystemCommandTemplate @ 0x18002FFF0
 * Callers:
 *     ShellExecCmdLineWithSite @ 0x180129310 (ShellExecCmdLineWithSite.c)
 *     ShellExec_RunDLLW @ 0x180202FB0 (ShellExec_RunDLLW.c)
 *     ?OnDefaultBrowserChanged@@YAXPEBG0@Z @ 0x180256A00 (-OnDefaultBrowserChanged@@YAXPEBG0@Z.c)
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x18038B4C0 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x1803D0590 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x18040D170 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x18049DF34 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x18057D044 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x180030014 (SHEvaluateSystemCommandTemplateWithOptions.c)
 */

HRESULT __stdcall SHEvaluateSystemCommandTemplate(
        PCWSTR pszCmdTemplate,
        PWSTR *ppszApplication,
        PWSTR *ppszCommandLine,
        PWSTR *ppszParameters)
{
  return SHEvaluateSystemCommandTemplateWithOptions((unsigned __int16 *)pszCmdTemplate, ppszParameters);
}
