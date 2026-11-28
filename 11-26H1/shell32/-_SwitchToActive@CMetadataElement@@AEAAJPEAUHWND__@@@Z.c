/*
 * XREFs of ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x180399924
 * Callers:
 *     ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z @ 0x180399710 (-SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1801BAA08 (-DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x1803997BC (-_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CMetadataElement::_SwitchToActive(DirectUI::Element **this, HWND a2)
{
  int active; // edi
  DirectUI::Element *v5; // rcx
  int LayoutPos; // esi
  DirectUI::Element *v7; // rcx
  DirectUI::Element *v8; // rcx
  tagRECT v10; // [rsp+20h] [rbp-48h] BYREF

  active = 1;
  if ( !*((_BYTE *)this + 269) && !this[31] )
  {
    v10 = 0LL;
    DUI_GetContentRect((DirectUI::Element *)this, (__int64)a2, &v10);
    v5 = this[32];
    LayoutPos = 0;
    if ( v5 )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos(v5);
      DirectUI::Element::SetLayoutPos(this[32], -3);
    }
    active = CMetadataElement::_AddActiveControl((CMetadataElement *)this, a2);
    if ( active < 0 )
    {
      v8 = this[32];
      if ( v8 )
        DirectUI::Element::SetLayoutPos(v8, LayoutPos);
    }
    else
    {
      DirectUI::Element::SetWidth(this[31], v10.right - v10.left);
      DirectUI::Element::SetActive((DirectUI::Element *)this, 1);
      v7 = this[32];
      if ( v7 )
      {
        DirectUI::Element::Destroy(v7, 1);
        this[32] = 0LL;
      }
    }
  }
  return (unsigned int)active;
}
