/*
 * XREFs of ??$FreeIsolatedType@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callers:
 *     SURFACE_Allocate
 * Callees:
 *     memset
 */

void __fastcall FreeIsolatedType<NSInstrumentation::CLookAsideTypeIsolation<180224,704>>(void *a1)
{
  __int64 v2; // rdi

  v2 = **(_QWORD **)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 4384LL);
  if ( v2 )
  {
    memset(a1, 0, 0x2C0uLL);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v2 + 48), a1);
  }
}
