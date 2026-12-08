/*
 * XREFs of ?xxxLoadSomeStrings@@YAXXZ
 * Callers:
 *     xxxInitWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     xxxClientLoadStringW
 */

void __fastcall xxxLoadSomeStrings(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 v3; // rbp
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rbx

  v2 = 0;
  v3 = 0LL;
  do
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040);
    *(_DWORD *)(v4 + v3 + 968) = v2 + 800;
    v6 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 21040);
    *(_DWORD *)(v6 + v3 + 964) = v2 + 1;
    UserSessionState = W32GetUserSessionState(v7, v6);
    xxxClientLoadStringW(v2 + 800, *(_QWORD *)(UserSessionState + 21040) + 932LL + 40LL * (unsigned int)v2, 15);
    v3 += 40LL;
    ++v2;
  }
  while ( v2 < 11 );
  v9 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040) + 7088LL;
  xxxClientLoadStringW(900, v9, 15);
  xxxClientLoadStringW(901, v9 + 30, 15);
  xxxClientLoadStringW(902, v9 + 60, 20);
  xxxClientLoadStringW(903, v9 + 100, 20);
  xxxClientLoadStringW(905, v9 + 180, 15);
  xxxClientLoadStringW(904, v9 + 140, 20);
}
