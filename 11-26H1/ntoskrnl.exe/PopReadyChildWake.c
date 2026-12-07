/*
 * XREFs of PopReadyChildWake
 * Callers:
 *     PopCompleteNotifyTransitionCommon
 * Callees:
 *     <none>
 */

bool __fastcall PopReadyChildWake(__int64 *a1, __int64 a2, unsigned __int8 a3, char a4)
{
  char v6; // dl
  __int64 *v7; // rax
  __int64 **v8; // r8
  __int64 v9; // r8
  __int64 **v10; // rax
  __int64 v11; // r9

  if ( a4 && (a1[75] & 0x30000) == 0 )
  {
    return 0;
  }
  v6 = 0;
  if ( ++*((_DWORD *)a1 + 25) >= *((_DWORD *)a1 + 24) )
  {
    v7 = (__int64 *)*a1;
    if ( *(__int64 **)(*a1 + 8) != a1
      || (v8 = (__int64 **)a1[1], *v8 != a1)
      || (*v8 = v7,
          v7[1] = (__int64)v8,
          v9 = 9LL * *((unsigned __int8 *)a1 + 56),
          v10 = *(__int64 ***)(a2 + 72LL * *((unsigned __int8 *)a1 + 56) + 64),
          v11 = a2 + 56 + 72LL * *((unsigned __int8 *)a1 + 56),
          *v10 != (__int64 *)v11) )
    {
      __fastfail(3u);
    }
    *a1 = v11;
    a1[1] = (__int64)v10;
    *v10 = a1;
    *(_QWORD *)(a2 + 8 * v9 + 64) = a1;
    return *((_BYTE *)a1 + 56) == a3;
  }
  return v6;
}
