/*
 * XREFs of NtGdiGetCertificateSize
 * Callers:
 *     <none>
 * Callees:
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 *     GetCertificateLengthAndMonitorPDO
 *     SafelyCopyKernelModeDataToUserModeData_unsigned_long_
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtGdiGetCertificateSize(struct _UNICODE_STRING *a1, __int64 a2, _DWORD *a3)
{
  unsigned int v4; // edi
  __int64 result; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int CertificateLengthAndMonitorPDO; // edi
  __int64 v11; // r8
  int v12; // [rsp+48h] [rbp+20h] BYREF

  v4 = a2;
  result = AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList((__int64)a1, a2, (__int64)a3);
  v7 = 0;
  if ( (int)result >= 0 )
  {
    v12 = 0;
    CertificateLengthAndMonitorPDO = GetCertificateLengthAndMonitorPDO(a1, v4, &v12, 0LL);
    if ( CertificateLengthAndMonitorPDO >= 0 )
    {
      CertificateLengthAndMonitorPDO = SafelyCopyKernelModeDataToUserModeData_unsigned_long_(a3, &v12);
    }
    UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v11);
    if ( CertificateLengthAndMonitorPDO < 0 )
    {
      return (unsigned int)CertificateLengthAndMonitorPDO;
    }
    return v7;
  }
  return result;
}
