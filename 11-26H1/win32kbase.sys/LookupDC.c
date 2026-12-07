/*
 * XREFs of LookupDC
 * Callers:
 *     xxxEnumDisplayMonitors
 * Callees:
 *     <none>
 */

__int64 *__fastcall LookupDC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  int v4; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 *i; // rbx
  int v10; // eax

  v3 = 0LL;
  v4 = a2;
  v8 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 58104);
  for ( i = *(__int64 **)(v8 + 24); ; i = (__int64 *)*i )
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 58104) + 24LL;
    if ( i == (__int64 *)v8 )
    {
      break;
    }
    v10 = *((_DWORD *)i + 12);
    if ( (v10 & 0x400800) == 0 && i[2] == a1 && (v10 & 0x1000) != 0 && (!v4 || !i[9]) )
    {
      return i;
    }
  }
  return (__int64 *)v3;
}
