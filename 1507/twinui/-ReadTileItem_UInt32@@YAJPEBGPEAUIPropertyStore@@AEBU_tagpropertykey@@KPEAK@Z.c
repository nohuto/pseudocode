/*
 * XREFs of ?ReadTileItem_UInt32@@YAJPEBGPEAUIPropertyStore@@AEBU_tagpropertykey@@KPEAK@Z @ 0x1802B6BB8
 * Callers:
 *     ?ReadTileItemProperties_ApplicationMode@@YAXPEAUIPropertyStore@@PEBGPEAVCTileLayoutData@@@Z @ 0x1800FC020 (-ReadTileItemProperties_ApplicationMode@@YAXPEAUIPropertyStore@@PEBGPEAVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?TraceItemReadPropertyFailure@@YAXPEBGAEBU_tagpropertykey@@J@Z @ 0x1802B6C84 (-TraceItemReadPropertyFailure@@YAXPEBGAEBU_tagpropertykey@@J@Z.c)
 *     IPropertyStore_GetUInt32 @ 0x180519D90 (IPropertyStore_GetUInt32.c)
 */

__int64 __fastcall ReadTileItem_UInt32(
        const unsigned __int16 *a1,
        struct IPropertyStore *a2,
        const struct _tagpropertykey *a3,
        unsigned int a4,
        unsigned int *a5)
{
  int UInt32; // eax
  unsigned int v9; // ebx

  UInt32 = IPropertyStore_GetUInt32(a2, a3, a5);
  v9 = UInt32;
  if ( UInt32 < 0 )
  {
    *a5 = a4;
    TraceItemReadPropertyFailure(a1, a3, UInt32);
  }
  return v9;
}
