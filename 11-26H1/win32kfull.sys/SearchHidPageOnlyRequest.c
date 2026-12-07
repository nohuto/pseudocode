/*
 * XREFs of ?SearchHidPageOnlyRequest@@YAPEAUtagHID_PAGEONLY_REQUEST@@G@Z
 * Callers:
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 * Callees:
 *     <none>
 */

struct tagHID_PAGEONLY_REQUEST *__fastcall SearchHidPageOnlyRequest(int a1, int a2, __int64 a3)
{
  __int16 v3; // di
  int v4; // edx
  int v5; // ecx
  __int64 *i; // rbx
  __int64 v7; // r8

  v3 = a1;
  for ( i = *(__int64 **)(W32GetUserSessionState(a1, a2, a3) + 200);
        i != (__int64 *)(W32GetUserSessionState(v5, v4, v7) + 200);
        i = (__int64 *)*i )
  {
    if ( *((_WORD *)i + 8) == v3 )
    {
      return (struct tagHID_PAGEONLY_REQUEST *)i;
    }
  }
  return 0LL;
}
