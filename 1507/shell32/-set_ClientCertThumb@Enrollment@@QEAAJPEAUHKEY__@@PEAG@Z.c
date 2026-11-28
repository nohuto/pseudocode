/*
 * XREFs of ?set_ClientCertThumb@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x1805E4804
 * Callers:
 *     ?GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z @ 0x1805E1620 (-GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall Enrollment::set_ClientCertThumb(Enrollment *this, HKEY a2, unsigned __int16 *a3)
{
  unsigned int v4; // ebx
  rsize_t v5; // r9
  const WCHAR *v6; // r8
  DWORD pcbData[4]; // [rsp+40h] [rbp-248h] BYREF
  _BYTE Source[528]; // [rsp+50h] [rbp-238h] BYREF

  v4 = 0;
  pcbData[0] = 520;
  if ( RegGetValueW(a2, a3, L"DMPCertThumbPrint", 2u, 0LL, Source, pcbData) )
  {
    v5 = 2LL;
    v6 = &pvParam;
  }
  else
  {
    v5 = 520LL;
    v6 = (const WCHAR *)Source;
  }
  if ( memcpy_s((char *)this + 748, 0x208uLL, v6, v5) )
    return (unsigned int)-2147024774;
  return v4;
}
