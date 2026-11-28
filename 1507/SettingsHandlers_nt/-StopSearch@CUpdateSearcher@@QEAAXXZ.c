/*
 * XREFs of ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x180214FC8
 * Callers:
 *     ??1CDataDeployment@@UEAA@XZ @ 0x18020A9AC (--1CDataDeployment@@UEAA@XZ.c)
 *     ?ResetSearch@CDataDeployment@@QEAAXXZ @ 0x18020B5B0 (-ResetSearch@CDataDeployment@@QEAAXXZ.c)
 *     ??1CUpdateSearcher@@QEAA@XZ @ 0x1802142C8 (--1CUpdateSearcher@@QEAA@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009F5D0 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?DisconnectCallback@CSearchCompletedCallback@@QEAAXXZ @ 0x180214800 (-DisconnectCallback@CSearchCompletedCallback@@QEAAXXZ.c)
 *     ?EndSearchCompleted@CUpdateSearcher@@AEAAXXZ @ 0x1802148A0 (-EndSearchCompleted@CUpdateSearcher@@AEAAXXZ.c)
 *     ?TryEndSearch@CUpdateSearcher@@AEAA_NXZ @ 0x180215078 (-TryEndSearch@CUpdateSearcher@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CUpdateSearcher::StopSearch(CUpdateSearcher *this)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 4);
  if ( v2 )
    CSearchCompletedCallback::DisconnectCallback(v2);
  if ( CUpdateSearcher::TryEndSearch(this) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 80LL))(*((_QWORD *)this + 3));
    if ( *((_QWORD *)this + 3) )
      ATL::AtlComPtrAssign((struct IUnknown **)this + 3, 0LL);
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    CUpdateSearcher::EndSearchCompleted((RTL_SRWLOCK *)this);
  }
}
