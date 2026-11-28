/*
 * XREFs of IppGetNextRoute @ 0x1C015C848
 * Callers:
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C017A444 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C0058E68 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0058F30 (RtlReleaseScalableReadLock.c)
 *     IppFindRoute @ 0x1C008393C (IppFindRoute.c)
 */

volatile signed __int32 *__fastcall IppGetNextRoute(__int64 a1, __int64 a2, int a3, _QWORD *a4, const void *a5)
{
  __int64 v5; // rsi
  volatile signed __int32 *v9; // rbx
  _QWORD *v10; // r8
  _QWORD *v11; // r14
  _QWORD *Route; // rax
  _QWORD *v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  _QWORD *v16[2]; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v17[24]; // [rsp+58h] [rbp-18h] BYREF
  KIRQL v18; // [rsp+A0h] [rbp+30h] BYREF
  int v19; // [rsp+A8h] [rbp+38h] BYREF
  int v20; // [rsp+B0h] [rbp+40h] BYREF

  v20 = a3;
  v5 = a1 + 192;
  v19 = 2;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(a1 + 192), (unsigned int *)&v15, &v18);
  v9 = 0LL;
  if ( a2 )
  {
    if ( !(unsigned int)PtGetExactMatch(*(_QWORD *)(v5 + 320), a2, (unsigned __int16)v20, v17, v16) )
    {
      v10 = a4;
      v11 = v16[0];
      Route = IppFindRoute(*(_QWORD *)(a1 + 120), v16[0], v10, a5);
      if ( Route )
      {
        v13 = (_QWORD *)Route[1];
        if ( v13 != v11 + 1 )
        {
          v9 = (volatile signed __int32 *)(v13 - 1);
LABEL_11:
          _InterlockedIncrement(v9 + 8);
          goto LABEL_12;
        }
      }
    }
  }
  ((void (__fastcall *)(_QWORD, __int64, int *, _QWORD, _QWORD, _WORD, int *, _QWORD **, __int64))PtEnumOverTable)(
    *(_QWORD *)(v5 + 320),
    a2,
    &v20,
    0LL,
    0LL,
    0,
    &v19,
    v16,
    v15);
  if ( v19 && (v19 != 1 || !a2) )
  {
    v9 = (volatile signed __int32 *)v16[0];
    if ( a2 )
      v9 = (volatile signed __int32 *)v16[1];
    goto LABEL_11;
  }
LABEL_12:
  RtlReleaseScalableReadLock(v5, v15, v18);
  return v9;
}
