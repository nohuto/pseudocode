/*
 * XREFs of PopReadyParentSleep
 * Callers:
 *     PopCompleteNotifyTransitionCommon
 * Callees:
 *     <none>
 */

bool __fastcall PopReadyParentSleep(__int64 *a1, __int64 a2, unsigned __int8 a3, char a4)
{
  char v4; // r10
  __int64 *v9; // rax
  __int64 **v10; // rdx
  __int64 v11; // rdx
  __int64 **v12; // rax
  __int64 v13; // r8

  v4 = 0;
  if ( (!a4 || (a1[75] & 0x30000) != 0) && (*((_DWORD *)a1 + 23))-- == 1 )
  {
    v9 = (__int64 *)*a1;
    if ( *(__int64 **)(*a1 + 8) != a1
      || (v10 = (__int64 **)a1[1], *v10 != a1)
      || (*v10 = v9,
          v9[1] = (__int64)v10,
          v11 = 9LL * *((unsigned __int8 *)a1 + 56),
          v12 = *(__int64 ***)(a2 + 72LL * *((unsigned __int8 *)a1 + 56) + 48),
          v13 = a2 + 40 + 72LL * *((unsigned __int8 *)a1 + 56),
          *v12 != (__int64 *)v13) )
    {
      __fastfail(3u);
    }
    a1[1] = (__int64)v12;
    *a1 = v13;
    *v12 = a1;
    *(_QWORD *)(a2 + 8 * v11 + 48) = a1;
    return *((_BYTE *)a1 + 56) == a3;
  }
  return v4;
}
