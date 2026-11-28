/*
 * XREFs of ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180258770
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18012CB7C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_CancelActiveGestureAndReleasePointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180258C3C (-_CancelActiveGestureAndReleasePointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x18025A010 (-_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnEvent(
        CCrossSlideGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 (__fastcall *v6)(char *); // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 328) )
  {
    v6 = (__int64 (__fastcall *)(char *))DirectUI::TouchScrollViewer::SetContactNotify;
    if ( operator==((_QWORD *)a3 + 1, &v6) )
    {
      if ( !*((_DWORD *)a3 + 5) || *((_DWORD *)a3 + 5) == 2 )
      {
        if ( *((_BYTE *)this + 240) )
        {
          *((_BYTE *)this + 240) = 0;
          CCrossSlideGestureProvider::_SetContact(this, *((_DWORD *)a3 + 8), 0);
        }
      }
    }
    else if ( *((_UNKNOWN **)a3 + 1) == AsynchronousCancelEvent::AsynchronousCancel )
    {
      CCrossSlideGestureProvider::_CancelActiveGestureAndReleasePointers(this);
    }
  }
  return 0LL;
}
