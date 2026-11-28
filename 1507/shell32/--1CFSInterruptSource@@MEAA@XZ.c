/*
 * XREFs of ??1CFSInterruptSource@@MEAA@XZ @ 0x1800C9F14
 * Callers:
 *     ??1CLocalInterruptSource@@MEAA@XZ @ 0x1800CCA34 (--1CLocalInterruptSource@@MEAA@XZ.c)
 *     ??_ECFSInterruptSource@@MEAAPEAXI@Z @ 0x1802517F0 (--_ECFSInterruptSource@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1800C9E54 (-_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CFSInterruptSource::~CFSInterruptSource(CFSInterruptSource *this)
{
  void *v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // rsi
  unsigned __int64 i; // rbx

  *(_QWORD *)this = &CFSInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_QWORD *)this + 1) = &CFSInterruptSource::`vftable'{for `IPersistIDList'};
  CFSInterruptSource::_ResetSource(this, 1);
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    UnregisterDeviceNotification(v2);
    *((_QWORD *)this + 13) = 0LL;
  }
  v3 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CoTaskMemFree(*((LPVOID *)this + 3));
  v4 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( *((_QWORD *)this + 15) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 16); ++i )
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)(*((_QWORD *)this + 15) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 15));
    *((_QWORD *)this + 15) = 0LL;
  }
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
}
