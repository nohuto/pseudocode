/*
 * XREFs of NtGdiGetPerBandInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreProbeAndReadFromUntrustedVa@U_PERBANDINFO@@@@YAXPEAU_PERBANDINFO@@PEBU0@_K@Z
 *     ??$GreProbeAndWriteToUntrustedVa@U_PERBANDINFO@@@@YAXPEAU_PERBANDINFO@@PEBU0@_K@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepGetPerBandInfo@@YAKAEAVXDCOBJ@@PEAU_PERBANDINFO@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiGetPerBandInfo(__int64 a1, __int64 a2)
{
  unsigned int PerBandInfo; // ebx
  _QWORD v6[14]; // [rsp+20h] [rbp-98h] BYREF
  _PERBANDINFO v7; // [rsp+90h] [rbp-28h] BYREF

  memset(&v7, 0, sizeof(v7));
  PerBandInfo = 0;
  if ( a2 )
  {
    GreProbeAndReadFromUntrustedVa<_PERBANDINFO>((__int64)&v7, a2);
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v6, a1);
  if ( v6[0] )
  {
    PerBandInfo = GrepGetPerBandInfo((struct XDCOBJ *)v6, &v7);
  }
  if ( PerBandInfo - 1 <= 0xFFFFFFFD )
  {
    GreProbeAndWriteToUntrustedVa<_PERBANDINFO>(a2, (__int64)&v7);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v6);
  return PerBandInfo;
}
