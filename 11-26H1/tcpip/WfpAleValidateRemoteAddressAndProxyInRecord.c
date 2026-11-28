/*
 * XREFs of WfpAleValidateRemoteAddressAndProxyInRecord @ 0x14012EF0C
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleLogRemoteAddressAndProxyValidation @ 0x14012F044 (WfpAleLogRemoteAddressAndProxyValidation.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleValidateRemoteAddressAndProxyInRecord(int *a1, unsigned __int16 a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  unsigned __int8 IsIpInRecord; // bp
  int v5; // ebx
  _QWORD *v8; // rdi
  unsigned __int8 IsProxyInRecord; // si
  int *v10; // rdx
  __int128 *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  int v16; // [rsp+30h] [rbp-48h] BYREF
  __int128 v17; // [rsp+38h] [rbp-40h] BYREF

  v3 = (_QWORD *)a3[9];
  IsIpInRecord = 0;
  v16 = 0;
  v5 = (int)a3;
  v17 = 0LL;
  if ( !v3 || (v8 = (_QWORD *)*v3) == 0LL && (a3[7] || a3[8]) )
  {
    IsProxyInRecord = 1;
    v8 = a3;
  }
  else
  {
    IsProxyInRecord = NetioNrtIsProxyInRecord(a3, v8 + 13);
    if ( !IsProxyInRecord )
      goto LABEL_13;
  }
  if ( a2 == 2 )
  {
    v10 = &v16;
    v16 = *a1;
    v11 = 0LL;
LABEL_12:
    IsIpInRecord = NetioNrtIsIpInRecord(v8, v10, v11);
    goto LABEL_13;
  }
  if ( a2 == 23 )
  {
    v11 = &v17;
    v10 = 0LL;
    v17 = *(_OWORD *)a1;
    goto LABEL_12;
  }
LABEL_13:
  WfpAleLogRemoteAddressAndProxyValidation((_DWORD)a1, a2, v5, IsProxyInRecord, IsIpInRecord);
  if ( !IsProxyInRecord || (v13 = 0LL, !IsIpInRecord) )
  {
    v14 = WfpReportSysErrorAsNtStatus(v12, (int)"WfpAleValidateRemoteAddressAndProxyInRecord", -1073741790);
    v13 = v14;
    if ( v14 )
      WfpReportError(v14, "WfpAleValidateRemoteAddressAndProxyInRecord");
  }
  return v13;
}
