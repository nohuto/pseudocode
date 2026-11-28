/*
 * XREFs of ?Close@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1803A1B58
 * Callers:
 *     ?KeyDown@SwitchItemThumbnailElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x1803A21D0 (-KeyDown@SwitchItemThumbnailElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?v_OnClick@SwitchItemThumbnailElement@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A27A0 (-v_OnClick@SwitchItemThumbnailElement@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputAr.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall SwitchItemThumbnailElement::Close(SwitchItemThumbnailElement *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 70);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v1 + 32LL))(*((_QWORD *)this + 70), *((_QWORD *)this + 69));
}
