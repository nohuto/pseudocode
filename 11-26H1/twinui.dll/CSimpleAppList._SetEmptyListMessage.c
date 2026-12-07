/*
 * XREFs of ?_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 */

void __fastcall CSimpleAppList::_SetEmptyListMessage(CSimpleAppList *this, __int64 a2)
{
  __int64 v3; // rcx
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  struct DirectUI::Element *AncestorElement; // rax
  __int64 v6; // rbx

  v3 = *((_QWORD *)this + 26);
  if ( v3 && !*((_BYTE *)this + 240) )
  {
    LOBYTE(a2) = 1;
    *((_BYTE *)this + 240) = 1;
    DirectUI::Element::SetVisible(v3, a2);
    DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 26), 1LL);
    ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::TouchScrollViewer::GetClassInfoPtr();
    AncestorElement = _FindAncestorElement(this, ClassInfoPtr);
    v6 = (__int64)AncestorElement;
    if ( AncestorElement )
    {
      DirectUI::Element::SetVisible((__int64)AncestorElement, 0LL);
      DirectUI::Element::SetLayoutPos(v6, 4294967293LL);
    }
  }
}
