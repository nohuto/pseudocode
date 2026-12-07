/*
 * XREFs of SHFusionCreateDialogIndirectParam
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ
 * Callees:
 *     DelayLoadCC
 *     SHActivateContext
 *     SHDeactivateContext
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
  {
    return 0LL;
  }
  if ( g_hActCtx != (HANDLE)-3LL )
  {
    DelayLoadCC();
  }
  DialogIndirectParamW = CreateDialogIndirectParamW(
                           hInstance,
                           lpTemplate,
                           hWndParent,
                           (DLGPROC)CProgressDialogUI::DialogProc,
                           dwInitParam);
  SHDeactivateContext(ulCookie);
  return DialogIndirectParamW;
}
