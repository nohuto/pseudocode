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
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 v12; // r8
  const wchar_t *v13; // rcx
  int v14; // [rsp+20h] [rbp-E0h]
  __int16 v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v16; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+40h] [rbp-C0h]
  wchar_t v19; // [rsp+44h] [rbp-BCh]
  _OWORD v20[2]; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t v21[264]; // [rsp+70h] [rbp-90h] BYREF

  v17 = *(_QWORD *)L"Custom";
  v18 = *(_DWORD *)L"om";
  v19 = aCustom[6];
  v20[0] = *(_OWORD *)L"Custom\\Custom64";
  v20[1] = *(_OWORD *)L"ustom64";
  if ( a2 < 7 )
  {
    return 3221225507LL;
  }
  *a1 = 0;
  v21[0] = 0;
  v16 = -1;
  v15[0] = -1;
  ProcessHostGuestArchitectures = SdbpGetProcessHostGuestArchitectures(&v16, v15, a4);
  v10 = ProcessHostGuestArchitectures;
  if ( ProcessHostGuestArchitectures >= 0 )
  {
    if ( v15[0] == 9 || (v13 = (const wchar_t *)&v17, v15[0] == 12) )
    {
      v13 = (const wchar_t *)v20;
    }
    if ( !a3 )
    {
      a3 = &cchOriginalDestLength;
    }
    ProcessHostGuestArchitectures = AslPathCombine(v13, (__int64)a3, v21, 0x104uLL);
    v10 = ProcessHostGuestArchitectures;
    if ( ProcessHostGuestArchitectures >= 0 )
    {
      return (unsigned int)SdbpGetPathAppPatch(a1, a2, v21, (__int64)a4);
    }
    v11 = "AslPathCombine failed [%x]";
    v12 = 1265LL;
  }
  else
  {
    v11 = "SdbpGetProcessHostGuestArchitectures failed [%x]";
    v12 = 1251LL;
  }
  v14 = ProcessHostGuestArchitectures;
  AslLogCallPrintf(1LL, (__int64)"SdbpGetPathCustomSdbPreRS3", v12, (__int64)v11, v14);
  return v10;
}
