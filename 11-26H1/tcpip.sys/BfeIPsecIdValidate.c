/*
 * XREFs of BfeIPsecIdValidate
 * Callers:
 *     IPSecValidateIPSecSa
 * Callees:
 *     BfeArrayValidate
 *     BfeWstrValidate
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall BfeIPsecIdValidate(__int64 a1)
{
  const wchar_t *v2; // rcx
  __int64 v3; // rbx
  const wchar_t *v4; // rcx
  __int64 v5; // rax

  v2 = *(const wchar_t **)a1;
  if ( !v2 || (v3 = BfeWstrValidate(v2)) == 0 )
  {
    v4 = *(const wchar_t **)(a1 + 8);
    if ( !v4 || (v3 = BfeWstrValidate(v4)) == 0 )
    {
      if ( *(_DWORD *)(a1 + 16) <= 4u )
      {
        v5 = BfeArrayValidate(*(_QWORD *)(a1 + 24), *(unsigned int *)(a1 + 16));
      }
      else
      {
        v5 = WfpReportSysErrorAsNtStatus((__int64)v4, "BfeIPsecIdValidate", -1071513560);
      }
      v3 = v5;
    }
  }
  if ( v3 )
  {
    WfpReportError(v3, "BfeIPsecIdValidate");
  }
  return v3;
}
