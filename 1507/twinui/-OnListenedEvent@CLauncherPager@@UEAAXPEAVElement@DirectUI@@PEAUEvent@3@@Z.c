/*
 * XREFs of ?OnListenedEvent@CLauncherPager@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18029E370
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_AdjustVerticalPagingEnabled@CLauncherPager@@AEAAXXZ @ 0x18029E7DC (-_AdjustVerticalPagingEnabled@CLauncherPager@@AEAAXXZ.c)
 *     ?_OnManipulationCompleted@CLauncherPager@@AEAAJXZ @ 0x18029EE24 (-_OnManipulationCompleted@CLauncherPager@@AEAAJXZ.c)
 *     ?_OnManipulationDelta@CLauncherPager@@AEAAJ_NMMMMM@Z @ 0x18029EF8C (-_OnManipulationDelta@CLauncherPager@@AEAAJ_NMMMMM@Z.c)
 */

void __fastcall CLauncherPager::OnListenedEvent(
        CLauncherPager *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  float v3; // xmm2_4
  _QWORD *v6; // rsi
  __int64 v7; // rcx
  float v8; // [rsp+20h] [rbp-28h]
  float v9; // [rsp+28h] [rbp-20h]
  float v10; // [rsp+30h] [rbp-18h]
  __int64 (__fastcall *v11)(char *); // [rsp+50h] [rbp+8h] BYREF

  if ( *((_DWORD *)a3 + 5) <= 1u
    && *(_QWORD *)a3 == *((_QWORD *)this + 4)
    && *(struct DirectUI::Element **)a3 == a2
    && !*((_BYTE *)a3 + 16) )
  {
    v6 = (_QWORD *)((char *)a3 + 8);
    v11 = (__int64 (__fastcall *)(char *))DirectUI::TouchScrollViewer::ManipulationStarted;
    if ( operator==((_QWORD *)a3 + 1, &v11) )
    {
      *((_BYTE *)this + 151) = 1;
    }
    else
    {
      v11 = (__int64 (__fastcall *)(char *))DirectUI::TouchScrollViewer::ManipulationDelta;
      if ( operator==(v6, &v11) )
      {
        CLauncherPager::_OnManipulationDelta(
          (CLauncherPager *)((char *)this - 32),
          *((_BYTE *)a3 + 32),
          v3,
          *((float *)a3 + 11),
          v8,
          v9,
          v10);
      }
      else
      {
        v11 = (__int64 (__fastcall *)(char *))DirectUI::TouchScrollViewer::ManipulationCompleted;
        if ( operator==(v6, &v11) )
          CLauncherPager::_OnManipulationCompleted((CLauncherPager *)((char *)this - 32));
      }
    }
  }
  v7 = *((_QWORD *)this + 4);
  if ( *(_QWORD *)a3 == v7 )
  {
    if ( *((_QWORD *)a3 + 1) == ZoomModeEventType )
    {
      *((_BYTE *)this + 152) = *((_BYTE *)a3 + 32);
LABEL_17:
      CLauncherPager::_AdjustVerticalPagingEnabled((CLauncherPager *)((char *)this - 32));
      return;
    }
    if ( *(_QWORD *)a3 == v7 && *((_QWORD *)a3 + 1) == EditModeEventType )
    {
      *((_BYTE *)this + 153) = *((_BYTE *)a3 + 32);
      goto LABEL_17;
    }
  }
}
