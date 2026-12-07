/*
 * XREFs of ?Update@CTrackingTooltip@@QEAAXPEBUtagPOINT@@PEAG@Z
 * Callers:
 *     ?HandleFlickFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 *     ?HandleKeystateFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 * Callees:
 *     ?UpdateTooltipLocation@CTrackingTooltip@@IEAAXXZ
 */

void __fastcall CTrackingTooltip::Update(struct tagPOINT *this, const struct tagPOINT *a2, unsigned __int16 *a3)
{
  HWND *v3; // rsi
  tagRECT *v5; // rdi
  struct tagPOINT *v8; // r9
  HWND v9; // rcx

  v3 = (HWND *)&this[1];
  v5 = (tagRECT *)&this[2];
  if ( a3 )
  {
    v8 = this + 5;
    v9 = *v3;
    v8[6] = (struct tagPOINT)a3;
    SendMessageW(v9, 0x439u, 0LL, (LPARAM)v8);
    GetWindowRect(*v3, v5);
  }
  if ( a2 )
  {
    if ( !v5->left && !this[3].x )
    {
      GetWindowRect(*v3, v5);
    }
    this[4] = *a2;
  }
  if ( a3 || a2 )
  {
    CTrackingTooltip::UpdateTooltipLocation((HWND *)this);
  }
}
