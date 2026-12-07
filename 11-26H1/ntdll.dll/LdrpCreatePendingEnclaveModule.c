/*
 * XREFs of LdrpCreatePendingEnclaveModule
 * Callers:
 *     LdrLoadEnclaveModule
 *     LdrpFindOrPrepareEnclaveModule
 * Callees:
 *     LdrpAllocatePlaceHolder
 *     RtlEqualUnicodeString
 */

__int64 __fastcall LdrpCreatePendingEnclaveModule(
        _QWORD *a1,
        const void **a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        __int64 a8)
{
  __int64 result; // rax
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // [rsp+40h] [rbp-18h] BYREF

  v13 = 0LL;
  result = LdrpAllocatePlaceHolder(a2, a5, a3, a4, a6, (__int64)&v13, a8);
  if ( (int)result >= 0 )
  {
    v11 = v13;
    *(_QWORD *)(v13[22] + 176LL) = a1;
    v12 = (_QWORD *)a1[13];
    if ( (_QWORD *)*v12 != a1 + 12 )
    {
      __fastfail(3u);
    }
    v11[1] = v12;
    *v11 = a1 + 12;
    *v12 = v11;
    a1[13] = v11;
    if ( a7 )
    {
      *a7 = v11;
    }
    if ( RtlEqualUnicodeString((PCUNICODE_STRING)a2, &stru_180173E70, 1u) )
    {
      a1[15] = v11;
    }
    else if ( RtlEqualUnicodeString((PCUNICODE_STRING)a2, &stru_180173E60, 1u) )
    {
      a1[16] = v11;
    }
    return 0LL;
  }
  return result;
}
