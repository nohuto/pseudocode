/*
 * XREFs of ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x18015974C
 * Callers:
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1804EF674 (-_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _LoadRegIndirectString(HKEY a1, const unsigned __int16 *a2, unsigned __int16 *a3, UINT a4)
{
  unsigned int v6; // ebx
  int ValueW; // eax
  WCHAR v8; // cx
  bool v9; // zf
  DWORD pcbData[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR pszSource[264]; // [rsp+50h] [rbp-238h] BYREF

  pcbData[0] = 520;
  v6 = -2147467259;
  ValueW = RegGetValueW(a1, 0LL, a2, 2u, 0LL, pszSource, pcbData);
  if ( !ValueW )
  {
    v8 = pszSource[0];
LABEL_5:
    v9 = ValueW == 0;
    goto LABEL_6;
  }
  v8 = 0;
  pszSource[0] = 0;
  v9 = ValueW == 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
    goto LABEL_5;
  }
LABEL_6:
  if ( v9 && v8 == 64 )
    return (unsigned int)SHLoadIndirectString(pszSource, a3, a4, 0LL);
  return v6;
}
