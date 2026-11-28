/*
 * XREFs of ?IsEffectiveLowIL@@YAJXZ @ 0x18001D878
 * Callers:
 *     ?_CacheEntry@@YAXPEBGH@Z @ 0x18001D740 (-_CacheEntry@@YAXPEBGH@Z.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180089528 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     SHOpenEffectiveToken @ 0x180035A5C (SHOpenEffectiveToken.c)
 *     GetTokenIL @ 0x1800B0D6C (GetTokenIL.c)
 */

__int64 __fastcall IsEffectiveLowIL(__int64 a1)
{
  int TokenIL; // ebx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF

  TokenIL = SHOpenEffectiveToken(a1, 0LL, &hObject);
  if ( TokenIL >= 0 )
  {
    TokenIL = GetTokenIL(hObject, &v3);
    CloseHandle(hObject);
  }
  if ( TokenIL >= 0 )
    return v3 >= 0x2000;
  return (unsigned int)TokenIL;
}
