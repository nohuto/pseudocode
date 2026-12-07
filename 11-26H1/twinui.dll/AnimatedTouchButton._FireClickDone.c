/*
 * XREFs of ?_FireClickDone@AnimatedTouchButton@@AEAAXXZ
 * Callers:
 *     ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 */

void __fastcall AnimatedTouchButton::_FireClickDone(AnimatedTouchButton *this)
{
  __int64 v2; // r8
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v4; // [rsp+30h] [rbp-18h]
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF

  v3[0] = this;
  v4 = 0LL;
  UID::UID((UID *)&v5, (__int64 (__fastcall *)(char *))AnimatedTouchButton::ClickDone);
  v3[1] = v5;
  LOBYTE(v2) = 1;
  DirectUI::Element::FireEvent((__int64)this, (__int64)v3, v2, 0LL);
}
