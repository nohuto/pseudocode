/*
 * XREFs of RtlQueryPackageClaims
 * Callers:
 *     AppModelPolicy_GetPolicy_Internal
 *     LdrAppxHandleIntegrityFailure
 *     LdrpConstructModernAppKeyName
 *     RtlQueryPackageIdentity
 *     RtlQueryPackageIdentityEx
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlGUIDFromString
 *     RtlStringCbPrintfExW
 *     ZwQuerySecurityAttributesToken
 */

NTSTATUS RtlQueryPackageClaims(
        HANDLE TokenHandle,
        PWSTR PackageFullName,
        PSIZE_T PackageSize,
        PWSTR AppId,
        PSIZE_T AppIdSize,
        PGUID DynamicId,
        PPS_PKG_CLAIM PkgClaim,
        PULONG64 AttributesPresent)
{
  unsigned __int8 v11; // bp
  ULONG v12; // edi
  NTSTATUS result; // eax
  HANDLE v14; // rdi
  __int64 v15; // rdx
  NTSTATUS v16; // eax
  NTSTATUS v17; // ebx
  size_t *v18; // rdi
  ULONG ReturnLength; // [rsp+40h] [rbp-3A8h] BYREF
  HANDLE TokenHandlea; // [rsp+48h] [rbp-3A0h] BYREF
  wchar_t *v21; // [rsp+50h] [rbp-398h] BYREF
  wchar_t *v22; // [rsp+58h] [rbp-390h] BYREF
  size_t *v23; // [rsp+60h] [rbp-388h]
  _BYTE Buffer[4]; // [rsp+68h] [rbp-380h] BYREF
  int v25; // [rsp+6Ch] [rbp-37Ch]
  __int64 v26; // [rsp+70h] [rbp-378h]

  TokenHandlea = TokenHandle;
  v23 = AppIdSize;
  v22 = 0LL;
  memset_thunk_772440563353939046(Buffer, 0, 0x330uLL);
  v21 = 0LL;
  ReturnLength = 0;
  if ( AttributesPresent )
  {
    *AttributesPresent = 0LL;
  }
  v11 = 1;
  if ( PkgClaim || (v12 = 1, AttributesPresent) )
  {
    v12 = 2;
  }
  result = ZwQuerySecurityAttributesToken(TokenHandlea, &Attributes, v12, Buffer, 0x330u, &ReturnLength);
  if ( result >= 0 )
  {
    v14 = TokenHandlea;
  }
  else
  {
    if ( result != STATUS_NOT_FOUND )
    {
      return result;
    }
    if ( v12 == 1 )
    {
      return result;
    }
    v14 = TokenHandlea;
    result = ZwQuerySecurityAttributesToken(TokenHandlea, &Attributes, 1u, Buffer, 0x330u, &ReturnLength);
    if ( result < 0 )
    {
      return result;
    }
    v11 = 0;
  }
  if ( !v25 )
  {
    return STATUS_NOT_FOUND;
  }
  v15 = v26;
  if ( PkgClaim )
  {
    if ( v11 )
    {
      *PkgClaim = **(PPS_PKG_CLAIM *)(v26 + 72);
    }
    else
    {
      *PkgClaim = 0LL;
    }
  }
  if ( AttributesPresent )
  {
    *AttributesPresent |= (2LL * v11) | 1;
    if ( ZwQuerySecurityAttributesToken(v14, &stru_180173EA0, 1u, 0LL, 0, &ReturnLength) == STATUS_BUFFER_TOO_SMALL )
    {
      *AttributesPresent |= 4uLL;
    }
    v16 = ZwQuerySecurityAttributesToken(v14, &stru_180173EB0, 1u, 0LL, 0, &ReturnLength);
    v15 = v26;
    if ( v16 == STATUS_BUFFER_TOO_SMALL )
    {
      *AttributesPresent |= 8uLL;
    }
  }
  if ( PackageFullName )
  {
    if ( !PackageSize )
    {
      return STATUS_INVALID_PARAMETER;
    }
    result = RtlStringCbPrintfExW(
               PackageFullName,
               *PackageSize,
               &v21,
               (size_t *)&TokenHandlea,
               2048,
               (wchar_t *)L"%wZ",
               *(_QWORD *)(v15 + 32));
    v17 = result;
    if ( result < 0 )
    {
      return result;
    }
    v15 = v26;
    *PackageSize = (char *)v21 - (char *)PackageFullName + 2;
  }
  else
  {
    v17 = 0;
    if ( PackageSize )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  if ( !AppId )
  {
LABEL_34:
    if ( DynamicId )
    {
      *DynamicId = 0LL;
      if ( *(_DWORD *)(v15 + 24) > 3u )
      {
        RtlGUIDFromString((PCUNICODE_STRING)(*(_QWORD *)(v15 + 32) + 48LL), DynamicId);
      }
    }
    return v17;
  }
  if ( *(_DWORD *)(v15 + 24) < 2u )
  {
    return STATUS_ATTRIBUTE_NOT_PRESENT;
  }
  v18 = v23;
  result = RtlStringCbPrintfExW(AppId, *v23, &v22, 0LL, 2048, (wchar_t *)L"%wZ", *(_QWORD *)(v15 + 32) + 16LL);
  v17 = result;
  if ( result >= 0 )
  {
    v15 = v26;
    *v18 = (char *)v22 - (char *)AppId + 2;
    goto LABEL_34;
  }
  return result;
}
