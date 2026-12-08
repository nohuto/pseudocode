/*
 * XREFs of ??1CControlPanelIconWorkItem@@MEAA@XZ
 * Callers:
 *     ??_ECControlPanelIconWorkItem@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?Release@CControlPanelItem@@QEAAKXZ
 */

void __fastcall CControlPanelIconWorkItem::~CControlPanelIconWorkItem(CControlPanelIconWorkItem *this)
{
  char *v2; // rdx
  __int64 v3; // rcx

  *(_QWORD *)this = &CControlPanelIconWorkItem::`vftable'{for `CFrameWorkItem'};
  v2 = (char *)this + 64;
  *((_QWORD *)this + 8) = &CControlPanelIconWorkItem::`vftable'{for `DirectUI::IElementListener'};
  if ( *((_BYTE *)this + 97) )
  {
    v3 = *((_QWORD *)this + 9);
    if ( v3 )
    {
      DirectUI::Element::RemoveListener(v3, (__int64)v2);
    }
  }
  CControlPanelItem::Release(*((CControlPanelItem **)this + 10));
  DestroyIcon(*((HICON *)this + 11));
  *((_QWORD *)this + 11) = 0LL;
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 13);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
