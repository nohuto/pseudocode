/*
 * XREFs of ?Initialize@CTrackingTooltip@@QEAAJPEBUtagPOINT@@PEAG@Z
 * Callers:
 *     ?HandleFlickFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 *     ?HandleKeystateFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 * Callees:
 *     ?CreateTrackingTooltip@CTrackingTooltip@@IEAAPEAUHWND__@@PEAG@Z
 *     ?UpdateTooltipLocation@CTrackingTooltip@@IEAAXXZ
 */

__int64 __fastcall CTrackingTooltip::Initialize(
        CTrackingTooltip *this,
        const struct tagPOINT *a2,
        unsigned __int16 *a3)
{
  unsigned int v4; // edi
  HWND TrackingTooltip; // rax

  *((struct tagPOINT *)this + 4) = *a2;
  v4 = 0;
  TrackingTooltip = CTrackingTooltip::CreateTrackingTooltip(this, a3);
  *((_QWORD *)this + 1) = TrackingTooltip;
  if ( TrackingTooltip )
  {
    GetWindowRect(TrackingTooltip, (LPRECT)this + 1);
    SendMessageW(*((HWND *)this + 1), 0x411u, 1uLL, (LPARAM)this + 40);
    CTrackingTooltip::UpdateTooltipLocation((HWND *)this);
    *(_BYTE *)this = 1;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
