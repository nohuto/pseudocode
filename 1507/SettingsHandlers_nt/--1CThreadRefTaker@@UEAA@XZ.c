/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x1800B8738
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800B95D0 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 *     _Windows::Internal::ComTaskPool::CRemoteReleaseStub::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800B966F (_Windows--Internal--ComTaskPool--CRemoteReleaseStub--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x1800B97D0 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x1801B1124 (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x18024BC20 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall CThreadRefTaker::~CThreadRefTaker(CThreadRefTaker *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 1);
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    *((_QWORD *)this + 1) = 0LL;
  }
}
