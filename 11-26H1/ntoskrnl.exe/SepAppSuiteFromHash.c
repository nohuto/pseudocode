/*
 * XREFs of SepAppSuiteFromHash
 * Callers:
 *     SepAppIdentityFromPackageInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 */

__int64 __fastcall SepAppSuiteFromHash(__int64 a1, __int64 a2, _QWORD *a3)
{
  ULONG v5; // eax
  _DWORD *Pool2; // rax
  _DWORD *v7; // rbx
  NTSTATUS v9; // edi
  __int64 v10; // rax
  __int64 v11; // rdx
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+68h] [rbp+20h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 5120;
  v5 = RtlLengthRequiredSid(8u);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v5, 'iSeS');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v9 = RtlInitializeSid(Pool2, &IdentifierAuthority, 8u);
  if ( v9 >= 0 )
  {
    v7[2] = 5;
    v10 = 0LL;
    do
    {
      v11 = (unsigned int)(v10 + 1);
      v7[v11 + 2] = *(_DWORD *)(a1 + 4 * v10);
      v10 = v11;
    }
    while ( (unsigned int)v11 < 7 );
    *a3 = v7;
    return 0LL;
  }
  else
  {
    ExFreePoolWithTag(v7, 0);
    return (unsigned int)v9;
  }
}
