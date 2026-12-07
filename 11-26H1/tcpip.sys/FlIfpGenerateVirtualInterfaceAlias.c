/*
 * XREFs of FlIfpGenerateVirtualInterfaceAlias
 * Callers:
 *     FlIfCreateVirtualInterface
 *     FlIfUpdateVirtualInterface
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     RtlStringCchPrintfExW
 */

__int64 __fastcall FlIfpGenerateVirtualInterfaceAlias(__int64 a1, const void *a2, unsigned __int16 a3)
{
  unsigned int v3; // ebx
  char *v4; // r14
  int Parameter; // edi
  __int64 dwFlags; // [rsp+20h] [rbp-288h]
  NTSTRSAFE_PCWSTR pszFormat; // [rsp+28h] [rbp-280h]
  __int64 v11; // [rsp+38h] [rbp-270h]
  __int64 v12; // [rsp+38h] [rbp-270h]
  __int64 v13; // [rsp+40h] [rbp-268h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+50h] [rbp-258h] BYREF
  _BYTE v15[528]; // [rsp+60h] [rbp-248h] BYREF

  v3 = a3;
  v4 = (char *)(a1 + 100);
  memset(v15, 0, 0x204uLL);
  ppszDestEnd = 0LL;
  if ( a2 && (unsigned __int16)(v3 - 1) <= 0x200u )
  {
    Parameter = 0;
    memmove((void *)(a1 + 102), a2, v3);
  }
  else
  {
    LODWORD(v13) = 20;
    LODWORD(v11) = 516;
    LODWORD(pszFormat) = 0;
    LODWORD(dwFlags) = 8;
    Parameter = NsiGetParameter(
                  1LL,
                  (__int64)&NPI_MS_NDIS_MODULEID,
                  0LL,
                  a1 + 16,
                  dwFlags,
                  (__int64)pszFormat,
                  (__int64)v15,
                  v11,
                  v13);
    if ( Parameter < 0
      || (LODWORD(v12) = *(_DWORD *)(a1 + 56),
          Parameter = RtlStringCchPrintfExW(
                        (NTSTRSAFE_PWSTR)(a1 + 102),
                        0x100uLL,
                        &ppszDestEnd,
                        0LL,
                        0,
                        L"%s (%d)",
                        &v15[2],
                        v12),
          Parameter < 0) )
    {
      LOWORD(v3) = 0;
    }
    else
    {
      LOWORD(v3) = 2 * (((char *)ppszDestEnd - v4 - 2) >> 1);
    }
  }
  *(_WORD *)v4 = v3;
  return (unsigned int)Parameter;
}
