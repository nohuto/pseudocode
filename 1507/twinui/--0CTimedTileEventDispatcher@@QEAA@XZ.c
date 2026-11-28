/*
 * XREFs of ??0CTimedTileEventDispatcher@@QEAA@XZ @ 0x180114E90
 * Callers:
 *     CTimedTileEventDispatcher_Create @ 0x180134FE0 (CTimedTileEventDispatcher_Create.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x1800C3B38 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CTimedTileEventDispatcher *__fastcall CTimedTileEventDispatcher::CTimedTileEventDispatcher(
        CTimedTileEventDispatcher *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  char *v5; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITimedTileEventDispatcher,ITimedTileEventDispatcherProcessing,ITimedTileEventDispatcherTest,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 7) = 1;
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITimedTileEventDispatcher,ITimedTileEventDispatcherProcessing,ITimedTileEventDispatcherTest,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ITimedTileEventDispatcherProcessing'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITimedTileEventDispatcher,ITimedTileEventDispatcherProcessing,ITimedTileEventDispatcherTest,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherTest,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  v3 = 3LL;
  *(_QWORD *)this = &CTimedTileEventDispatcher::`vftable';
  v4 = (_QWORD *)((char *)this + 88);
  *((_QWORD *)this + 1) = &CTimedTileEventDispatcher::`vftable'{for `ITimedTileEventDispatcherProcessing'};
  *((_QWORD *)this + 2) = &CTimedTileEventDispatcher::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherTest,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_BYTE *)this + 80) = 0;
  *((_DWORD *)this + 21) = 0;
  `vector constructor iterator'(
    (CTimedTileEventDispatcher *)((char *)this + 88),
    24LL,
    3,
    CTTEDPowerMonitor::CTTEDPowerMonitor);
  *((_DWORD *)this + 40) = 2;
  v5 = (char *)&CTimedTileEventDispatcher::s_rgPowerMonitorConfiguration;
  *((_BYTE *)this + 164) = 0;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 46) = 0;
  *((_BYTE *)this + 188) = 0;
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  do
  {
    *v4 = v5;
    v5 += 40;
    v4 += 3;
    --v3;
  }
  while ( v3 );
  return this;
}
