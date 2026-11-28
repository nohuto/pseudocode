/*
 * XREFs of SHELL32_CMountPoint_DoAutorunPrompt @ 0x18028E100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall SHELL32_CMountPoint_DoAutorunPrompt(void *a1)
{
  return SHCreateThread(_AutorunPromptThreadProc, a1, 0x28u, 0LL);
}
