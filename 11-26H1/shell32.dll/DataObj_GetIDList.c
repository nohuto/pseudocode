/*
 * XREFs of ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z
 *     ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z
 *     ?Initialize@CClientExtractIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@CCopyMoveToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@CFolderCustomize@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     SHOpenPropSheetW
 * Callees:
 *     ?_InitClipboardFormats@@YAXXZ
 *     ?DataObj_GetDataOfType@@YAPEAXPEAUIDataObject@@IPEAUtagSTGMEDIUM@@@Z
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     ?SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DataObj_GetIDList(struct IDataObject *a1, enum DATAOBJ_GET_ITEM_FLAGS a2, LPITEMIDLIST *a3)
{
  char v4; // bl
  int Path; // edi
  __int64 v7; // rdx
  struct _ITEMIDLIST_ABSOLUTE *v8; // rax
  const ITEMIDLIST *v10; // rcx
  int v11; // ebx
  const CHAR *DataOfType; // rax
  const void *v13; // rcx
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  struct _IDA *v16; // [rsp+50h] [rbp-B0h] BYREF
  STGMEDIUM hMem; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pwszDst[2088]; // [rsp+70h] [rbp-90h] BYREF

  *a3 = 0LL;
  v4 = a2;
  Path = -2147024809;
  if ( !a1 )
  {
    return (unsigned int)Path;
  }
  _InitClipboardFormats();
  v16 = 0LL;
  memset(&hMem, 0, sizeof(hMem));
  _InitClipboardFormats();
  Path = SHGetItemArrayFromDataObjEx(a1, v7, &hMem, (const struct _IDA **)&v16);
  if ( Path >= 0 )
  {
    if ( (v4 & 8) == 0 || v16->cidl == 1 )
    {
      if ( v16->cidl )
      {
        v8 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(
                                              (LPCITEMIDLIST)((char *)v16 + v16->aoffset[0]),
                                              (LPCITEMIDLIST)((char *)v16 + v16[1].cidl));
        *a3 = (LPITEMIDLIST)v8;
        if ( v8 )
        {
          Path = 0;
          goto LABEL_7;
        }
      }
      else
      {
        *a3 = 0LL;
      }
      Path = -2147024882;
    }
    else
    {
      Path = -2147467259;
    }
LABEL_7:
    if ( hMem.hBitmap && hMem.tymed == 1 )
    {
      GlobalUnlock(hMem.hBitmap);
    }
    ReleaseStgMedium(&hMem);
    goto LABEL_11;
  }
  if ( (v4 & 2) != 0
    || (Path = DataObj_GetPath(a1, pwszDst, 0x824u), Path < 0)
    || (v4 |= 4u, Path = SHParseDisplayName(pwszDst, 0LL, a3, 0, 0LL), Path < 0) )
  {
    if ( (v4 & 4) != 0 )
    {
      return (unsigned int)Path;
    }
    DataOfType = (const CHAR *)DataObj_GetDataOfType(a1, g_cfURL_Storage, &hMem);
    if ( DataOfType )
    {
      SHAnsiToUnicode(DataOfType, pwszDst, 2084);
      Path = SHParseDisplayName(pwszDst, 0LL, a3, 0, 0LL);
      ReleaseStgMediumHGLOBAL(v13, &hMem);
    }
LABEL_11:
    if ( Path < 0 )
    {
      return (unsigned int)Path;
    }
  }
  if ( (v4 & 1) != 0 )
  {
    v10 = *a3;
    v16 = 0LL;
    ppidlLast = 0LL;
    ppv = 0LL;
    if ( SHBindToParent(v10, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, struct _IDA **))(*(_QWORD *)ppv + 80LL))(
              ppv,
              0LL,
              1LL,
              &ppidlLast,
              &GUID_000214f9_0000_0000_c000_000000000046,
              0LL,
              &v16);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v11 >= 0 )
      {
        ppv = 0LL;
        if ( (*(int (__fastcall **)(struct _IDA *, void **))(*(_QWORD *)v16 + 32LL))(v16, &ppv) >= 0 && ppv )
        {
          ILFree(*a3);
          *a3 = (LPITEMIDLIST)ppv;
        }
        (*(void (__fastcall **)(struct _IDA *))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
  }
  return (unsigned int)Path;
}
