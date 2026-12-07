/*
 * XREFs of ?SessionUninitialize@UmfdHostLifeTimeManager@@CAXXZ
 * Callers:
 *     UmfdSessionUninitialize
 * Callees:
 *     <none>
 */

void __fastcall UmfdHostLifeTimeManager::SessionUninitialize(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = *(_QWORD **)(W32GetSessionState(a1, a2) + 96);
  v3 = (void *)v2[3025];
  if ( v3 )
  {
    Win32FreePool(v3);
    v2[3025] = 0LL;
  }
  v4 = (void *)v2[3026];
  if ( v4 )
  {
    Win32FreePool(v4);
    v2[3026] = 0LL;
  }
  v5 = (void *)v2[3027];
  if ( v5 )
  {
    Win32FreePool(v5);
    v2[3027] = 0LL;
  }
  v6 = (void *)v2[3028];
  if ( v6 )
  {
    Win32FreePool(v6);
    v2[3028] = 0LL;
  }
}
