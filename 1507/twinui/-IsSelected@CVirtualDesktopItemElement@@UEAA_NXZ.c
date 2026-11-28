/*
 * XREFs of ?IsSelected@CVirtualDesktopItemElement@@UEAA_NXZ @ 0x18039C640
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CVirtualDesktopItemElement::IsSelected(CVirtualDesktopItemElement *this)
{
  return *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 97) + 56LL))(*((_QWORD *)this + 97));
}
