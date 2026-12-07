/*
 * XREFs of ?xxxSetAndDrawMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@@Z
 * Callers:
 *     ?xxxSPISetMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@H@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetMinMetrics
 *     xxxInternalInvalidate
 *     xxxMetricsRecalc
 */

__int64 __fastcall xxxSetAndDrawMinMetrics(struct _UNICODE_STRING *a1, struct tagMINIMIZEDMETRICS *a2, __int64 a3)
{
  struct _UNICODE_STRING *v4; // rdi
  __int64 v5; // r8
  int v6; // esi
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  int v10; // ebp
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // r8
  struct tagWND *v17; // rbx
  int v18; // r8d
  int v19; // edi
  __int64 v20; // r9

  v4 = a1;
  v5 = *(_QWORD *)(W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3) + 21040);
  v6 = *(_DWORD *)(v5 + 2124);
  v9 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v5) + 21040);
  v10 = *(_DWORD *)(v9 + 2128);
  SetMinMetrics(v4, (__int128 *)a2, v9);
  v14 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13) + 21040);
  LODWORD(v4) = *(_DWORD *)(v14 + 2124);
  v17 = 0LL;
  v18 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v15, v16) + 21040) + 2128LL) - v10;
  v19 = (_DWORD)v4 - v6;
  if ( v19 || v18 )
  {
    xxxMetricsRecalc(4, v19, v18, 0, 0, 0, 0);
  }
  if ( *((_QWORD *)PtiCurrent() + 61) )
  {
    v17 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL);
  }
  xxxInternalInvalidate(v17, (HRGN)1, 0x10485u, v20);
  return 1LL;
}
