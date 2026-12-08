/*
 * XREFs of IsSysShadow
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     xxxAddShadow
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSysShadow(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 136);
  return **(_WORD **)(v2 + 8) == *(_WORD *)(W32GetUserSessionState(a1, a2) + 42510);
}
