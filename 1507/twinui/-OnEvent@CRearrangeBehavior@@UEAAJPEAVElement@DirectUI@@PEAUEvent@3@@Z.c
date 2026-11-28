/*
 * XREFs of ?OnEvent@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18027EA40
 * Callers:
 *     ?OnEvent@CTileDragDropRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180357D90 (-OnEvent@CTileDragDropRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CRearrangeBehavior::OnEvent(
        CRearrangeBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v3; // rax

  if ( *((_BYTE *)this + 110) )
  {
    v3 = *((_QWORD *)a3 + 1);
    if ( v3 == RearrangeAutoScrollCompleteEvent::RearrangeAutoScrollComplete )
    {
      if ( *((_BYTE *)this + 49) && !*((_DWORD *)a3 + 5) )
      {
        *((_BYTE *)this + 50) = 0;
LABEL_10:
        LOBYTE(a3) = 1;
        (*(void (__fastcall **)(CRearrangeBehavior *, char *, struct DirectUI::Event *))(*(_QWORD *)this + 168LL))(
          this,
          (char *)this + 60,
          a3);
      }
    }
    else if ( v3 == RearrangeAutoScrollCancelEvent::RearrangeAutoScrollCancel )
    {
      if ( *((_BYTE *)this + 50) && !*((_DWORD *)a3 + 5) )
      {
        *((_BYTE *)this + 125) = 1;
        goto LABEL_10;
      }
    }
    else if ( v3 == AsynchronousRearrangeEvent::AsynchronousRearrange )
    {
      DirectUI::Element::FireEvent(*((DirectUI::Element **)this + 5), (struct DirectUI::Event *)((char *)a3 + 32), 1, 0);
    }
  }
  return 0LL;
}
