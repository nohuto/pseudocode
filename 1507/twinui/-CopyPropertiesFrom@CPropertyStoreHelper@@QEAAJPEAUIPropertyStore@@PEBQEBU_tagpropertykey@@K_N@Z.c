/*
 * XREFs of ?CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBQEBU_tagpropertykey@@K_N@Z @ 0x1804E6580
 * Callers:
 *     ?_ExtractData@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E7CDC (-_ExtractData@CSecondaryTilePopup@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPropertyStoreHelper::CopyPropertiesFrom(
        CPropertyStoreHelper *this,
        struct IPropertyStore *a2,
        const struct _tagpropertykey *const *a3)
{
  int v4; // edi
  unsigned int v5; // esi
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF

  v4 = 0;
  v5 = 0;
  do
  {
    if ( v5 >= 7 )
      break;
    pvar.vt = 0;
    if ( ((int (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a2->lpVtbl->GetValue)(
           a2,
           off_1806A6468[v5],
           &pvar) >= 0
      && pvar.vt )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)this + 48LL))(
             *(_QWORD *)this,
             off_1806A6468[v5],
             &pvar);
    }
    PropVariantClear(&pvar);
    ++v5;
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}
