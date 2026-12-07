/*
 * XREFs of NtGdiWaitForTextReady
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 */

_BOOL8 __fastcall NtGdiWaitForTextReady(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // ebx
  ULONG v5; // eax

  v2 = UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(a1, a2);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = RtlNtStatusToDosError(v2);
    EngSetLastError(v5);
  }
  return v3 >= 0;
}
