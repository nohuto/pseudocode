/*
 * XREFs of ?UnregisterAllHostViews@HwndHostPositionObserver@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ??1HwndHostPositionObserver@KeyboardHosting@@EEAA@XZ
 *     ?ShutdownServices@TouchKeyboardExperienceManager2@@UEAAJPEAUIProfferService@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAI$$QEAI@Z
 *     ??$_Reallocate@$0A@@?$vector@IV?$allocator@I@std@@@std@@AEAAXAEA_K@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     ?UnregisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJI@Z
 */

void __fastcall KeyboardHosting::HwndHostPositionObserver::UnregisterAllHostViews(
        KeyboardHosting::HwndHostPositionObserver *this)
{
  unsigned __int64 v2; // rdx
  _QWORD **v3; // rdi
  _QWORD *v4; // rbx
  int *v5; // rdx
  int *v6; // r8
  int *v7; // rbx
  int *v8; // rdi
  __int128 v9; // [rsp+20h] [rbp-20h] BYREF
  int *v10; // [rsp+30h] [rbp-10h]
  unsigned __int64 v11; // [rsp+60h] [rbp+20h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  std::_Mutex_base::lock((KeyboardHosting::HwndHostPositionObserver *)((char *)this + 64));
  v2 = *((_QWORD *)this + 20);
  v11 = v2;
  if ( v2 )
  {
    if ( v2 > 0x3FFFFFFFFFFFFFFFLL )
    {
      std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
    }
    std::vector<unsigned int>::_Reallocate<0>((void **)&v9, &v11);
  }
  v3 = (_QWORD **)*((_QWORD *)this + 19);
  v4 = *v3;
  v5 = (int *)*((_QWORD *)&v9 + 1);
  while ( v4 != v3 )
  {
    v6 = (int *)(v4 + 2);
    if ( v5 == v10 )
    {
      std::vector<unsigned int>::_Emplace_reallocate<unsigned int>((void **)&v9, (__int64)v5, v6);
      v5 = (int *)*((_QWORD *)&v9 + 1);
    }
    else
    {
      *v5 = *v6;
      v5 = (int *)(*((_QWORD *)&v9 + 1) + 4LL);
      *((_QWORD *)&v9 + 1) += 4LL;
    }
    v4 = (_QWORD *)*v4;
  }
  _Mtx_unlock((KeyboardHosting::HwndHostPositionObserver *)((char *)this + 64));
  v8 = (int *)*((_QWORD *)&v9 + 1);
  v7 = (int *)v9;
  if ( (_QWORD)v9 != *((_QWORD *)&v9 + 1) )
  {
    do
    {
      KeyboardHosting::HwndHostPositionObserver::UnregisterHostView(this, *v7++);
    }
    while ( v7 != v8 );
    v7 = (int *)v9;
  }
  if ( v7 )
  {
    std::_Deallocate<16>(v7, (struct std::nothrow_t *)(((char *)v10 - (char *)v7) & 0xFFFFFFFFFFFFFFFCuLL));
  }
}
