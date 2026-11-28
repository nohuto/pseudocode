/*
 * XREFs of ?FlagsFromBindCtx@@YA?AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z @ 0x180470008
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180473280 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 * Callees:
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180176CA4 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 */

__int64 __fastcall FlagsFromBindCtx(struct IBindCtx *a1)
{
  int v2; // ebx
  int v3; // edi
  int v4; // ebx
  int v5; // edi
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v8; // ecx

  v2 = BindCtx_ContainsObject(a1, L"GPS_HANDLERPROPERTIESONLY");
  v3 = v2 != 0;
  if ( (unsigned int)BindCtx_ContainsObject(a1, L"GPS_OPENSLOWITEM") )
    v3 = (v2 != 0) + 16;
  v4 = v3 | 8;
  if ( !(unsigned int)BindCtx_ContainsObject(a1, L"GPS_FASTPROPERTIESONLY") )
    v4 = v3;
  v5 = v4 | 0x20;
  if ( !(unsigned int)BindCtx_ContainsObject(a1, L"GPS_DELAYCREATION") )
    v5 = v4;
  v6 = v5 | 0x40;
  if ( !(unsigned int)BindCtx_ContainsObject(a1, L"GPS_BESTEFFORT") )
    v6 = v5;
  v7 = BindCtx_ContainsObject(a1, L"GPS_NO_OPLOCK");
  v8 = v6 | 0x80;
  if ( !v7 )
    return v6;
  return v8;
}
