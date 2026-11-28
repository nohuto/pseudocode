/*
 * XREFs of IdpFireDiagEvent @ 0x140286144
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x140287690 (IdpCalloutClassifyV4.c)
 *     IdpCalloutClassifyV6 @ 0x140287840 (IdpCalloutClassifyV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IdpPopulateIdpDrop @ 0x14028627C (IdpPopulateIdpDrop.c)
 */

__int64 __fastcall IdpFireDiagEvent(_WORD *a1, unsigned int a2, __int64 a3, __int64 a4)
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
      HIDWORD(v10[1]) = 1;
    LODWORD(v10[1]) = 256;
    IdpPopulateIdpDrop(a1, a2, a3, v11);
    v10[18] = v11;
    LODWORD(v10[17]) = 5;
    return FwpmEventProviderFireNetEvent0(gIdpDiagEventHandle, v10, a4, 0LL);
  }
  return result;
}
