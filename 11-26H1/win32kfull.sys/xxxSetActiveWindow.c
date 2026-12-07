/*
 * XREFs of ?xxxSetActiveWindow@@YAPEAUtagWND@@PEAU1@@Z
 * Callers:
 *     NtUserSetActiveWindow
 *     xxxActivateEnabledPopup
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     HMValidateHandleNoSecure
 */

struct tagWND *__fastcall xxxSetActiveWindow(struct tagWND *a1)
{
  char *v2; // r8
  __int64 *v4; // rcx
  __int64 v5; // rdi

  v2 = (char *)PtiCurrent() + 464;
  if ( a1 && *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) != *(_QWORD *)v2 )
  {
    return 0LL;
  }
  v4 = *(__int64 **)(*(_QWORD *)v2 + 144LL);
  if ( v4 )
  {
    v5 = *v4;
  }
  else
  {
    LODWORD(v5) = 0;
  }
  if ( !a1 )
  {
    return 0LL;
  }
  xxxActivateWindowWithOptions(a1, 0, 0, 1, 0);
  return (struct tagWND *)HMValidateHandleNoSecure(v5, 1);
}
