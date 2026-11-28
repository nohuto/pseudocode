/*
 * XREFs of ?_GetResourceParent@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0PEAK@Z @ 0x180305A78
 * Callers:
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180306B9C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 */

__int64 __fastcall CNetFolder::_GetResourceParent(
        CNetFolder *this,
        struct _NETRESOURCEW *a2,
        struct _NETRESOURCEW *a3,
        unsigned int *a4)
{
  signed int ResourceParentW; // eax
  unsigned int v8; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_NetFolder_WNetGetResourceParent_Start);
  ResourceParentW = WNetGetResourceParentW(a2, a3, a4);
  v8 = ResourceParentW;
  if ( ResourceParentW > 0 )
    v8 = (unsigned __int16)ResourceParentW | 0x80070000;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_NetFolder_WNetGetResourceParent_Start);
  return v8;
}
