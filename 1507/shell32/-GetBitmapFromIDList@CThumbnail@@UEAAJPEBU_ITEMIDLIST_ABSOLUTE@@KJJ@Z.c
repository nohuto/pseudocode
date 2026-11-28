/*
 * XREFs of ?GetBitmapFromIDList@CThumbnail@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KJJ@Z @ 0x1802AE030
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x1802AE0D0 (-GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z.c)
 */

__int64 __fastcall CThumbnail::GetBitmapFromIDList(
        CThumbnail *this,
        LPCITEMIDLIST pidl,
        unsigned int a3,
        int a4,
        int a5)
{
  HRESULT BitmapFromShellItem; // ebx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  BitmapFromShellItem = -2147467259;
  if ( pidl )
  {
    ppv = 0LL;
    BitmapFromShellItem = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( BitmapFromShellItem >= 0 )
      BitmapFromShellItem = CThumbnail::GetBitmapFromShellItem(this, (struct IShellItem *)ppv, a3, a4, a5);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&ppv);
  }
  return (unsigned int)BitmapFromShellItem;
}
