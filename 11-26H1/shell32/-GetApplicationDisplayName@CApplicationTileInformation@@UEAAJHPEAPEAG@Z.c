/*
 * XREFs of ?GetApplicationDisplayName@CApplicationTileInformation@@UEAAJHPEAPEAG@Z @ 0x1803941F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801F0104 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall CApplicationTileInformation::GetApplicationDisplayName(
        CApplicationTileInformation *this,
        int a2,
        unsigned __int16 **a3)
{
  _QWORD *v3; // rcx
  GUID fmtid; // xmm0
  DWORD pid; // eax
  GUID v7; // [rsp+20h] [rbp-28h] BYREF
  DWORD v8; // [rsp+30h] [rbp-18h]

  v3 = (_QWORD *)((char *)this + 72);
  *a3 = 0LL;
  if ( !*v3 )
    return 2147549183LL;
  if ( a2 )
  {
    fmtid = PKEY_ItemNameDisplay.fmtid;
    pid = PKEY_ItemNameDisplay.pid;
  }
  else
  {
    fmtid = (GUID)PKEY_Tile_LongDisplayName;
    pid = 11;
  }
  v7 = fmtid;
  v8 = pid;
  return CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v3, (__int128 *)&v7, a3);
}
