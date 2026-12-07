/*
 * XREFs of ?xxxLoadSomeStrings@@YAXXZ
 * Callers:
 *     xxxInitWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     xxxClientLoadStringW
 */

void __fastcall xxxLoadSomeStrings(int a1, int a2, __int64 a3)
{
  int v3; // esi
  __int64 v4; // rbp
  __int64 v5; // rdx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // ecx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  __int64 v12; // rbx

  v3 = 0;
  v4 = 0LL;
  do
  {
    v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21040);
    *(_DWORD *)(v5 + v4 + 968) = v3 + 800;
    v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 21040);
    *(_DWORD *)(v8 + v4 + 964) = v3 + 1;
    UserSessionState = W32GetUserSessionState(v9, v8, v10);
    xxxClientLoadStringW(v3 + 800, *(_QWORD *)(UserSessionState + 21040) + 932LL + 40LL * (unsigned int)v3, 15);
    v4 += 40LL;
    ++v3;
  }
  while ( v3 < 11 );
  v12 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21040) + 7088LL;
  xxxClientLoadStringW(900, v12, 15);
  xxxClientLoadStringW(901, v12 + 30, 15);
  xxxClientLoadStringW(902, v12 + 60, 20);
  xxxClientLoadStringW(903, v12 + 100, 20);
  xxxClientLoadStringW(905, v12 + 180, 15);
  xxxClientLoadStringW(904, v12 + 140, 20);
}
