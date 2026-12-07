/*
 * XREFs of ?_OnExplorerOptions@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     ?Invoke@CViewOptionsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z
 *     ?_IsFolderOptionsRestricted@@YA_NPEAUIUnknown@@@Z
 */

__int64 __fastcall _OnExplorerOptions(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v4; // r8
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h]
  int v8; // [rsp+30h] [rbp-18h]

  if ( _IsFolderOptionsRestricted(a1) )
  {
    v5 = 0;
    SHRestrictedMessageBox(0LL);
  }
  else
  {
    v8 = 0;
    _Fire_CommandHandlerInvokeTelemetry(12298, 0, v4, 2, 0LL, a1, v8);
    LODWORD(v7) = 0;
    return (unsigned int)IUnknown_QueryServiceExec(
                           (__int64)a1,
                           (__int64)&IID_IShellBrowser,
                           (__int64)&CGID_Explorer,
                           6LL,
                           v7,
                           0LL,
                           0LL);
  }
  return v5;
}
