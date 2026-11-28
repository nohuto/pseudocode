/*
 * XREFs of ?OnInput@ConflictItemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180484320
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ @ 0x18048441C (-_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ @ 0x1804844C4 (-_ShowContextMenu@ConflictItemElement@@AEAA_NXZ.c)
 */

void __fastcall ConflictItemElement::OnInput(ConflictItemElement *this, struct DirectUI::InputEvent *a2)
{
  __int64 v2; // rax
  bool v5; // al
  bool v6; // zf

  v2 = *((_QWORD *)this + 24);
  if ( !v2 || *((_DWORD *)a2 + 3) )
    goto LABEL_20;
  if ( *(ConflictItemElement **)a2 != this || *((_DWORD *)a2 + 4) )
  {
    if ( *(_QWORD *)a2 != v2 || *((_DWORD *)a2 + 4) != 1 )
      goto LABEL_20;
    if ( !*((_DWORD *)a2 + 5) && *((_WORD *)a2 + 16) == 13 )
    {
LABEL_8:
      v5 = ConflictItemElement::_InvokeDefaultVerb(this);
      goto LABEL_19;
    }
    if ( *((_DWORD *)a2 + 5) != 1 )
      goto LABEL_20;
    v6 = *((_WORD *)a2 + 16) == 93;
  }
  else
  {
    if ( *((_DWORD *)a2 + 5) != 2 )
      goto LABEL_20;
    if ( *((_BYTE *)a2 + 40) == 1 )
    {
      if ( *((_DWORD *)a2 + 12) != 2 )
        goto LABEL_20;
      goto LABEL_8;
    }
    if ( *((_DWORD *)a2 + 5) != 2 )
      goto LABEL_20;
    v6 = *((_BYTE *)a2 + 40) == 2;
  }
  if ( !v6 )
    goto LABEL_20;
  v5 = ConflictItemElement::_ShowContextMenu(this);
LABEL_19:
  *((_BYTE *)a2 + 8) = v5;
LABEL_20:
  if ( *((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(this, a2);
}
