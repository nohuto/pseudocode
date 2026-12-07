/*
 * XREFs of NtGdiGetCertificateSizeByHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCertificateSize@COPM@@QEAAJPEAXW4_DXGKMDT_CERTIFICATE_TYPE@@PEAK@Z
 *     SafelyCopyKernelModeDataToUserModeData_unsigned_long_
 */

__int64 __fastcall NtGdiGetCertificateSizeByHandle(unsigned __int64 a1, enum _DXGKMDT_CERTIFICATE_TYPE a2, _DWORD *a3)
{
  __int64 SessionState; // rax
  __int64 result; // rax
  unsigned int v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0;
  SessionState = W32GetSessionState(a1);
  result = COPM::GetCertificateSize(*(void ***)(*(_QWORD *)(SessionState + 88) + 3728LL), a1, a2, &v8);
  if ( (int)result >= 0 )
  {
    result = SafelyCopyKernelModeDataToUserModeData_unsigned_long_(a3, &v8);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
