/*
 * XREFs of ?OnInput@CMetadataElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803D6C90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FireInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@PEAG@Z @ 0x1803D6F6C (-_FireInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@PEAG@Z.c)
 *     ?GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z @ 0x1803E2958 (-GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z.c)
 */

void __fastcall CMetadataElement::OnInput(CMetadataElement *this, struct DirectUI::InputEvent *a2)
{
  CDisplayElement *v4; // rcx
  RECT rc; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_QWORD *)a2 + 2) )
  {
    v4 = (CDisplayElement *)*((_QWORD *)this + 31);
    if ( v4 )
    {
      CDisplayElement::GetHotZone(v4, (int)a2, &rc);
      if ( PtInRect(&rc, *(POINT *)((char *)a2 + 32)) )
        CMetadataElement::_FireInteractionEvent(this, 5LL, 0LL);
    }
  }
  DirectUI::Element::OnInput(this, a2);
}
