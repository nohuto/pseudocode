/*
 * XREFs of PsTlsGetValue
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PsTlsGetValue(int a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // r8
  __int64 v4; // rax
  int v5; // r10d
  __int64 v6; // rdx
  __int64 *v7; // rax
  __int64 v8; // rax

  CurrentThread = KeGetCurrentThread();
  if ( (*(_DWORD *)&CurrentThread[1].UserAffinityPrimaryGroup & 3) != 0 )
  {
    return 3221225547LL;
  }
  if ( (unsigned int)(a1 - 1) > 0xEE )
  {
    return 3221225485LL;
  }
  v4 = *(_QWORD *)&CurrentThread[1].UserAffinityPrimaryGroup;
  if ( v4 )
  {
    v5 = a1 + 16;
    _BitScanReverse((unsigned int *)&a1, a1 + 16);
    v6 = *(_QWORD *)(v4 + 8LL * (unsigned int)(a1 - 4));
    if ( v6 && (v7 = (__int64 *)(v6 + 8 * (3LL * (v5 ^ (unsigned int)(1 << a1)) + 1))) != 0LL )
    {
      v8 = *v7;
    }
    else
    {
      v8 = 0LL;
    }
    *a2 = v8;
    return 0LL;
  }
  else
  {
    *a2 = 0LL;
    return 0LL;
  }
}
