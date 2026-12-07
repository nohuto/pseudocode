/*
 * XREFs of EtwpQueryTokenPackageInfo
 * Callers:
 *     EtwpBuildProcessEvent
 *     EtwpPsProvProcessEnumCallback
 *     EtwQueryProcessTelemetryInfo
 *     EtwTraceAppStateChange
 * Callees:
 *     RtlQueryPackageIdentity
 *     RtlStringCchCopyNExW
 *     SeSecurityAttributePresent
 *     wcschr
 */

int __fastcall EtwpQueryTokenPackageInfo(HANDLE TokenHandle, WCHAR *PackageSize, _DWORD *a3)
{
  PSIZE_T v3; // rsi
  char v7; // bl
  wchar_t *v8; // rax
  char v9; // r12
  unsigned __int64 v10; // rdx
  ULONG_PTR v11; // rcx
  ULONG_PTR v12; // rbx
  size_t v13; // r9
  size_t v14; // r15
  size_t v15; // rcx
  NTSTRSAFE_PWSTR v16; // rdx
  const wchar_t *v17; // rbx
  __int64 v18; // r11
  size_t v19; // rax
  NTSTRSAFE_PWSTR v20; // r9
  int v21; // r10d
  __int64 v22; // r8
  size_t cchDest; // [rsp+88h] [rbp+48h] BYREF
  NTSTRSAFE_PWSTR pszDest; // [rsp+98h] [rbp+58h] BYREF

  v3 = (PSIZE_T)(PackageSize + 4);
  *(_QWORD *)PackageSize = 0LL;
  *((_QWORD *)PackageSize + 1) = 0LL;
  v7 = SeSecurityAttributePresent((__int64)TokenHandle, (const UNICODE_STRING *)&PspSysAppIdClaim);
  LODWORD(v8) = SeSecurityAttributePresent((__int64)TokenHandle, (const UNICODE_STRING *)&PspPackagedAppClaim);
  v9 = (char)v8;
  if ( v7 )
  {
    *a3 |= 1u;
    *(_QWORD *)PackageSize = 256LL;
    *v3 = 130LL;
    LODWORD(v8) = RtlQueryPackageIdentity(
                    TokenHandle,
                    PackageSize + 12,
                    (PSIZE_T)PackageSize,
                    PackageSize + 140,
                    v3,
                    0LL);
    if ( (int)v8 < 0 )
    {
      *(_QWORD *)PackageSize = 0LL;
      *v3 = 0LL;
    }
    if ( v9 )
    {
      *a3 |= 8u;
    }
  }
  v10 = *(_QWORD *)PackageSize;
  if ( !*(_QWORD *)PackageSize )
  {
    *(_QWORD *)PackageSize = 2LL;
    v10 = 2LL;
    PackageSize[12] = 0;
  }
  v11 = *v3;
  if ( !*v3 )
  {
    *v3 = 2LL;
    v11 = 2LL;
    PackageSize[140] = 0;
  }
  *((_QWORD *)PackageSize + 2) = 2LL;
  PackageSize[205] = 0;
  if ( v10 > 2 && v11 > 2 )
  {
    v8 = wcschr(PackageSize + 12, 0x5Fu);
    if ( v8 )
    {
      v12 = (*(_QWORD *)PackageSize >> 1) - 1LL;
      if ( v12 > 0xD )
      {
        v13 = ((char *)v8 - (char *)PackageSize - 22) >> 1;
        v14 = (*((_QWORD *)PackageSize + 1) >> 1) - 1LL;
        v8 = (wchar_t *)(2 * (v14 + v13) + 30);
        if ( (unsigned __int64)v8 <= 0x104 )
        {
          pszDest = 0LL;
          cchDest = 130LL;
          LODWORD(v8) = RtlStringCchCopyNExW(
                          PackageSize + 205,
                          0x82uLL,
                          PackageSize + 12,
                          v13,
                          &pszDest,
                          &cchDest,
                          0x800u);
          if ( (int)v8 >= 0 )
          {
            LODWORD(v8) = RtlStringCchCopyNExW(
                            pszDest,
                            cchDest,
                            &PackageSize[v12 - 1],
                            0xDuLL,
                            &pszDest,
                            &cchDest,
                            0x800u);
            if ( (int)v8 >= 0 )
            {
              v15 = cchDest;
              if ( cchDest )
              {
                v16 = pszDest;
                if ( cchDest > 0x7FFFFFFF )
                {
                  *pszDest = 0;
                }
                else
                {
                  v17 = L"!";
                  v18 = 1LL;
                  v19 = cchDest;
                  v20 = pszDest;
                  v21 = 0;
                  v22 = 0LL;
                  while ( v18 )
                  {
                    if ( *v17 )
                    {
                      *v20++ = *v17++;
                      --v18;
                      ++v22;
                      if ( --v19 )
                      {
                        continue;
                      }
                    }
                    if ( !v19 )
                    {
                      --v20;
                      v21 = -2147483643;
                      --v22;
                    }
                    break;
                  }
                  *v20 = 0;
                  if ( v21 < 0 )
                  {
                    LODWORD(v8) = -1;
                    if ( (v15 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
                    {
                      *v16 = 0;
                    }
                  }
                  else
                  {
                    LODWORD(v8) = RtlStringCchCopyNExW(
                                    &v16[v22],
                                    v15 - v22,
                                    PackageSize + 140,
                                    v14,
                                    &pszDest,
                                    &cchDest,
                                    0x800u);
                    if ( (int)v8 >= 0 )
                    {
                      return (int)v8;
                    }
                  }
                }
              }
            }
          }
          *((_QWORD *)PackageSize + 2) = 2LL;
          PackageSize[205] = 0;
        }
      }
    }
  }
  return (int)v8;
}
