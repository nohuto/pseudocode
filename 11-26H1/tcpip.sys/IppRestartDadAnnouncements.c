/*
 * XREFs of IppRestartDadAnnouncements
 * Callers:
 *     IppAddressSetTimeout
 * Callees:
 *     IppStartDadAnnouncementTimer
 *     TtInitializeTimer
 */

void __fastcall IppRestartDadAnnouncements(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  int v7; // eax

  v3 = *(_DWORD *)(a2 + 140);
  if ( v3 )
  {
    v7 = v3 - 1;
    *(_DWORD *)(a2 + 140) = v7;
    if ( v7 )
    {
      TtInitializeTimer(a2 + 144);
      IppStartDadAnnouncementTimer(a1, a2, a3, 4);
    }
  }
}
