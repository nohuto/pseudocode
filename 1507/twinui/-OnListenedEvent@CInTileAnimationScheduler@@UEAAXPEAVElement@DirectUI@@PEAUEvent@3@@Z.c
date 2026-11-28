/*
 * XREFs of ?OnListenedEvent@CInTileAnimationScheduler@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011EED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall CInTileAnimationScheduler::OnListenedEvent(
        CInTileAnimationScheduler *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  char *v4; // rbx
  int v5; // xmm6_4
  int v6; // eax
  int v7; // xmm1_4
  _DWORD v8[6]; // [rsp+20h] [rbp-48h] BYREF
  void (__fastcall *v9)(struct GMA_ACTIONINFO *); // [rsp+38h] [rbp-30h]
  char *v10; // [rsp+40h] [rbp-28h]

  if ( !*((_DWORD *)a3 + 5) && *((_QWORD *)a3 + 1) == StartStaggerTimerEvent::StartStaggerTimer )
  {
    v4 = (char *)this + 72;
    v5 = *((_DWORD *)this + 22);
    DirectUI::SimpleTimer::Stop((CInTileAnimationScheduler *)((char *)this + 72));
    v6 = *((_DWORD *)v4 + 5);
    v7 = *((_DWORD *)v4 + 4);
    v8[5] = -1;
    v8[4] = v6;
    v9 = DirectUI::SimpleTimer::s_ActionCallback;
    v8[1] = v5;
    v8[2] = 0;
    v8[3] = v7;
    v8[0] = 40;
    v10 = v4;
    *(_QWORD *)v4 = CreateAction(v8);
    *((_BYTE *)a3 + 16) = 1;
  }
}
