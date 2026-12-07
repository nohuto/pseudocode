/*
 * XREFs of IsSysShadow
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     xxxAddShadow
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSysShadow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx

  v4 = *(_QWORD *)(a1 + 136);
  return **(_WORD **)(v4 + 8) == *(_WORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 42510);
}
