/*
 * XREFs of GetTokenInformation_0 @ 0x18000DA68
 * Callers:
 *     ?LoadDatalayerDll@CDataLayerBase@@IEAAXXZ @ 0x180006B20 (-LoadDatalayerDll@CDataLayerBase@@IEAAXXZ.c)
 *     LUAIsUserUACAdmin @ 0x180256184 (LUAIsUserUACAdmin.c)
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
