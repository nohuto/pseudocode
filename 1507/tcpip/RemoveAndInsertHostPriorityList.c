/*
 * XREFs of RemoveAndInsertHostPriorityList @ 0x1C0125144
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00411B0 (TcpPeriodicTimeoutHandler.c)
 *     NeedToOffloadConnection @ 0x1C01230B4 (NeedToOffloadConnection.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall RemoveAndInsertHostPriorityList(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r8
  __int64 **v3; // rax
  __int64 v4; // rax
  __int64 *result; // rax
  __int64 v6; // rcx

  v2 = (__int64 *)*a2;
  v3 = (__int64 **)a2[1];
  if ( *(__int64 **)(*a2 + 8) != a2 || *v3 != a2 )
    __fastfail(3u);
  *v3 = v2;
  v2[1] = (__int64)v3;
  --*(_DWORD *)(a2[13] + 16);
  v4 = *((int *)a2 + 24);
  a2[13] = 0LL;
  result = (__int64 *)(a1 + 8 * (v4 + 2 * v4 + 49));
  v6 = *result;
  *a2 = *result;
  a2[1] = (__int64)result;
  if ( *(__int64 **)(v6 + 8) != result )
    __fastfail(3u);
  *(_QWORD *)(v6 + 8) = a2;
  *result = (__int64)a2;
  ++*((_DWORD *)result + 4);
  a2[13] = (__int64)result;
  return result;
}
