/*
 * XREFs of ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x1801956FC
 * Callers:
 *     ?LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z @ 0x18017E150 (-LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z.c)
 *     ?LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x18017EA70 (-LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z.c)
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x18017EE70 (-LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_I.c)
 *     ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z @ 0x180181B20 (-LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z.c)
 *     ?LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z @ 0x180181DF0 (-LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z.c)
 *     ?LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z @ 0x180182300 (-LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z.c)
 *     ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180182510 (-LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewpor.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18019567C (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetPropertiesFromItem(LoggerHelpers *this, struct IItem *a2, _QWORD *a3, PWSTR *a4)
{
  char v7; // r15
  unsigned __int16 **v8; // r9
  int PropStringFromItem; // ebx
  unsigned __int16 **v10; // r9
  struct IItem *v11; // rdx
  PWSTR v13[4]; // [rsp+20h] [rbp-20h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  memset(v13, 0, 24);
  v7 = (char)a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  v13[1] = (PWSTR)-1LL;
  v13[2] = (PWSTR)-1LL;
  PropStringFromItem = LoggerHelpers::GetPropStringFromItem(
                         this,
                         (struct IItem *)&PKEY_ConnectedSearch_ImpressionId,
                         v13,
                         v8);
  if ( PropStringFromItem >= 0 )
  {
    v11 = (struct IItem *)&PKEY_ConnectedSearch_RegionId;
    if ( !v7 )
      v11 = (struct IItem *)&PKEY_ConnectedSearch_TelemetryId;
    PropStringFromItem = LoggerHelpers::GetPropStringFromItem(this, v11, a4, v10);
    if ( PropStringFromItem >= 0 )
    {
      *a3 = v13[0];
      memset(v13, 0, 24);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  return (unsigned int)PropStringFromItem;
}
