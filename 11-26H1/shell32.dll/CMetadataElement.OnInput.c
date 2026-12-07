/*
 * XREFs of ?OnInput@CMetadataElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@PEAG@Z
 *     ?GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z
 *     __security_check_cookie
 */

void __fastcall CMetadataElement::OnInput(CMetadataElement *this, struct DirectUI::InputEvent *a2)
{
  CDisplayElement *v4; // rcx
  RECT rc; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_QWORD *)a2 + 2) )
  {
    v4 = (CDisplayElement *)*((_QWORD *)this + 32);
    if ( v4 )
    {
      rc = 0LL;
      CDisplayElement::GetHotZone(v4, (__int64)a2, &rc);
      if ( PtInRect(&rc, *(POINT *)((char *)a2 + 32)) )
      {
        CMetadataElement::_FireInteractionEvent((__int64)this, 5, 0LL);
      }
    }
  }
  DirectUI::Element::OnInput((__int64)this, (__int64)a2);
}
