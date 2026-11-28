/*
 * XREFs of ?_OnEvent@CPressAndHoldGestureProvider@@MEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18057D7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011E8F4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UISupportTileActions@@@@YAPEAUISupportTileActions@@PEAVElement@DirectUI@@@Z @ 0x1802CC0CC (--$element_interface_cast@UISupportTileActions@@@@YAPEAUISupportTileActions@@PEAVElement@DirectU.c)
 *     ?_CalculatePressAndHoldGrowDelay@CPressAndHoldGestureProvider@@AEBAHXZ @ 0x18057D330 (-_CalculatePressAndHoldGrowDelay@CPressAndHoldGestureProvider@@AEBAHXZ.c)
 *     ?_UpdateAttachedElementForGrowAnimation@CPressAndHoldGestureProvider@@IEAAX_N@Z @ 0x18057E0EC (-_UpdateAttachedElementForGrowAnimation@CPressAndHoldGestureProvider@@IEAAX_N@Z.c)
 */

__int64 __fastcall CPressAndHoldGestureProvider::_OnEvent(
        CPressAndHoldGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v6; // rax
  int v7; // ecx
  CPressAndHoldGestureProvider *v8; // rcx
  int v9; // eax
  __int64 (__fastcall *v11)(char *); // [rsp+50h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 5) == 4 )
  {
    v11 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
    if ( operator==((_QWORD *)a3 + 1, &v11) )
    {
      v6 = element_interface_cast<ISupportTileActions>((__int64)a2);
      if ( *((_BYTE *)this + 280) )
      {
        v7 = *((_DWORD *)this + 62);
        if ( v7 && *((_DWORD *)a3 + 9) == v7 )
        {
          CPressAndHoldGestureProvider::_UpdateAttachedElementForGrowAnimation(this, 0);
        }
        else if ( v6
               && *((_DWORD *)a3 + 9) == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6)
               && *((_DWORD *)this + 10) )
        {
          *((float *)this + 68) = (float)(int)CPressAndHoldGestureProvider::_CalculatePressAndHoldGrowDelay(v8) / 1000.0;
          DirectUI::SimpleTimer::DelayedStart(
            (CPressAndHoldGestureProvider *)((char *)this + 256),
            *((float *)this + 68));
        }
      }
      v9 = *((_DWORD *)this + 63);
      if ( v9 && *((_DWORD *)a3 + 9) == v9 )
      {
        CPressAndHoldGestureProvider::_UpdateAttachedElementForGrowAnimation(this, 0);
        *((_DWORD *)this + 63) = 0;
      }
    }
  }
  return CBaseTouchGestureProvider::_OnEvent(this, a2, a3);
}
