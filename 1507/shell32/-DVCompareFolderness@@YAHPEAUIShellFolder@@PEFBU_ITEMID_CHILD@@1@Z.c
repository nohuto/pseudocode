/*
 * XREFs of ?DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z @ 0x18046A11C
 * Callers:
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x180469DA0 (-DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 * Callees:
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 */

__int64 __fastcall DVCompareFolderness(IShellFolder *psf, const ITEMIDLIST *a2, const ITEMIDLIST *a3)
{
  unsigned int v5; // ebp
  BOOL v6; // ebx
  __int64 v7; // r8
  BOOL v8; // ecx

  v5 = 0;
  v6 = SHGetAttributesWithBindCtx(psf, a2, (__int64)a3, 541065216) == 0x20000000;
  v8 = SHGetAttributesWithBindCtx(psf, a3, v7, 541065216) == 0x20000000;
  if ( v6 )
  {
    if ( !v8 )
      return (unsigned int)-1;
  }
  else
  {
    return v8;
  }
  return v5;
}
