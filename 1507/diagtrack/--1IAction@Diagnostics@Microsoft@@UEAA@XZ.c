/*
 * XREFs of ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005E178
 * Callers:
 *     ??_GCStartTraceAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18005E140 (--_GCStartTraceAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GCGetFileAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800987E0 (--_GCGetFileAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800994C0 (--_ECGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECSetRegKeyAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800A11E0 (--_ECSetRegKeyAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECGetWNFStateAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800A2510 (--_ECGetWNFStateAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800A8B90 (--_ECToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::CRunExeWithArgsAction_::_1_::dtor$0 @ 0x1800EB971 (_Microsoft--Diagnostics--CRunExeWithArgsAction--CRunExeWithArgsAction_--_1_--dtor$0.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::IAction::~IAction(void **this)
{
  volatile signed __int32 *v2; // rsi

  *this = &Microsoft::Diagnostics::IAction::`vftable';
  if ( (unsigned __int64)this[15] >= 8 )
    operator delete(this[12]);
  this[15] = (void *)7;
  this[14] = 0LL;
  *((_WORD *)this + 48) = 0;
  v2 = (volatile signed __int32 *)this[11];
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(this + 6);
  if ( (unsigned __int64)this[5] >= 8 )
    operator delete(this[2]);
  this[4] = 0LL;
  this[5] = (void *)7;
  *((_WORD *)this + 8) = 0;
}
