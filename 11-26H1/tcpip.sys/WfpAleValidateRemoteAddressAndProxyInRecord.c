/*
 * XREFs of WfpAleValidateRemoteAddressAndProxyInRecord
 * Callers:
 *     WfpAleAuthorizeConnect
 * Callees:
 *     __security_check_cookie
 *     WfpAleLogRemoteAddressAndProxyValidation
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleValidateRemoteAddressAndProxyInRecord(__int64 a1, __int16 a2, __int64 a3)
{
  __int64 *v3; // rdi
  unsigned __int8 IsIpInRecord; // bp
  __int64 v8; // rdi
  unsigned __int8 IsProxyInRecord; // si
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax

  v3 = *(__int64 **)(a3 + 72);
  IsIpInRecord = 0;
  if ( !v3 || (v8 = *v3) == 0 && (*(_QWORD *)(a3 + 56) || *(_QWORD *)(a3 + 64)) )
  {
    IsProxyInRecord = 1;
    v8 = a3;
  }
  else
  {
    IsProxyInRecord = NetioNrtIsProxyInRecord(a3, v8 + 104);
    if ( !IsProxyInRecord )
    {
      goto LABEL_11;
    }
  }
  if ( a2 == 2 || a2 == 23 )
  {
    IsIpInRecord = NetioNrtIsIpInRecord(v8);
  }
LABEL_11:
  WfpAleLogRemoteAddressAndProxyValidation(a1, a2, (const wchar_t *)a3, IsProxyInRecord, IsIpInRecord);
  if ( !IsProxyInRecord || (v11 = 0LL, !IsIpInRecord) )
  {
    v12 = WfpReportSysErrorAsNtStatus(v10, "WfpAleValidateRemoteAddressAndProxyInRecord", -1073741790);
    v11 = v12;
    if ( v12 )
    {
      WfpReportError(v12, "WfpAleValidateRemoteAddressAndProxyInRecord");
    }
  }
  return v11;
}
