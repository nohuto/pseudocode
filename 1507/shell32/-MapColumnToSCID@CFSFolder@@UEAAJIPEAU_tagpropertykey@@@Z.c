/*
 * XREFs of ?MapColumnToSCID@CFSFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803F7D00
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureMetadataList@CFSFolder@@IEAAJXZ @ 0x1803FD890 (-_EnsureMetadataList@CFSFolder@@IEAAJXZ.c)
 *     MapColumnToSCIDFromPropertyDescriptionList @ 0x1804F2418 (MapColumnToSCIDFromPropertyDescriptionList.c)
 */

__int64 __fastcall CFSFolder::MapColumnToSCID(CFSFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  int v6; // r9d

  if ( a2 >= 0x23 )
  {
    v6 = CFSFolder::_EnsureMetadataList((CFSFolder *)((char *)this - 48));
    if ( v6 >= 0 )
      return (unsigned int)MapColumnToSCIDFromPropertyDescriptionList(*((_QWORD *)this + 72), a2, a3);
  }
  else
  {
    _mm_lfence();
    v6 = 0;
    *a3 = **(&off_1806A4250 + 2 * a2);
  }
  return (unsigned int)v6;
}
