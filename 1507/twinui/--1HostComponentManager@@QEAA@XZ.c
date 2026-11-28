/*
 * XREFs of ??1HostComponentManager@@QEAA@XZ @ 0x18010913C
 * Callers:
 *     ??1ComponentUIPlugin@@UEAA@XZ @ 0x180108F38 (--1ComponentUIPlugin@@UEAA@XZ.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$4 @ 0x1801646F3 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$4.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@2@@std@@QEAAXXZ @ 0x180109208 (-clear@-$list@U-$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V-$allocator@U-$pair@$$CBI.c)
 */

void __fastcall HostComponentManager::~HostComponentManager(_RTL_CRITICAL_SECTION *this)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  HANDLE OwningThread; // rcx
  _QWORD **v4; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx

  DebugInfo = this[3].DebugInfo;
  if ( DebugInfo )
  {
    operator delete(DebugInfo);
    this[3].DebugInfo = 0LL;
    *(_QWORD *)&this[3].LockCount = 0LL;
    this[3].OwningThread = 0LL;
  }
  std::list<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>::clear(&this[2].LockSemaphore);
  operator delete(this[2].LockSemaphore);
  OwningThread = this[1].OwningThread;
  if ( OwningThread )
  {
    operator delete(OwningThread);
    this[1].OwningThread = 0LL;
    this[1].LockSemaphore = 0LL;
    this[1].SpinCount = 0LL;
  }
  v4 = (_QWORD **)this[1].DebugInfo;
  v5 = *v4;
  *v4 = v4;
  this[1].DebugInfo->CriticalSection = (_RTL_CRITICAL_SECTION *)this[1].DebugInfo;
  *(_QWORD *)&this[1].LockCount = 0LL;
  if ( v5 != (_QWORD *)this[1].DebugInfo )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      operator delete(v5);
      v5 = v6;
    }
    while ( v6 != (_QWORD *)this[1].DebugInfo );
  }
  operator delete(this[1].DebugInfo);
  DeleteCriticalSection(this);
}
