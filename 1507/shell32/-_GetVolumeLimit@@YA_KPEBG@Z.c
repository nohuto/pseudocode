/*
 * XREFs of ?_GetVolumeLimit@@YA_KPEBG@Z @ 0x180417AAC
 * Callers:
 *     ?_HandleFileTooLarge@CFSTransfer@@AEAAJXZ @ 0x180417F7C (-_HandleFileTooLarge@CFSTransfer@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     GetVolumeFlags @ 0x18024F5A8 (GetVolumeFlags.c)
 */

unsigned __int64 __fastcall _GetVolumeLimit(char *a1)
{
  WCHAR pszStr1; // [rsp+20h] [rbp-228h] BYREF
  _BYTE v4[526]; // [rsp+22h] [rbp-226h] BYREF

  pszStr1 = 0;
  memset_0(v4, 0, 0x206uLL);
  GetVolumeFlags(a1, &pszStr1, 0x104u);
  if ( StrCmpICW(&pszStr1, L"FAT") )
    return (unsigned int)-(StrCmpICW(&pszStr1, L"FAT32") == 0);
  else
    return 0xFFFFFFFFLL;
}
