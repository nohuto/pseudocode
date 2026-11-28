/*
 * XREFs of DataObj_GetIDList @ 0x18051D27C
 * Callers:
 *     ?_Initialize@CImmersiveAppContextMenu@ImmersiveAppVerbs@@AEAAJXZ @ 0x180286ADC (-_Initialize@CImmersiveAppContextMenu@ImmersiveAppVerbs@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _alloca_probe @ 0x18014A2D0 (_alloca_probe.c)
 *     SHGetUIObjectFromFullPIDL @ 0x180517CCC (SHGetUIObjectFromFullPIDL.c)
 *     _InitClipboardFormats @ 0x18051D16C (_InitClipboardFormats.c)
 *     DataObj_GetDataOfType @ 0x18051D1EC (DataObj_GetDataOfType.c)
 *     DataObj_GetPath @ 0x18051D468 (DataObj_GetPath.c)
 *     ReleaseStgMediumHGLOBAL @ 0x18051D514 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObjEx @ 0x18051D548 (SHGetItemArrayFromDataObjEx.c)
 */

__int64 __fastcall DataObj_GetIDList(__int64 a1, char a2, LPITEMIDLIST *a3)
{
  HRESULT Path; // esi
  __int64 v7; // rdx
  const ITEMIDLIST *v8; // rdx
  __int64 v9; // rcx
  void *v10; // r8
  LPITEMIDLIST v11; // rax
  const CHAR *DataOfType; // rax
  unsigned int *v14; // [rsp+30h] [rbp-D0h] BYREF
  ITEMIDLIST *v15; // [rsp+38h] [rbp-C8h] BYREF
  STGMEDIUM v16; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[2088]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  Path = -2147024809;
  if ( !a1 )
    return (unsigned int)Path;
  InitClipboardFormats();
  InitClipboardFormats();
  Path = SHGetItemArrayFromDataObjEx(a1, v7, &v16, &v14);
  if ( Path >= 0 )
  {
    if ( (a2 & 8) == 0 || *v14 == 1 )
    {
      if ( *v14 )
        v11 = ILCombine((LPCITEMIDLIST)((char *)v14 + v14[1]), (LPCITEMIDLIST)((char *)v14 + v14[2]));
      else
        v11 = 0LL;
      *a3 = v11;
      Path = v11 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      Path = -2147467259;
    }
    goto LABEL_17;
  }
  if ( (a2 & 2) == 0 )
  {
    Path = DataObj_GetPath(a1, pszName);
    if ( Path < 0 )
      goto LABEL_14;
    Path = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
    a2 |= 4u;
  }
  if ( Path < 0 )
  {
LABEL_14:
    if ( (a2 & 4) != 0 || (DataOfType = (const CHAR *)DataObj_GetDataOfType(a1, word_1807321C8, &v16)) == 0LL )
    {
LABEL_18:
      if ( Path < 0 )
        return (unsigned int)Path;
      goto LABEL_19;
    }
    SHAnsiToUnicode(DataOfType, pszName, 2084);
    Path = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
LABEL_17:
    ReleaseStgMediumHGLOBAL(v9, &v16);
    goto LABEL_18;
  }
LABEL_19:
  if ( (a2 & 1) != 0 && (int)SHGetUIObjectFromFullPIDL(*a3, v8, v10, &v14) >= 0 )
  {
    if ( (*(int (__fastcall **)(unsigned int *, ITEMIDLIST **))(*(_QWORD *)v14 + 32LL))(v14, &v15) >= 0 && v15 )
    {
      ILFree(*a3);
      *a3 = v15;
    }
    (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)Path;
}
