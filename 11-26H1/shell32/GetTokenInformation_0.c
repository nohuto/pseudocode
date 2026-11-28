/*
 * XREFs of GetTokenInformation_0 @ 0x1802ABE09
 * Callers:
 *     LUAIsUserUACAdmin @ 0x180155668 (LUAIsUserUACAdmin.c)
 *     LUAIsUserUACAdminEx @ 0x180582608 (LUAIsUserUACAdminEx.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall GetTokenInformation_0(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        LPVOID TokenInformation,
        DWORD TokenInformationLength,
        PDWORD ReturnLength)
{
  return GetTokenInformation(TokenHandle, TokenInformationClass, TokenInformation, TokenInformationLength, ReturnLength);
}
