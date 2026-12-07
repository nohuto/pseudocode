/*
 * XREFs of IopIoRateStartRateControl
 * Callers:
 *     IoStartIoRateControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseRundownProtection_0
 *     IoDiskIoAttributionQuery
 */

__int64 __fastcall IopIoRateStartRateControl(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7)
{
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v13; // [rsp+50h] [rbp-61h] BYREF
  __int128 v14; // [rsp+58h] [rbp-59h] BYREF
  __int128 v15; // [rsp+68h] [rbp-49h]
  __int128 v16; // [rsp+78h] [rbp-39h] BYREF
  __m128i v17; // [rsp+88h] [rbp-29h]
  __int128 v18; // [rsp+98h] [rbp-19h] BYREF
  __int128 v19; // [rsp+A8h] [rbp-9h]

  v16 = 0LL;
  v13 = 0LL;
  v17 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)IopIoRateExtensionHost) )
  {
    IoDiskIoAttributionQuery(a5, &v16, &v14);
    v10 = *(_QWORD *)(a5 + 24);
    *(_QWORD *)&v19 = *((_QWORD *)&v15 + 1) + v17.m128i_i64[0];
    *((_QWORD *)&v19 + 1) = *((_QWORD *)&v15 + 1) + _mm_srli_si128(v17, 8).m128i_u64[0];
    *(_QWORD *)&v18 = v14 + v16;
    *((_QWORD *)&v18 + 1) = *((_QWORD *)&v14 + 1) + *((_QWORD *)&v16 + 1);
    v11 = guard_dispatch_icall_no_overrides(a1, 15LL, a3, a4, &v18, v10, &v13, a7);
    if ( v11 >= 0 )
    {
      v11 = 0;
      *a6 = v13;
      v13 = 0LL;
    }
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 88));
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return (unsigned int)v11;
}
