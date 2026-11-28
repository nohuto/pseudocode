/*
 * XREFs of ?OnEvent@CTileDragDropRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180357D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileDragDropRearrangeBehavior::OnEvent(
        CTileDragDropRearrangeBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  if ( *((_QWORD *)a3 + 1) == LauncherDragDropNotificationEventType )
  {
    if ( *((_DWORD *)a3 + 8) == 2 )
    {
      *((_BYTE *)this + 217) = *((_DWORD *)a3 + 9) == 0;
    }
    else if ( *((_DWORD *)a3 + 8) == 3 )
    {
      *((_BYTE *)this + 217) = 1;
    }
  }
  return CRearrangeBehavior::OnEvent(this, a2, a3);
}
