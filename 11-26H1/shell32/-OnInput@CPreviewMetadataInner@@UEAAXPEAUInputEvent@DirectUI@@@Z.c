/*
 * XREFs of ?OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1801DFD70
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x18039B530 (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x18039C728 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 */

void __fastcall CPreviewMetadataInner::OnInput(CPreviewMetadataInner *this, struct DirectUI::InputEvent *a2)
{
  if ( *((_DWORD *)a2 + 4) == 1 )
  {
    if ( !*((_DWORD *)a2 + 5) && *((_WORD *)a2 + 16) == 27 && !*((_QWORD *)this + 32) )
    {
      CPreviewMetadataInner::_CancelEdits(this);
      *((_BYTE *)a2 + 8) = 1;
    }
    if ( *((_DWORD *)a2 + 5) == 1 && *((_WORD *)a2 + 16) == 13 )
    {
      CPreviewMetadataInner::_Persist(this);
      *((_BYTE *)a2 + 8) = 1;
    }
  }
  DirectUI::Element::OnInput(this, a2);
}
