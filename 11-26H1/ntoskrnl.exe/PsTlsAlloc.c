/*
 * XREFs of PsTlsAlloc
 * Callers:
 *     PspTlsInitialize
 * Callees:
 *     PspTlsAlloc
 *     PsTlsFree
 */

__int64 __fastcall PsTlsAlloc(__int64 a1, int a2, _DWORD *a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0;
  if ( a2 )
  {
    return 3221225485LL;
  }
  result = PspTlsAlloc(a1, &v9, (__int64)a3, a4);
  if ( (int)result >= 0 )
  {
    if ( v9 <= PspTlsPreAllocatedSlotCount + 2 )
    {
      *a3 = v9;
      return 0LL;
    }
    else
    {
      PsTlsFree(v9, v6, v7, v8);
      return 3221225495LL;
    }
  }
  return result;
}
