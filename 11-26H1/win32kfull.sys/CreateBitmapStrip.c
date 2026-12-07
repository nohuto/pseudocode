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
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  int v6; // ebp
  __int64 v7; // rsi
  __int64 v8; // rbx
  int i; // edi

  if ( !(unsigned int)GreTextInitialized(a1, a2) )
  {
    return 1LL;
  }
  CleanupOEMBitmaps();
  v6 = 0;
  v7 = W32GetUserSessionState(v4, v3, v5) + 44296;
  v8 = v7;
  for ( i = 29; i < 39; i += 2 )
  {
    if ( *(_QWORD *)v8 )
    {
      HMAssignmentUnlock(v7 + 16LL * v6);
    }
    *(_DWORD *)(v8 + 8) = i;
    ++v6;
    v8 += 16LL;
  }
  return CreateGlobalDpiBitmapStrip(0);
}
