/*
 * XREFs of IdpFireDiagEvent
 * Callers:
 *     IdpCalloutClassifyV4
 *     IdpCalloutClassifyV6
 * Callees:
 *     __security_check_cookie
 *     IdpPopulateIdpDrop
 *     memset
 */

__int64 __fastcall IdpFireDiagEvent(unsigned __int16 *a1, unsigned __int16 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax
  bool v9; // zf
  _QWORD v10[30]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v11[3]; // [rsp+110h] [rbp+10h] BYREF

  memset(v10, 0, sizeof(v10));
  memset(v11, 0, 44);
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIdpDiagEventHandle, 5LL, 0LL);
  if ( (_DWORD)result )
  {
    if ( !a1 || (v9 = *a1 == 8, HIDWORD(v10[1]) = 0, !v9) )
    {
      HIDWORD(v10[1]) = 1;
    }
    LODWORD(v10[1]) = 256;
    IdpPopulateIdpDrop(a1, a2, a3, v11);
    v10[18] = v11;
    LODWORD(v10[17]) = 5;
    return FwpmEventProviderFireNetEvent0(gIdpDiagEventHandle, (__int64)v10, a4, 0LL);
  }
  return result;
}
