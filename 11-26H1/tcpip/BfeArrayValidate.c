/*
 * XREFs of BfeArrayValidate @ 0x1401A230C
 * Callers:
 *     BfeIPsecIdValidate @ 0x1401A23D8 (BfeIPsecIdValidate.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpReportSysErrorAsHResult @ 0x140131128 (WfpReportSysErrorAsHResult.c)
 *     BfeIPsecTokenValidate @ 0x1401A2464 (BfeIPsecTokenValidate.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall BfeArrayValidate(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rbx
  unsigned __int64 v6; // rsi

  v2 = a1;
  if ( !a1 && a2 )
  {
    v3 = WfpReportSysErrorAsNtStatus(0LL, (int)"BfeArrayValidate", -1071513572);
LABEL_10:
    v5 = v3;
LABEL_11:
    if ( v5 )
    {
LABEL_12:
      WfpReportError(v5, "BfeArrayValidate");
      return v5;
    }
    return v5;
  }
  v4 = 24 * a2;
  if ( !is_mul_ok(a2, 0x18uLL) )
  {
    v3 = WfpReportSysErrorAsHResult(a1, "ULongLongMult", -2147024362);
    goto LABEL_10;
  }
  v5 = 0LL;
  v6 = a1 + v4;
  if ( a1 < a1 + v4 )
  {
    while ( 1 )
    {
      v5 = BfeIPsecTokenValidate(v2);
      if ( v5 )
        goto LABEL_12;
      v2 += 24LL;
      if ( v2 >= v6 )
        goto LABEL_11;
    }
  }
  return v5;
}
