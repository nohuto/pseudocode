/*
 * XREFs of ?OnEvent@CMetadataElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@PEAG@Z
 */

void __fastcall CMetadataElement::OnEvent(CMetadataElement *this, struct DirectUI::Event *a2, __int64 a3)
{
  _DWORD *v4; // rax
  void *v5; // rcx

  v4 = (_DWORD *)((char *)a2 + 20);
  v5 = (void *)*((_QWORD *)a2 + 1);
  if ( v5 == CEditElement::EditState && *v4 == 2 && *((_QWORD *)this + 31) )
  {
    CMetadataElement::_FireInteractionEvent((__int64)this, *((_DWORD *)a2 + 8), *((_QWORD *)a2 + 5));
  }
  else if ( v5 == CMetadataElement::DelayedMetadataInteraction && !*v4 )
  {
    LOBYTE(a3) = 1;
    *((_QWORD *)a2 + 1) = CMetadataElement::MetadataInteraction;
    DirectUI::Element::FireEvent((__int64)this, (__int64)a2, a3, 0LL);
  }
  DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
}
