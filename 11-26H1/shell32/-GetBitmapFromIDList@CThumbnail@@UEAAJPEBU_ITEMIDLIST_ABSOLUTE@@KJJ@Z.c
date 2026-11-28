/*
 * XREFs of ?GetBitmapFromIDList@CThumbnail@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KJJ@Z @ 0x1803E0600
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x1803E06B0 (-GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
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
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  }
  return (unsigned int)BitmapFromShellItem;
}
