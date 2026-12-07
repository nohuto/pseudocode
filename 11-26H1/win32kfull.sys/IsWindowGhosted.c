/*
 * XREFs of ?IsWindowGhosted@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?xxxHandleGhostRelatedWindowDestruction@@YAXPEAUtagWND@@@Z
 *     ?xxxHandleHealthyThread@@YAXPEAUtagTHREADINFO@@@Z
 *     xxxSetWindowPosAndBand
 * Callees:
 *     ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 */

char __fastcall IsWindowGhosted(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int16 *v5; // rdx
  __int16 v6; // bx
  char v7; // di
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9

  v5 = *(__int16 **)(*((_QWORD *)a1 + 17) + 8LL);
  v6 = *v5;
  v7 = 0;
  v8 = *(_QWORD *)(W32GetUserSessionState(a1, v5, a3, a4) + 21040);
  if ( v6 != *(_WORD *)(v8 + 900) && (GetGhostProp(a1, v8, v9, v10) || GetFrostProp(a1, v11, v12, v13)) )
  {
    return 1;
  }
  return v7;
}
