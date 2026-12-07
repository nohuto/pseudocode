/*
 * XREFs of SepAppIdentityFromHash
 * Callers:
 *     SepAppIdentityFromImageHash
 *     SepAppIdentityFromPackageInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 */

__int64 __fastcall SepAppIdentityFromHash(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  ULONG v7; // eax
  _DWORD *Pool2; // rax
  _DWORD *v9; // rbx
  NTSTATUS v11; // edi
  __int64 v12; // rax
  __int64 v13; // rdx
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 5120;
  v7 = RtlLengthRequiredSid(8u);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7, 'iSeS');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v11 = RtlInitializeSid(Pool2, &IdentifierAuthority, 8u);
  if ( v11 >= 0 )
  {
    v9[2] = a3;
    v12 = 0LL;
    do
    {
      v13 = (unsigned int)(v12 + 1);
      v9[v13 + 2] = *(_DWORD *)(a1 + 4 * v12);
      v12 = v13;
    }
    while ( (unsigned int)v13 < 7 );
    *a4 = v9;
    return 0LL;
  }
  else
  {
    ExFreePoolWithTag(v9, 0);
    return (unsigned int)v11;
  }
}
