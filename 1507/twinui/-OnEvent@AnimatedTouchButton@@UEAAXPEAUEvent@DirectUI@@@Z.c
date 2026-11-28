/*
 * XREFs of ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048A5F0
 * Callers:
 *     ?OnEvent@ProgressTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048AF70 (-OnEvent@ProgressTile@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_FireClickDone@AnimatedTouchButton@@AEAAXXZ @ 0x18048A7F4 (-_FireClickDone@AnimatedTouchButton@@AEAAXXZ.c)
 */

void __fastcall AnimatedTouchButton::OnEvent(AnimatedTouchButton *this, struct DirectUI::Event *a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+38h] [rbp+10h] BYREF

  v4 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, &v4) && *((_BYTE *)this + 364) )
  {
    if ( *((_DWORD *)a2 + 9) == *((_DWORD *)this + 90) )
    {
      *((_DWORD *)this + 90) = 0;
      AnimatedTouchButton::_FireClickDone(this);
      *((_BYTE *)this + 364) = 0;
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  else
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==((_QWORD *)a2 + 1, &v4) && *(AnimatedTouchButton **)a2 == this )
    {
      *((_BYTE *)this + 364) = 1;
      *((_BYTE *)a2 + 16) = 1;
      if ( *((_BYTE *)this + 365) )
        *((_BYTE *)this + 365) = 0;
      else
        AnimatedTouchButton::_FireClickDone(this);
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
