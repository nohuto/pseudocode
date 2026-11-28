/*
 * XREFs of ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1803B58F0
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18006247C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011EC20 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x180255960 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesUI::OnDestroy(DevicesUI *this)
{
  __int64 v2; // rcx
  DirectUI::SimpleTimer *v3; // rcx
  void *v4; // rdx
  HWND v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rcx
  DirectUI *v8; // rsi
  void *v9; // rdx

  if ( *((_DWORD *)this + 114) == 8 )
  {
    v2 = *((_QWORD *)this + 93);
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 88LL))(v2, *((_QWORD *)this + 67));
  }
  v3 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 92);
  if ( v3 )
    DirectUI::SimpleTimer::Stop(v3);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 90) + 64LL))(
    *((_QWORD *)this + 90),
    *((unsigned int *)this + 114));
  v5 = (HWND)*((_QWORD *)this + 67);
  *((_QWORD *)this + 86) = 0LL;
  if ( v5 )
    DestroyWindow(v5);
  v6 = *((_QWORD *)this + 56);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 24);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL))(v7);
    v8 = *(DirectUI **)(v6 + 8);
    if ( v8 )
    {
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
        *(int **)(v6 + 8),
        v4);
      DirectUI::HFree(v8, v9);
      *(_QWORD *)(v6 + 8) = 0LL;
    }
  }
  FlowUIBase::OnDestroy(this);
}
