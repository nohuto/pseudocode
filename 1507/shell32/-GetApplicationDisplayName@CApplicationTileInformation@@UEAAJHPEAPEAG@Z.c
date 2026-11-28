/*
 * XREFs of ?GetApplicationDisplayName@CApplicationTileInformation@@UEAAJHPEAPEAG@Z @ 0x1803D1570
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall CApplicationTileInformation::GetApplicationDisplayName(
        CApplicationTileInformation *this,
        int a2,
        unsigned __int16 **a3)
{
  __int64 **v3; // rcx
  const PROPERTYKEY *v5; // rax
  __int128 fmtid; // xmm0
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  DWORD pid; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  v3 = (__int64 **)((char *)this + 80);
  if ( !*v3 )
    return 2147549183LL;
  v5 = &PKEY_ItemNameDisplay;
  if ( !a2 )
    v5 = (const PROPERTYKEY *)&PKEY_Tile_LongDisplayName;
  fmtid = (__int128)v5->fmtid;
  pid = v5->pid;
  v7 = fmtid;
  return CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v3, &v7, a3);
}
