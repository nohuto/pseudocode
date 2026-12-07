/*
 * XREFs of PdcPoBlockSessionSwitchEx
 * Callers:
 *     <none>
 * Callees:
 *     PoBlockConsoleSwitchEx
 *     PopDispatchStateCallout
 */

__int64 __fastcall PdcPoBlockSessionSwitchEx(char a1, ULONG *a2, _QWORD *a3)
{
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+40h] [rbp-18h]
  ULONG v7; // [rsp+60h] [rbp+8h] BYREF

  v5 = 0LL;
  DWORD2(v5) = 1;
  v6 = 0LL;
  v4 = 0LL;
  if ( a1 )
  {
    return PoBlockConsoleSwitchEx((__int64)&v4, a2, a3);
  }
  v7 = *a2;
  LODWORD(v6) = 7;
  PopDispatchStateCallout((__int64)&v4, (int *)&v7);
  return 0LL;
}
