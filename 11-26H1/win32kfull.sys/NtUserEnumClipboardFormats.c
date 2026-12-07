/*
 * XREFs of NtUserEnumClipboardFormats
 * Callers:
 *     <none>
 * Callees:
 *     _EnumClipboardFormats
 */

ULONG NtUserEnumClipboardFormats(ULONG Format)
{
  ULONG v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = EnumClipboardFormats(Format);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
