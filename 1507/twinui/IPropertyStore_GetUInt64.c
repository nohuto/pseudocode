/*
 * XREFs of IPropertyStore_GetUInt64 @ 0x180519E28
 * Callers:
 *     ?ReadTileItemProperties_FileSystemMode@@YAXPEAUIShellItem2@@PEAVCTileLayoutData@@W4TOUCHVIEW_VIEW_MODE@@@Z @ 0x1802B69B8 (-ReadTileItemProperties_FileSystemMode@@YAXPEAUIShellItem2@@PEAVCTileLayoutData@@W4TOUCHVIEW_VIE.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 */

__int64 __fastcall IPropertyStore_GetUInt64(__int64 a1, __int64 a2, ULONGLONG *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, a2, &propvarIn);
  if ( v4 >= 0 )
  {
    if ( propvarIn.vt )
      v4 = PropVariantToUInt64(&propvarIn, a3);
    else
      v4 = -2147023728;
    PropVariantClear_0(&propvarIn);
  }
  return (unsigned int)v4;
}
