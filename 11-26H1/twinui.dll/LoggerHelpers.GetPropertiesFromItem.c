/*
 * XREFs of ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z
 * Callers:
 *     ?LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z
 *     ?LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z
 *     ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z
 *     ?LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z
 *     ?LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z
 *     ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z
 */

__int64 __fastcall LoggerHelpers::GetPropertiesFromItem(
        LoggerHelpers *this,
        struct IItem *a2,
        _QWORD *a3,
        struct _tagpropertykey *a4)
{
  char v7; // r15
  unsigned __int16 **v8; // r9
  int PropStringFromItem; // ebx
  unsigned __int16 **v10; // r9
  struct IItem *v11; // rdx
  _BYTE v13[24]; // [rsp+20h] [rbp-20h] BYREF

  *a3 = 0LL;
  *(_QWORD *)&a4->fmtid.Data1 = 0LL;
  memset(v13, 0, sizeof(v13));
  v7 = (char)a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  *(_QWORD *)&v13[8] = -1LL;
  *(_QWORD *)&v13[16] = -1LL;
  PropStringFromItem = LoggerHelpers::GetPropStringFromItem(
                         this,
                         (struct IItem *)&PKEY_ConnectedSearch_ImpressionId,
                         (struct _tagpropertykey *)v13,
                         v8);
  if ( PropStringFromItem >= 0 )
  {
    v11 = (struct IItem *)&PKEY_ConnectedSearch_RegionId;
    if ( !v7 )
    {
      v11 = (struct IItem *)&PKEY_ConnectedSearch_TelemetryId;
    }
    PropStringFromItem = LoggerHelpers::GetPropStringFromItem(this, v11, a4, v10);
    if ( PropStringFromItem >= 0 )
    {
      *a3 = *(_QWORD *)v13;
      memset(v13, 0, sizeof(v13));
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  return (unsigned int)PropStringFromItem;
}
