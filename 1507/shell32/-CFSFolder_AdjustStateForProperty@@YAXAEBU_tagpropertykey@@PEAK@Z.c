/*
 * XREFs of ?CFSFolder_AdjustStateForProperty@@YAXAEBU_tagpropertykey@@PEAK@Z @ 0x1803F2E24
 * Callers:
 *     ?CFSFolder_AdjustStateForColumn@@YAXPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x1803F2D74 (-CFSFolder_AdjustStateForColumn@@YAXPEAUIPropertyDescriptionList@@IPEAK@Z.c)
 *     ?GetColumnState@CFSFolder@@UEAAJAEBU_tagpropertykey@@PEAK1@Z @ 0x1803F4AC0 (-GetColumnState@CFSFolder@@UEAAJAEBU_tagpropertykey@@PEAK1@Z.c)
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18006118C (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

void __fastcall CFSFolder_AdjustStateForProperty(const struct _tagpropertykey *a1, unsigned int *a2)
{
  if ( (unsigned int)operator==((__int64)a1, (__int64)&PKEY_FileAttributes) && (unsigned int)IsOS_OS_SERVERADMINUI() )
    *a2 |= 0x10u;
  if ( (unsigned int)operator==((__int64)a1, (__int64)&PKEY_ItemType) )
    *a2 |= 0x400u;
  else
    *a2 |= 0x200u;
}
