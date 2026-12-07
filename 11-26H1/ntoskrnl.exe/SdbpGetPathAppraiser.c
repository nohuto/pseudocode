/*
 * XREFs of SdbpGetPathAppraiser
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AslEnvGetSysNativeDirPathForGuestBuf
 *     AslLogCallPrintf
 *     AslPathCombine
 *     SdbpGetProcessHostGuestArchitectures
 */

__int64 __fastcall SdbpGetPathAppraiser(NTSTRSAFE_PWSTR pszDest, size_t cchDest, const wchar_t *a3, __int16 *a4)
{
  const wchar_t *v5; // r10
  int ProcessHostGuestArchitectures; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 v12; // r8
  __int16 v13[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v14; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t v15[12]; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t v16[264]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = a3;
  *(_OWORD *)v15 = *(_OWORD *)L"\\appraiser";
  *(_QWORD *)&v15[7] = *(_QWORD *)L"ser";
  if ( cchDest < 0xB )
  {
    return 3221225507LL;
  }
  *pszDest = 0;
  v16[0] = 0;
  v14 = -1;
  v13[0] = -1;
  if ( !a3 )
  {
    v5 = &cchOriginalDestLength;
  }
  ProcessHostGuestArchitectures = AslPathCombine(v15, (__int64)v5, v16, 0x104uLL);
  v10 = ProcessHostGuestArchitectures;
  if ( ProcessHostGuestArchitectures >= 0 )
  {
    ProcessHostGuestArchitectures = SdbpGetProcessHostGuestArchitectures(&v14, v13, a4);
    v10 = ProcessHostGuestArchitectures;
    if ( ProcessHostGuestArchitectures >= 0 )
    {
      return (unsigned int)AslEnvGetSysNativeDirPathForGuestBuf(pszDest, cchDest, v16, v14, v13);
    }
    v11 = "SdbpGetProcessHostGuestArchitectures failed [%x]";
    v12 = 1321LL;
  }
  else
  {
    v11 = "AslPathCombine failed [%x]";
    v12 = 1315LL;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbpGetPathAppraiser", v12, (__int64)v11, ProcessHostGuestArchitectures);
  return v10;
}
