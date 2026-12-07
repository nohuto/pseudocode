/*
 * XREFs of _anonymous_namespace_::ScreenOnStudySessionStateTracker::WnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall anonymous_namespace_::ScreenOnStudySessionStateTracker::WnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _QWORD *CallbackContext,
        char *Buffer)
{
  bool v5; // zf
  void (__fastcall *v8)(char *); // rax
  char *v9; // rcx
  ULONGLONG Source1; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+28h] [rbp-20h] BYREF

  v5 = *(_BYTE *)CallbackContext == 0;
  Source1 = StateName.Value;
  if ( !v5 && RtlCompareMemory(&Source1, &WNF_SRUM_SCREENONSTUDY_SESSION, 8uLL) == 8 )
  {
    v8 = (void (__fastcall *)(char *))CallbackContext[1];
    if ( *Buffer )
    {
      v9 = Buffer + 4;
    }
    else
    {
      v9 = (char *)&v11;
      v11 = 0LL;
    }
    v8(v9);
  }
  return 0LL;
}
