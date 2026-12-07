/*
 * XREFs of SdbpGetPathAppPatchPreRS3
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslPathCombine
 *     RtlStringCchCopyW
 *     SdbpGetPathAppPatch
 *     SdbpGetProcessHostGuestArchitectures
 */

__int64 __fastcall SdbpGetPathAppPatchPreRS3(wchar_t *a1, size_t a2, const wchar_t *a3, __int16 *a4)
{
  int ProcessHostGuestArchitectures; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 v12; // r8
  int v13; // [rsp+20h] [rbp-E0h]
  __int16 v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v15; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t v16[12]; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t pszDest[264]; // [rsp+50h] [rbp-B0h] BYREF

  *(_OWORD *)v16 = *(_OWORD *)L"AppPatch64";
  *(_QWORD *)&v16[7] = *(_QWORD *)L"h64";
  if ( a2 < 0xB )
  {
    return 3221225507LL;
  }
  pszDest[0] = 0;
  v15 = -1;
  v14[0] = -1;
  ProcessHostGuestArchitectures = SdbpGetProcessHostGuestArchitectures(&v15, v14, a4);
  v10 = ProcessHostGuestArchitectures;
  if ( ProcessHostGuestArchitectures >= 0 )
  {
    if ( v14[0] == 9 || v14[0] == 12 )
    {
      if ( !a3 )
      {
        a3 = &cchOriginalDestLength;
      }
      ProcessHostGuestArchitectures = AslPathCombine(v16, (__int64)a3, pszDest, 0x104uLL);
      v10 = ProcessHostGuestArchitectures;
      if ( ProcessHostGuestArchitectures < 0 )
      {
        v11 = "AslPathCombine failed [%x]";
        v12 = 1030LL;
        goto LABEL_5;
      }
    }
    else
    {
      if ( !a3 )
      {
        a3 = &cchOriginalDestLength;
      }
      ProcessHostGuestArchitectures = RtlStringCchCopyW(pszDest, 0x104uLL, a3);
      v10 = ProcessHostGuestArchitectures;
      if ( ProcessHostGuestArchitectures < 0 )
      {
        v11 = "RtlStringCchCopyW failed to copy FileName [%x]";
        v12 = 1036LL;
        goto LABEL_5;
      }
    }
    return (unsigned int)SdbpGetPathAppPatch(a1, a2, pszDest, (__int64)a4);
  }
  v11 = "SdbpGetProcessHostGuestArchitectures failed [%x]";
  v12 = 1018LL;
LABEL_5:
  v13 = ProcessHostGuestArchitectures;
  AslLogCallPrintf(1LL, (__int64)"SdbpGetPathAppPatchPreRS3", v12, (__int64)v11, v13);
  return v10;
}
