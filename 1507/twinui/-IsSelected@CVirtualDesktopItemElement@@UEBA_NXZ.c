/*
 * XREFs of ?IsSelected@CVirtualDesktopItemElement@@UEBA_NXZ @ 0x18039C680
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CVirtualDesktopItemElement::IsSelected(CVirtualDesktopItemElement *this)
{
  return *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 65) + 56LL))(*((_QWORD *)this + 65));
}
