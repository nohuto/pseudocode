/*
 * XREFs of ?v_GetCanonicalName@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAU_GUID@@@Z @ 0x18030BA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCscUiCmdObj_WorkOfflineOnline::v_GetCanonicalName(
        CCscUiCmdObj_WorkOfflineOnline *this,
        struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_CscWorkOfflineOnlineCommand;
  return result;
}
