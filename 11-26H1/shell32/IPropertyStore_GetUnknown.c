/*
 * XREFs of IPropertyStore_GetUnknown @ 0x18006EC58
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18006E918 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F2DFC (-QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IPropertyStore_GetUnknown(__int64 *a1, __int64 a2, __int64 a3, void **a4)
{
  __int64 v4; // rax
  int v6; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v4 = *a1;
  memset(&pvar, 0, sizeof(pvar));
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v4 + 40))(a1, a2, &pvar);
  if ( v6 >= 0 )
  {
    v6 = QueryInterfacePropVariant(&pvar, &GUID_0000000c_0000_0000_c000_000000000046, a4);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v6;
}
