/*
 * XREFs of ClearDelegationCapture
 * Callers:
 *     _anonymous_namespace_::ScrubDelegatedWindow_tagBWND___
 *     _anonymous_namespace_::ScrubDelegatedWindow_tagWND___
 *     zzzDestroyQueue
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall ClearDelegationCapture(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 1080LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64))result(a1);
  }
  return result;
}
