/*
 * XREFs of ?OnInput@CGridGroup@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802E74D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938 (-GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6988 (-GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_FocusFirstTile@CGridGroup@@AEAAPEAVElement@DirectUI@@XZ @ 0x1802E93FC (-_FocusFirstTile@CGridGroup@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_UpdateGroupName@CGridGroup@@AEAAJXZ @ 0x1802EA3B4 (-_UpdateGroupName@CGridGroup@@AEAAJXZ.c)
 */

void __fastcall CGridGroup::OnInput(CGridGroup *this, struct DirectUI::InputEvent *a2)
{
  char v2; // si
  DirectUI::Element *GroupHeaderContainer; // rax
  DirectUI::Element *GroupHeader; // rax

  v2 = 0;
  if ( *((_BYTE *)this + 581)
    && !*((_DWORD *)a2 + 4)
    && (GroupHeaderContainer = CGridGroup::GetGroupHeaderContainer(this)) != 0LL
    && DirectUI::Element::IsDescendent(GroupHeaderContainer, *(struct DirectUI::Element **)a2)
    && (GroupHeader = CGridGroup::GetGroupHeader(this)) != 0LL
    && !DirectUI::Element::HasContent(GroupHeader) )
  {
    v2 = 1;
  }
  else
  {
    if ( !*((_BYTE *)this + 581)
      && *((_BYTE *)this + 584)
      && *((_DWORD *)a2 + 3) == 1
      && *(_QWORD *)a2 == *((_QWORD *)this + 52)
      && *((_DWORD *)a2 + 4) == 1
      && *((_WORD *)a2 + 16) == 27
      && !*((_DWORD *)a2 + 5) )
    {
      CGridGroup::_UpdateGroupName(this);
      CGridGroup::_FocusFirstTile(this);
      *((_BYTE *)a2 + 8) = 1;
    }
    DirectUI::Element::OnInput(this, a2);
  }
  if ( *((_BYTE *)this + 581)
    && !*((_DWORD *)a2 + 4)
    && (*((_DWORD *)a2 + 3) & 0xFFFFFFFD) == 0
    && *((_BYTE *)a2 + 40) == 2
    && !v2 )
  {
    *((_BYTE *)a2 + 8) = 1;
  }
}
