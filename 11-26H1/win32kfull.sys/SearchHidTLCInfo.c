/*
 * XREFs of SearchHidTLCInfo
 * Callers:
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 * Callees:
 *     <none>
 */

__int64 *__fastcall SearchHidTLCInfo(int a1, int a2, __int64 a3)
{
  __int16 v3; // di
  __int16 v4; // si
  int v5; // edx
  int v6; // ecx
  __int64 *i; // rbx
  __int64 v8; // r8

  v3 = a2;
  v4 = a1;
  for ( i = *(__int64 **)(W32GetUserSessionState(a1, a2, a3) + 184);
        i != (__int64 *)(W32GetUserSessionState(v6, v5, v8) + 184);
        i = (__int64 *)*i )
  {
    if ( *((_WORD *)i + 8) == v4 && *((_WORD *)i + 9) == v3 )
    {
      return i;
    }
  }
  return 0LL;
}
