/*
 * XREFs of ?OnInput@CControlPanelLink@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1801E7350
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x1803A27D4 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 */

void __fastcall CControlPanelLink::OnInput(CControlPanelLink *this, POINT *a2)
{
  int v2; // eax
  int v5; // ecx
  int SystemMetrics; // esi
  int v7; // eax
  int v8; // ecx

  v2 = *((_DWORD *)this + 54);
  if ( (v2 == 1 || v2 == 2) && !a2[2].x )
  {
    if ( a2[2].y == 2 )
    {
      *((_DWORD *)this + 92) = 0;
    }
    else if ( a2[2].y == 3 )
    {
      v5 = *((_DWORD *)this + 92);
      if ( v5 )
      {
        if ( v5 == 1 && !PtInRect((const RECT *)((char *)this + 372), a2[4]) )
        {
          *((_DWORD *)this + 92) = 2;
          CControlPanelLink::_BeginDrag(this);
        }
      }
      else
      {
        SystemMetrics = GetSystemMetrics(68);
        v7 = GetSystemMetrics(69);
        v8 = 4;
        if ( SystemMetrics >= 4 )
          v8 = v7;
        else
          SystemMetrics = 4;
        SetRect(
          (LPRECT)((char *)this + 372),
          a2[4].x - SystemMetrics,
          a2[4].y - v8,
          a2[4].x + SystemMetrics,
          a2[4].y + v8);
        *((_DWORD *)this + 92) = 1;
      }
      LOBYTE(a2[1].x) = 1;
    }
    goto LABEL_19;
  }
  if ( a2[2].x != 1 || !*((_BYTE *)this + 352) || LOWORD(a2[4].x) != 32 )
LABEL_19:
    DirectUI::Button::OnInput(this, (struct DirectUI::InputEvent *)a2);
}
