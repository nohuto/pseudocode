/*
 * XREFs of ?_AutorunPromptThreadProc@@YAKPEAX@Z @ 0x18040D000
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18040CD80 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 */

__int64 __fastcall _AutorunPromptThreadProc(LPVOID a1)
{
  int v1; // ebx
  unsigned __int16 *v2; // rax
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  v1 = (int)a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Autorun_AutorunPromptThread_Start);
  v2 = PathBuildRootW(&pszRoot, v1);
  CMountPoint::DoAutorun(v2, 4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Autorun_AutorunPromptThread_Stop);
  return 0LL;
}
