/*
 * XREFs of EtwpApplyPackageIdFilter
 * Callers:
 *     EtwpApplyScopeFilters
 *     EtwpApplyTransientFilters
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     memset_0
 *     ObFastDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     RtlQueryPackageIdentity
 *     SeSecurityAttributePresent
 */

char __fastcall EtwpApplyPackageIdFilter(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  char v7; // di
  void *v8; // r15
  char v9; // bl
  unsigned int v10; // ebx
  unsigned __int16 i; // si
  char v12; // bp
  unsigned int v13; // ebx
  unsigned __int16 j; // si
  char v15; // al
  ULONG_PTR PackageSize; // [rsp+30h] [rbp-2E8h] BYREF
  ULONG_PTR AppIdSize[2]; // [rsp+38h] [rbp-2E0h] BYREF
  WCHAR PackageFullName[128]; // [rsp+48h] [rbp-2D0h] BYREF
  WCHAR AppId[196]; // [rsp+148h] [rbp-1D0h] BYREF

  memset_0(&PackageSize, 0, 0x2A0uLL);
  if ( !a2 && !a3 )
  {
    return 1;
  }
  v7 = 0;
  v8 = (void *)PsReferencePrimaryTokenWithTag(*(_QWORD *)(a1 + 80), 0x746C6644u);
  v9 = SeSecurityAttributePresent((__int64)v8, (const UNICODE_STRING *)&PspSysAppIdClaim);
  SeSecurityAttributePresent((__int64)v8, (const UNICODE_STRING *)&PspPackagedAppClaim);
  if ( v9 )
  {
    PackageSize = 256LL;
    AppIdSize[0] = 130LL;
    if ( RtlQueryPackageIdentity(v8, PackageFullName, &PackageSize, AppId, AppIdSize, 0LL) >= 0 )
    {
      v7 = 1;
      if ( a2 )
      {
        v10 = (PackageSize >> 1) - 1;
        for ( i = 0; i < *a2; ++i )
        {
          if ( a2[8 * i + 4] == v10 && !wcsnicmp(*(const wchar_t **)&a2[8 * i + 8], PackageFullName, v10) )
          {
            goto LABEL_14;
          }
        }
        v12 = 0;
      }
      else
      {
LABEL_14:
        v12 = 1;
      }
      if ( a3 )
      {
        v13 = (AppIdSize[0] >> 1) - 1;
        for ( j = 0; j < *a3; ++j )
        {
          if ( a3[8 * j + 4] == v13 && !wcsnicmp(*(const wchar_t **)&a3[8 * j + 8], AppId, v13) )
          {
            goto LABEL_22;
          }
        }
        v15 = 0;
      }
      else
      {
LABEL_22:
        v15 = 1;
      }
      if ( !v12 || !v15 )
      {
        v7 = 0;
      }
    }
  }
  ObFastDereferenceObject((signed __int64 *)(*(_QWORD *)(a1 + 80) + 584LL), (ULONG_PTR)v8, 0x746C6644u);
  return v7;
}
