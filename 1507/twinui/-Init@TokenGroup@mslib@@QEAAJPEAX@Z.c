/*
 * XREFs of ?Init@TokenGroup@mslib@@QEAAJPEAX@Z @ 0x18050357C
 * Callers:
 *     ?isAdministrator@?A0x539c20e3@@YA_NPEAX@Z @ 0x18050376C (-isAdministrator@-A0x539c20e3@@YA_NPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall mslib::TokenGroup::Init(mslib::TokenGroup *this, void *a2)
{
  HLOCAL v4; // rax
  int result; // eax
  DWORD TokenInformationLength; // [rsp+50h] [rbp+18h] BYREF

  TokenInformationLength = 0;
  if ( GetTokenInformation(a2, TokenGroups, 0LL, 0, &TokenInformationLength) )
    return 0;
  if ( GetLastError() != 122 )
    goto LABEL_6;
  v4 = LocalAlloc(0, TokenInformationLength);
  *(_QWORD *)this = v4;
  if ( !v4 )
    return -2147024882;
  if ( GetTokenInformation(a2, TokenGroups, v4, TokenInformationLength, &TokenInformationLength) )
    return 0;
LABEL_6:
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
