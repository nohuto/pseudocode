/*
 * XREFs of ?HKRemoveHotkeyIfEmptyPlaceholder@@YA_NPEAPEAUtagHOTKEY@@@Z
 * Callers:
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 * Callees:
 *     ??$FreeHotKey@PEAUtagHOTKEY@@@@YAXPEAUtagHOTKEY@@@Z
 */

char __fastcall HKRemoveHotkeyIfEmptyPlaceholder(struct tagHOTKEY **a1)
{
  __int64 v2; // rcx

  v2 = (__int64)*a1;
  if ( !_bittest16((const signed __int16 *)(v2 + 34), 8u) || *(_QWORD *)(v2 + 56) != v2 + 56 )
  {
    return 0;
  }
  *a1 = *(struct tagHOTKEY **)(v2 + 48);
  FreeHotKey<tagHOTKEY *>((signed __int16 *)v2);
  return 1;
}
