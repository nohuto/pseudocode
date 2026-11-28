/*
 * XREFs of ?_OnPointerDown@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F260
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?_EnsureInteractionContext@CPressAndHoldGestureProvider@@IEAAJXZ @ 0x18057D418 (-_EnsureInteractionContext@CPressAndHoldGestureProvider@@IEAAJXZ.c)
 *     ??$GetInteger@J@CLauncherSettings@@QEBAJPEBGJ@Z @ 0x180599938 (--$GetInteger@J@CLauncherSettings@@QEBAJPEBGJ@Z.c)
 */

__int64 __fastcall CTapAndDwellGestureProvider::_OnPointerDown(
        DirectUI::Element **this,
        struct DirectUI::PointerEvent *a2)
{
  int v4; // eax
  bool v5; // zf
  ULONGLONG TickCount64; // rax
  DirectUI::Element *v7; // rcx
  int v8; // xmm6_4
  int v9; // eax
  int v10; // xmm1_4
  _DWORD v12[6]; // [rsp+20h] [rbp-48h] BYREF
  void (__fastcall *v13)(struct GMA_ACTIONINFO *); // [rsp+38h] [rbp-30h]
  char *v14; // [rsp+40h] [rbp-28h]

  if ( *((_BYTE *)this + 305) )
  {
    v4 = CLauncherSettings::GetInteger<long>(this, L"TileDwell_Timeout", 100LL);
    v5 = *((_DWORD *)this + 10) == 0;
    *((_DWORD *)this + 77) = v4;
    if ( v5 )
    {
      TickCount64 = GetTickCount64();
      v7 = this[21];
      this[39] = (DirectUI::Element *)TickCount64;
      DirectUI::Element::SetTooltip(v7, 0);
      v8 = *((_DWORD *)this + 84);
      DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)(this + 40));
      v9 = *((_DWORD *)this + 85);
      v10 = *((_DWORD *)this + 84);
      v12[5] = -1;
      v12[4] = v9;
      v13 = DirectUI::SimpleTimer::s_ActionCallback;
      v12[1] = v8;
      v12[2] = 0;
      v12[3] = v10;
      v12[0] = 40;
      v14 = (char *)(this + 40);
      this[40] = (DirectUI::Element *)CreateAction(v12);
    }
  }
  if ( (*((_BYTE *)this + 305) || *((_BYTE *)this + 304)) && !*((_DWORD *)this + 10) )
  {
    CPressAndHoldGestureProvider::_EnsureInteractionContext((CPressAndHoldGestureProvider *)this);
    AddPointerInteractionContext(this[27], *((unsigned int *)a2 + 10));
    *((_BYTE *)this + 211) = 1;
  }
  return CPressAndHoldGestureProvider::_OnPointerDown(this, a2);
}
