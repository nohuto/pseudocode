/*
 * XREFs of ?CleanupFeedbackData@@YAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     ?Uninitialize@CPointerFeedback@@SAXXZ
 */

void __fastcall CleanupFeedbackData(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 37488) )
  {
    v3 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 37488);
    if ( *(_QWORD *)(v3 + 72) )
    {
      v4 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 37488);
      Win32FreePool(*(void **)(v4 + 72));
      *(_QWORD *)(v4 + 72) = 0LL;
      v3 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 37488);
      *(_QWORD *)(v3 + 72) = 0LL;
    }
  }
  CPointerFeedback::Uninitialize(v3, v2);
}
