/*
 * XREFs of ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEFAU_ITEMIDLIST@@@Z
 * Callers:
 *     ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z
 * Callees:
 *     ?_InitClipboardFormats@@YAXXZ
 *     ?DataObj_GetDataOfType@@YAPEAXPEAUIDataObject@@IPEAUtagSTGMEDIUM@@@Z
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     ?SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHGetUIObjectFromFullPIDL
 */

__int64 __fastcall DataObj_GetIDList(struct IDataObject *a1, enum DATAOBJ_GET_ITEM_FLAGS a2, struct _ITEMIDLIST **a3)
{
  char v4; // si
  int Path; // ebx
  __int64 v7; // rdx
  const void *v8; // rcx
  struct _ITEMIDLIST *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  const CHAR *DataOfType; // rax
  const ITEMIDLIST *v13; // rcx
  struct _IDA *v15; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST *v16; // [rsp+38h] [rbp-C8h] BYREF
  tagSTGMEDIUM v17; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[2088]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  v4 = a2;
  Path = -2147024809;
  if ( !a1 )
  {
    return (unsigned int)Path;
  }
  _InitClipboardFormats();
  memset(&v17, 0, sizeof(v17));
  v15 = 0LL;
  _InitClipboardFormats();
  Path = SHGetItemArrayFromDataObjEx(a1, v7, &v17, &v15);
  if ( Path >= 0 )
  {
    if ( (v4 & 8) == 0 || v15->cidl == 1 )
    {
      if ( v15->cidl )
      {
        v9 = ILCombine((LPCITEMIDLIST)((char *)v15 + v15->aoffset[0]), (LPCITEMIDLIST)((char *)v15 + v15[1].cidl));
        *a3 = v9;
        if ( v9 )
        {
          Path = 0;
          goto LABEL_17;
        }
      }
      else
      {
        *a3 = 0LL;
      }
      Path = -2147024882;
      goto LABEL_17;
    }
    Path = -2147467259;
LABEL_17:
    ReleaseStgMediumHGLOBAL(v8, &v17);
LABEL_18:
    if ( Path < 0 )
    {
      return (unsigned int)Path;
    }
    goto LABEL_19;
  }
  if ( (v4 & 2) != 0
    || (Path = DataObj_GetPath(a1, pszName), Path < 0)
    || (v4 |= 4u, Path = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL), Path < 0) )
  {
    if ( (v4 & 4) != 0 )
    {
      return (unsigned int)Path;
    }
    DataOfType = (const CHAR *)DataObj_GetDataOfType(a1, g_cfURL_Storage, &v17);
    if ( !DataOfType )
    {
      goto LABEL_18;
    }
    SHAnsiToUnicode(DataOfType, pszName, 2084);
    Path = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
    goto LABEL_17;
  }
LABEL_19:
  if ( (v4 & 1) != 0 )
  {
    v13 = *a3;
    v15 = 0LL;
    if ( (int)SHGetUIObjectFromFullPIDL(v13, v10, v11, &v15) >= 0 )
    {
      v16 = 0LL;
      if ( (*(int (__fastcall **)(struct _IDA *, struct _ITEMIDLIST **))(*(_QWORD *)v15 + 32LL))(v15, &v16) >= 0 && v16 )
      {
        ILFree(*a3);
        *a3 = v16;
      }
      (*(void (__fastcall **)(struct _IDA *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)Path;
}
