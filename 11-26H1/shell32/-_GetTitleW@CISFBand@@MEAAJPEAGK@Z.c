/*
 * XREFs of ?_GetTitleW@CISFBand@@MEAAJPEAGK@Z @ 0x18055B280
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5DE8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 */

__int64 __fastcall CISFBand::_GetTitleW(CISFBand *this, unsigned __int16 *a2, UINT a3)
{
  unsigned int v3; // r9d
  const ITEMIDLIST *v4; // rcx

  v3 = -2147024809;
  if ( a2 )
  {
    v3 = -2147467259;
    *a2 = 0;
    v4 = (const ITEMIDLIST *)*((_QWORD *)this + 39);
    if ( v4 )
      return (unsigned int)SHGetNameAndFlagsW(v4, 0, a2, a3, 0LL);
  }
  return v3;
}
