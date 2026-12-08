/*
 * XREFs of CreateBitmapStrip
 * Callers:
 *     xxxSetWindowNCMetrics
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     CleanupOEMBitmaps
 *     CreateGlobalDpiBitmapStrip
 *     GreTextInitialized
 */

__int64 __fastcall CreateBitmapStrip(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebp
  __int64 v6; // rsi
  __int64 v7; // rbx
  int i; // edi

  if ( !(unsigned int)GreTextInitialized(a1, a2) )
  {
    return 1LL;
  }
  CleanupOEMBitmaps();
  v5 = 0;
  v6 = W32GetUserSessionState(v4, v3) + 44296;
  v7 = v6;
  for ( i = 29; i < 39; i += 2 )
  {
    if ( *(_QWORD *)v7 )
    {
      HMAssignmentUnlock(v6 + 16LL * v5);
    }
    *(_DWORD *)(v7 + 8) = i;
    ++v5;
    v7 += 16LL;
  }
  return CreateGlobalDpiBitmapStrip(0);
}
