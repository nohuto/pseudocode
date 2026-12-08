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
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 v11; // r8
  int v12; // [rsp+20h] [rbp-E0h]
  __int16 v13[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v14; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t v15[12]; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t pszDest[264]; // [rsp+50h] [rbp-B0h] BYREF

  *(_OWORD *)v15 = *(_OWORD *)L"AppPatch64";
  *(_QWORD *)&v15[7] = *(_QWORD *)L"h64";
  if ( a2 < 0xB )
  {
    return 3221225507LL;
  }
  pszDest[0] = 0;
  v14 = -1;
  v13[0] = -1;
  ProcessHostGuestArchitectures = SdbpGetProcessHostGuestArchitectures(&v14, v13, a4);
  v9 = ProcessHostGuestArchitectures;
  if ( ProcessHostGuestArchitectures >= 0 )
  {
    if ( v13[0] == 9 || v13[0] == 12 )
    {
      if ( !a3 )
      {
        a3 = &cchOriginalDestLength;
      }
      ProcessHostGuestArchitectures = AslPathCombine(v15, (__int64)a3, pszDest, 0x104uLL);
      v9 = ProcessHostGuestArchitectures;
      if ( ProcessHostGuestArchitectures < 0 )
      {
        v10 = "AslPathCombine failed [%x]";
        v11 = 1030LL;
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
      v9 = ProcessHostGuestArchitectures;
      if ( ProcessHostGuestArchitectures < 0 )
      {
        v10 = "RtlStringCchCopyW failed to copy FileName [%x]";
        v11 = 1036LL;
        goto LABEL_5;
      }
    }
    return (unsigned int)SdbpGetPathAppPatch(a1, a2, pszDest);
  }
  v10 = "SdbpGetProcessHostGuestArchitectures failed [%x]";
  v11 = 1018LL;
LABEL_5:
  v12 = ProcessHostGuestArchitectures;
  AslLogCallPrintf(1LL, (__int64)"SdbpGetPathAppPatchPreRS3", v11, (__int64)v10, v12);
  return v9;
}
