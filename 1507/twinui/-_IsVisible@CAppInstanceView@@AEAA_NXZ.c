/*
 * XREFs of ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x1803E08D4
 * Callers:
 *     ?AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z @ 0x1803D9490 (-AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z.c)
 *     ?SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x1803DF130 (-SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x1803E0F60 (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CAppInstanceView::_IsVisible(CAppInstanceView *this)
{
  __int64 v1; // rsi
  char v2; // di

  v1 = *((_QWORD *)this + 38);
  v2 = 0;
  if ( v1 )
    return (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 120LL))(*((_QWORD *)this + 38)) != 0;
  return v2;
}
