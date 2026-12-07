/*
 * XREFs of ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 * Callers:
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?ScrutinizeFontLoad@@YAJW4FontSource@@PEBG@Z
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     FinishStockFontInit
 *     GreTextInitialized
 * Callees:
 *     <none>
 */

bool __fastcall UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread(__int64 a1, __int64 a2)
{
  return *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 24192LL) == (_QWORD)KeGetCurrentThread();
}
