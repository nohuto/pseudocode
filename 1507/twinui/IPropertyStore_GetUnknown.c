/*
 * XREFs of IPropertyStore_GetUnknown @ 0x180519EC0
 * Callers:
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x18050FF78 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 *     ?QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x18050E7BC (-QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall IPropertyStore_GetUnknown(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  const struct _GUID *v5; // rdx
  int v6; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         &PKEY_ThumbnailStream,
         &pvar);
  if ( v6 >= 0 )
  {
    v6 = QueryInterfacePropVariant(&pvar, v5, a4);
    PropVariantClear_0(&pvar);
  }
  return (unsigned int)v6;
}
