/*
 * XREFs of ?_GetDeviceScaleFactorFromBindContext@CTileTemplateFactory@@AEAA?AW4DEVICE_SCALE_FACTOR@@PEAUTILE_TEMPLATE_BIND_CONTEXT@@@Z @ 0x180363BC4
 * Callers:
 *     ?CreateTemplateElement@CTileTemplateFactory@@UEAAJPEAUTILE_TEMPLATE_BIND_CONTEXT@@PEAPEAVElement@DirectUI@@@Z @ 0x180363A50 (-CreateTemplateElement@CTileTemplateFactory@@UEAAJPEAUTILE_TEMPLATE_BIND_CONTEXT@@PEAPEAVElement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileTemplateFactory::_GetDeviceScaleFactorFromBindContext(
        CTileTemplateFactory *this,
        struct TILE_TEMPLATE_BIND_CONTEXT *a2)
{
  if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
    return GetScaleFactorForDevice(0LL);
  else
    return CLauncherSettings::GetScaleFactorForPart((__int64)this, (unsigned int)(*((_DWORD *)a2 + 6) == 3) + 1);
}
