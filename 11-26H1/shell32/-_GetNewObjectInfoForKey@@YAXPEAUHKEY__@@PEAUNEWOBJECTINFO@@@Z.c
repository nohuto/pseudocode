/*
 * XREFs of ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18002D7F0
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18002CDDC (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x18002F450 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x18002F800 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 * Callees:
 *     ?_GetConfigFlags@@YAXPEAUHKEY__@@PEAK@Z @ 0x18002D984 (-_GetConfigFlags@@YAXPEAUHKEY__@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall _GetNewObjectInfoForKey(HKEY hkey, struct NEWOBJECTINFO *a2)
{
  int ValueW; // eax
  WCHAR v5; // cx
  bool v6; // zf
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszSource[264]; // [rsp+50h] [rbp-B0h] BYREF

  *((_DWORD *)a2 + 4) = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(hkey, L"Config", 0, 0x20019u, &hKey) )
  {
    _GetConfigFlags(hKey, (unsigned int *)a2 + 4);
    RegCloseKey(hKey);
  }
  pcbData = 520;
  if ( RegGetValueW(hkey, 0LL, L"HelpText", 2u, 0LL, (char *)a2 + 148, &pcbData) )
    *((_WORD *)a2 + 74) = 0;
  pcbData = 520;
  ValueW = RegGetValueW(hkey, 0LL, L"MenuText", 2u, 0LL, pszSource, &pcbData);
  if ( ValueW )
  {
    v5 = 0;
    pszSource[0] = 0;
    v6 = ValueW == 0;
    if ( ValueW <= 0 )
      goto LABEL_10;
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  else
  {
    v5 = pszSource[0];
  }
  v6 = ValueW == 0;
LABEL_10:
  if ( v6 && v5 == 64 )
    SHLoadIndirectString(pszSource, (PWSTR)a2 + 10, 0x40u, 0LL);
}
