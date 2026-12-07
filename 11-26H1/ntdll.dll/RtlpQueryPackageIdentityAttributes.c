/*
 * XREFs of RtlpQueryPackageIdentityAttributes
 * Callers:
 *     RtlQueryPackageClaimsEx
 * Callees:
 *     ZwQuerySecurityAttributesToken
 */

NTSTATUS __fastcall RtlpQueryPackageIdentityAttributes(
        HANDLE TokenHandle,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  _QWORD *v5; // rbx
  unsigned __int8 v9; // r15
  ULONG v10; // r14d
  NTSTATUS result; // eax
  __int64 v12; // rax
  ULONG ReturnLength; // [rsp+68h] [rbp+10h] BYREF

  v5 = a5;
  ReturnLength = 0;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v9 = 1;
  if ( a4 || (v10 = 1, v5) )
  {
    v10 = 2;
  }
  result = ZwQuerySecurityAttributesToken(TokenHandle, &Attributes, v10, (PVOID)a3, 0x330u, &ReturnLength);
  if ( result < 0 )
  {
    if ( v10 == 1 )
    {
      return result;
    }
    if ( result != STATUS_NOT_FOUND )
    {
      return result;
    }
    result = ZwQuerySecurityAttributesToken(TokenHandle, &Attributes, 1u, (PVOID)a3, 0x330u, &ReturnLength);
    if ( result < 0 )
    {
      return result;
    }
    v9 = 0;
  }
  if ( !*(_DWORD *)(a3 + 4) )
  {
    return STATUS_NOT_FOUND;
  }
  if ( a4 )
  {
    if ( v9 )
    {
      v12 = **(_QWORD **)(*(_QWORD *)(a3 + 8) + 72LL);
    }
    else
    {
      v12 = 0LL;
    }
    *a4 = v12;
  }
  if ( v5 )
  {
    *v5 |= (2LL * v9) | 1;
    if ( ZwQuerySecurityAttributesToken(TokenHandle, &stru_180173EA0, 1u, 0LL, 0, &ReturnLength) == STATUS_BUFFER_TOO_SMALL )
    {
      *v5 |= 4uLL;
    }
    if ( ZwQuerySecurityAttributesToken(TokenHandle, &stru_180173EB0, 1u, 0LL, 0, &ReturnLength) == STATUS_BUFFER_TOO_SMALL )
    {
      *v5 |= 8uLL;
    }
  }
  return 0;
}
