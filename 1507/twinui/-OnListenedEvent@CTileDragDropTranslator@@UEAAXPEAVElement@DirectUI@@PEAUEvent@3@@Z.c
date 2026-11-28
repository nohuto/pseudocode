/*
 * XREFs of ?OnListenedEvent@CTileDragDropTranslator@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011F070
 * Callers:
 *     <none>
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CTileDragDropTranslator::OnListenedEvent(
        CTileDragDropTranslator *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v4; // rax
  int v5; // eax

  if ( *((_DWORD *)a3 + 5) <= 1u )
  {
    v4 = *((_QWORD *)a3 + 1);
    if ( v4 == LauncherDragDropNotificationEventType )
    {
      v5 = *((_DWORD *)a3 + 8);
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          *((_DWORD *)this + 14) = 0;
          CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 80);
        }
      }
      else
      {
        CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 80, *(DirectUI::Element **)a3);
        if ( !*((_DWORD *)this + 14) )
          *((_DWORD *)this + 14) = 1;
      }
    }
    else if ( v4 == LauncherDragDropEnabledEventType )
    {
      *((_BYTE *)a3 + 32) = 1;
      *((_BYTE *)a3 + 16) = 1;
    }
  }
}
