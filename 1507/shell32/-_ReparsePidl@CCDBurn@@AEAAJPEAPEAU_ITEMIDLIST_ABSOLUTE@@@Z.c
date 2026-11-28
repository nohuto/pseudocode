/*
 * XREFs of ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801FD548
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801F712C (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180045778 (SHFullIDListFromFolderAndRelativeItem.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetRelativeNameAndParseBindCtxFromFolder @ 0x1804E8004 (GetRelativeNameAndParseBindCtxFromFolder.c)
 */

__int64 __fastcall CCDBurn::_ReparsePidl(LPCITEMIDLIST *this, LPITEMIDLIST *a2)
{
  int RelativeNameAndParseBindCtxFromFolder; // esi
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v8; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0LL;
  RelativeNameAndParseBindCtxFromFolder = SHBindToParent(
                                            this[82],
                                            &GUID_000214e6_0000_0000_c000_000000000046,
                                            &ppv,
                                            &ppidlLast);
  if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
  {
    RelativeNameAndParseBindCtxFromFolder = GetRelativeNameAndParseBindCtxFromFolder(ppv, ppidlLast, &pv, &v8);
    if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
    {
      RelativeNameAndParseBindCtxFromFolder = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, LPVOID, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                                                ppv,
                                                0LL,
                                                v8,
                                                pv,
                                                0LL,
                                                &ppidlLast,
                                                0LL);
      if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
      {
        RelativeNameAndParseBindCtxFromFolder = SHFullIDListFromFolderAndRelativeItem((IUnknown *)ppv, ppidlLast, a2);
        CoTaskMemFree((LPVOID)ppidlLast);
      }
      CoTaskMemFree(pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)RelativeNameAndParseBindCtxFromFolder;
}
