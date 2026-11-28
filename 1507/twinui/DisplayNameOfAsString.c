/*
 * XREFs of DisplayNameOfAsString @ 0x180517858
 * Callers:
 *     ?GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803CF820 (-GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x1803D0768 (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 *     ?CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803D9590 (-CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedC.c)
 *     ?GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803DAB50 (-GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803DAD40 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DisplayNameOfAsString(IShellFolder *a1, const ITEMIDLIST *a2, unsigned int a3, LPWSTR *a4)
{
  HRESULT v6; // esi
  void *ppv; // [rsp+30h] [rbp-138h] BYREF
  STRRET pstr; // [rsp+40h] [rbp-128h] BYREF
  LPCITEMIDLIST pidl; // [rsp+188h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = SHBindToFolderIDListParent(a1, a2, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &pidl);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, STRRET *))(*(_QWORD *)ppv + 88LL))(
           ppv,
           pidl,
           a3,
           &pstr);
    if ( v6 >= 0 )
      v6 = StrRetToStrW(&pstr, pidl, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
