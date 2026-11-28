/*
 * XREFs of IppRestartDadAnnouncements @ 0x14012C744
 * Callers:
 *     IppAddressSetTimeout @ 0x14001CE50 (IppAddressSetTimeout.c)
 * Callees:
 *     TtInitializeTimer @ 0x14001D5A0 (TtInitializeTimer.c)
 *     IppStartDadAnnouncementTimer @ 0x14012C7A8 (IppStartDadAnnouncementTimer.c)
 */

__int64 __fastcall IppRestartDadAnnouncements(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 140);
  if ( (_DWORD)result )
  {
    result = (unsigned int)(result - 1);
    *(_DWORD *)(a2 + 140) = result;
    if ( (_DWORD)result )
    {
      TtInitializeTimer(a2 + 144);
      return IppStartDadAnnouncementTimer(a1, a2, a3, 4LL);
    }
  }
  return result;
}
