/*
 * XREFs of SHMapICIVerbToCmdID @ 0x18051D83C
 * Callers:
 *     ?InvokeCommand@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802868A0 (-InvokeCommand@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18051D674 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 */

__int64 __fastcall SHMapICIVerbToCmdID(__int64 a1, __int64 a2, const struct ICIVERBTOIDMAP *a3)
{
  const CHAR *v3; // rax
  unsigned int v5; // ebx
  const CHAR *v6; // rcx
  int v7; // edx
  wchar_t **v8; // rax

  v3 = *(const CHAR **)(a1 + 16);
  v5 = -2147467259;
  if ( ((unsigned __int64)v3 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    *(_DWORD *)a3 = (unsigned __int16)v3;
    return 0;
  }
  if ( *(_DWORD *)a1 >= 0x60u && (*(_DWORD *)(a1 + 4) & 0x4000) != 0 && (v6 = *(const CHAR **)(a1 + 64)) != 0LL )
  {
    v7 = 1;
  }
  else
  {
    v7 = 0;
    v6 = v3;
  }
  v8 = _CmdIDToMap(v6, v7, a3);
  if ( v8 )
  {
    *(_DWORD *)a3 = *((_DWORD *)v8 + 4);
    return 0;
  }
  return v5;
}
