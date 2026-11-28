/*
 * XREFs of ?_PidlToSTATSTG@CSFStorageEnum@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagSTATSTG@@@Z @ 0x1805BA928
 * Callers:
 *     ?Next@CSFStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x1805B9F40 (-Next@CSFStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z.c)
 * Callees:
 *     ?GetBytesProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAXI@Z @ 0x1801C311C (-GetBytesProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAXI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

HRESULT __fastcall CSFStorageEnum::_PidlToSTATSTG(
        struct IShellFolder2 **this,
        const struct _ITEMID_CHILD *a2,
        struct tagSTATSTG *a3)
{
  const struct _tagpropertykey *v6; // r8
  HRESULT result; // eax
  int v8; // [rsp+30h] [rbp-278h] BYREF
  FILETIME v9; // [rsp+34h] [rbp-274h]
  FILETIME v10; // [rsp+3Ch] [rbp-26Ch]
  FILETIME v11; // [rsp+44h] [rbp-264h]
  DWORD v12; // [rsp+4Ch] [rbp-25Ch]
  DWORD v13; // [rsp+50h] [rbp-258h]
  WCHAR psz[274]; // [rsp+5Ch] [rbp-24Ch] BYREF

  memset_0(a3, 0, sizeof(struct tagSTATSTG));
  memset_0(&v8, 0, 0x250uLL);
  result = GetBytesProperty(this[2], a2, v6, &v8);
  if ( result >= 0 )
  {
    a3->atime = v10;
    a3->ctime = v9;
    a3->mtime = v11;
    a3->cbSize.HighPart = v12;
    a3->cbSize.LowPart = v13;
    a3->type = 2 - ((v8 & 0x10) != 0);
    return SHStrDupW(psz, &a3->pwcsName);
  }
  return result;
}
