/*
 * XREFs of SHUpdateImageW @ 0x180252DD0
 * Callers:
 *     UpdateRecycleBinIcon @ 0x18014AC1C (UpdateRecycleBinIcon.c)
 *     SHUpdateImageA @ 0x180252D60 (SHUpdateImageA.c)
 *     ?_SetDefaultIconEx@CFileFolderIconManager@@EEAAJH@Z @ 0x180405E90 (-_SetDefaultIconEx@CFileFolderIconManager@@EEAAJH@Z.c)
 *     ?_SetIconEx@CFileFolderIconManager@@EEAAJPEBGHH@Z @ 0x180405F80 (-_SetIconEx@CFileFolderIconManager@@EEAAJPEBGHH@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __stdcall SHUpdateImageW(LPCWSTR pszHashItem, int iIndex, UINT uFlags, int iImageIndex)
{
  int v4; // r14d
  __int16 v7; // sp
  __int16 dwItem1; // [rsp+20h] [rbp-E0h] BYREF
  int v9; // [rsp+22h] [rbp-DEh]
  int v10; // [rsp+26h] [rbp-DAh]
  __int16 v11; // [rsp+2Ah] [rbp-D6h]
  unsigned __int16 dwItem2; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+32h] [rbp-CEh]
  int v14; // [rsp+36h] [rbp-CAh]
  UINT v15; // [rsp+3Ah] [rbp-C6h]
  DWORD CurrentProcessId; // [rsp+3Eh] [rbp-C2h]
  _BYTE v17[526]; // [rsp+42h] [rbp-BEh] BYREF

  v4 = iImageIndex;
  if ( iImageIndex == -1 )
    v4 = 1;
  v13 = iIndex;
  CurrentProcessId = GetCurrentProcessId();
  v14 = v4;
  v15 = uFlags;
  v9 = v4;
  dwItem2 = 2 - (v7 + 48) + StrCpyNXW(v17, pszHashItem, 260LL);
  v10 = 0;
  v11 = 0;
  *(unsigned __int16 *)((char *)&dwItem2 + dwItem2) = 0;
  dwItem1 = 10;
  SHChangeNotify(0x8000, 0, &dwItem1, &dwItem2);
}
