/*
 * XREFs of LdrpFindOrPrepareEnclaveModule
 * Callers:
 *     LdrpEnclaveAddDependentModule
 *     LdrpLoadDependentModuleInternal
 * Callees:
 *     LdrpCreatePendingEnclaveModule
 *     LdrpFindLoadedEnclaveModule
 *     RtlEqualUnicodeString
 *     RtlPrefixUnicodeString
 */

__int64 __fastcall LdrpFindOrPrepareEnclaveModule(
        _QWORD *a1,
        const UNICODE_STRING *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 **a6,
        __int64 a7)
{
  UNICODE_STRING *v9; // rbx
  BOOLEAN v11; // al
  UNICODE_STRING *v12; // rcx
  __int64 result; // rax
  __int64 v14; // [rsp+40h] [rbp-38h]

  v9 = (UNICODE_STRING *)a2;
  *a6 = 0LL;
  if ( (a4 & 0x20) != 0 )
  {
    if ( RtlEqualUnicodeString(&stru_180173E50, a2, 1u) )
    {
      if ( a5 == a1[15] || a5 == a1[16] )
      {
        v9 = (UNICODE_STRING *)&unk_180173E30;
      }
    }
    else
    {
      v11 = RtlPrefixUnicodeString(&stru_180173E40, v9, 1u);
      v12 = (UNICODE_STRING *)&unk_180173E30;
      if ( !v11 )
      {
        v12 = v9;
      }
      v9 = v12;
    }
  }
  result = LdrpFindLoadedEnclaveModule((__int64)a1, v9, a6);
  if ( (_DWORD)result == -1073741515 )
  {
    return LdrpCreatePendingEnclaveModule(a1, (const void **)v9, a4, 8, a3, a5, a6, a7, v14);
  }
  return result;
}
