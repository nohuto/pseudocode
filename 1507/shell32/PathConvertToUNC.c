/*
 * XREFs of PathConvertToUNC @ 0x1804F9ADC
 * Callers:
 *     SHIsFileAvailableOffline @ 0x18020E9F0 (SHIsFileAvailableOffline.c)
 *     ?_GetRemoteUncPathForOfflineState@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18040278C (-_GetRemoteUncPathForOfflineState@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804F9910 (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     PathGetComputerName @ 0x1804F9BB4 (PathGetComputerName.c)
 *     ?PathConvertToCSC@@YAJPEBGPEAPEAG@Z @ 0x180501B70 (-PathConvertToCSC@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IsFixedDrive @ 0x180514998 (IsFixedDrive.c)
 */

signed int __fastcall PathConvertToUNC(LPCWSTR lpLocalPath, char **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  const WCHAR *v7; // r8
  signed int result; // eax
  bool v9; // sf
  __int64 v10; // [rsp+20h] [rbp-248h]
  DWORD BufferSize[4]; // [rsp+30h] [rbp-238h] BYREF
  const WCHAR *Buffer; // [rsp+40h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( PathIsUNCW(lpLocalPath) )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( lpLocalPath[v6] );
    v7 = lpLocalPath;
    return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v7, v6, v10, a2);
  }
  if ( (unsigned int)IsFixedDrive(lpLocalPath) )
    return -2147022646;
  BufferSize[0] = 528;
  result = WNetGetUniversalNameW(lpLocalPath, 1u, &Buffer, BufferSize);
  v9 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v9 = result < 0;
  }
  if ( !v9 )
  {
    v7 = Buffer;
    v6 = -1LL;
    do
      ++v6;
    while ( Buffer[v6] );
    return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v7, v6, v10, a2);
  }
  return result;
}
