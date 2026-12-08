/*
 * XREFs of SdbpGetPathCustomSdbPreRS3
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslPathCombine
 *     SdbpGetPathAppPatch
 *     SdbpGetProcessHostGuestArchitectures
 */

__int64 __fastcall SdbpGetPathCustomSdbPreRS3(wchar_t *a1, size_t a2, const wchar_t *a3, __int16 *a4)
{
  int ProcessHostGuestArchitectures; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 v11; // r8
  const wchar_t *v12; // rcx
  int v13; // [rsp+20h] [rbp-E0h]
  __int16 v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v15; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+40h] [rbp-C0h]
  wchar_t v18; // [rsp+44h] [rbp-BCh]
  _OWORD v19[2]; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t v20[264]; // [rsp+70h] [rbp-90h] BYREF

  v16 = *(_QWORD *)L"Custom";
  v17 = *(_DWORD *)L"om";
  v18 = aCustom[6];
  v19[0] = *(_OWORD *)L"Custom\\Custom64";
  v19[1] = *(_OWORD *)L"ustom64";
  if ( a2 < 7 )
  {
    return 3221225507LL;
  }
  *a1 = 0;
  v20[0] = 0;
  v15 = -1;
  v14[0] = -1;
  ProcessHostGuestArchitectures = SdbpGetProcessHostGuestArchitectures(&v15, v14, a4);
  v9 = ProcessHostGuestArchitectures;
  if ( ProcessHostGuestArchitectures >= 0 )
  {
    if ( v14[0] == 9 || (v12 = (const wchar_t *)&v16, v14[0] == 12) )
    {
      v12 = (const wchar_t *)v19;
    }
    if ( !a3 )
    {
      a3 = &cchOriginalDestLength;
    }
    ProcessHostGuestArchitectures = AslPathCombine(v12, (__int64)a3, v20, 0x104uLL);
    v9 = ProcessHostGuestArchitectures;
    if ( ProcessHostGuestArchitectures >= 0 )
    {
      return (unsigned int)SdbpGetPathAppPatch(a1, a2, v20);
    }
    v10 = "AslPathCombine failed [%x]";
    v11 = 1265LL;
  }
  else
  {
    v10 = "SdbpGetProcessHostGuestArchitectures failed [%x]";
    v11 = 1251LL;
  }
  v13 = ProcessHostGuestArchitectures;
  AslLogCallPrintf(1LL, (__int64)"SdbpGetPathCustomSdbPreRS3", v11, (__int64)v10, v13);
  return v9;
}
