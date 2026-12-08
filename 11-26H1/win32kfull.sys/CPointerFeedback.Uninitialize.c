/*
 * XREFs of ?Uninitialize@CPointerFeedback@@SAXXZ
 * Callers:
 *     ?CleanupFeedbackData@@YAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CPointerFeedback::Uninitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  void *v3; // rcx

  v3 = *(void **)(W32GetUserSessionState(a1, a2) + 37488);
  if ( v3 )
  {
    Win32FreePool(v3);
  }
  *(_QWORD *)(W32GetUserSessionState(v3, v2) + 37488) = 0LL;
}
