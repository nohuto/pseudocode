/*
 * XREFs of ?OnEvent@CMetadataElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803994F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@PEAG@Z @ 0x1803998BC (-_FireInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@PEAG@Z.c)
 */

void __fastcall CMetadataElement::OnEvent(CMetadataElement *this, struct DirectUI::Event *a2)
{
  _DWORD *v3; // rax
  void *v4; // rcx

  v3 = (_DWORD *)((char *)a2 + 20);
  v4 = (void *)*((_QWORD *)a2 + 1);
  if ( v4 == CEditElement::EditState && *v3 == 2 && *((_QWORD *)this + 31) )
  {
    CMetadataElement::_FireInteractionEvent(this, *((unsigned int *)a2 + 8), *((_QWORD *)a2 + 5));
  }
  else if ( v4 == CMetadataElement::DelayedMetadataInteraction && !*v3 )
  {
    *((_QWORD *)a2 + 1) = CMetadataElement::MetadataInteraction;
    DirectUI::Element::FireEvent(this, a2, 1, 0);
  }
  DirectUI::Element::OnEvent(this, a2);
}
