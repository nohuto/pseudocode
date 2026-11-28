/*
 * XREFs of ?_GetPropertyStore@CTileItem@@AEBAJPEAPEAUIPropertyStore@@@Z @ 0x180332834
 * Callers:
 *     ?_Initialize@CTileItem@@AEAAJXZ @ 0x180332CAC (-_Initialize@CTileItem@@AEAAJXZ.c)
 * Callees:
 *     ?GetPropertyStoreForTile@CTileItem@@UEBAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@PEAPEAUIPropertyStore@@@Z @ 0x180332040 (-GetPropertyStoreForTile@CTileItem@@UEBAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@PEAPEAUI.c)
 */

__int64 __fastcall CTileItem::_GetPropertyStore(CTileItem *this, struct IPropertyStore **a2)
{
  char v2; // al
  unsigned int v3; // r8d
  const struct _tagpropertykey *v4; // rdx

  *a2 = 0LL;
  if ( *((_DWORD *)this + 84) )
  {
    v2 = *((_BYTE *)this + 352);
    v4 = &stru_180691890;
    v3 = 2;
  }
  else
  {
    v2 = *((_BYTE *)this + 352);
    if ( (unsigned int)(*((_DWORD *)this + 85) - 4) <= 1 )
    {
      v3 = 9;
      v4 = (const struct _tagpropertykey *)&unk_1806918C0;
    }
    else
    {
      v3 = 8;
      v4 = (const struct _tagpropertykey *)&unk_1806917F0;
    }
  }
  return CTileItem::GetPropertyStoreForTile(this, v4, v3, v2 == 0 ? 8 : 0, a2);
}
