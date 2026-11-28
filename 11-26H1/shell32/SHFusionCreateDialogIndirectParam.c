/*
 * XREFs of SHFusionCreateDialogIndirectParam @ 0x18057B04C
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803C634C (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 * Callees:
 *     SHActivateContext @ 0x1800C2F1C (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800C2F8C (SHDeactivateContext.c)
 *     DelayLoadCC @ 0x1800C4A84 (DelayLoadCC.c)
 */

HWND __fastcall SHFusionCreateDialogIndirectParam(
        HINSTANCE hInstance,
        LPCDLGTEMPLATEW lpTemplate,
        HWND hWndParent,
        __int64 a4,
        LPARAM dwInitParam)
{
  HWND DialogIndirectParamW; // rbx
  ULONG_PTR ulCookie; // [rsp+58h] [rbp+20h] BYREF

  ulCookie = 0LL;
  if ( !SHActivateContext(&ulCookie) )
    return 0LL;
  if ( g_hActCtx != (HANDLE)-3LL )
    DelayLoadCC();
  DialogIndirectParamW = CreateDialogIndirectParamW(
                           hInstance,
                           lpTemplate,
                           hWndParent,
                           (DLGPROC)CProgressDialogUI::DialogProc,
                           dwInitParam);
  SHDeactivateContext(ulCookie);
  return DialogIndirectParamW;
}
