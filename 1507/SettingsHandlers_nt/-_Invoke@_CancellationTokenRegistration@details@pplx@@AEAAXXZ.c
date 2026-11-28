/*
 * XREFs of ?_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ @ 0x180109B3C
 * Callers:
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x180105C74 (-_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18010A8E8 (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall pplx::details::_CancellationTokenRegistration::_Invoke(
        pplx::details::_CancellationTokenRegistration *this)
{
  DWORD CurrentThreadId; // esi
  signed __int32 v3; // eax

  CurrentThreadId = GetCurrentThreadId();
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 4, CurrentThreadId, 0) )
  {
    (*(void (__fastcall **)(pplx::details::_CancellationTokenRegistration *))(*(_QWORD *)this + 16LL))(this);
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 4, 3, CurrentThreadId);
    if ( v3 != CurrentThreadId )
      CurrentThreadId = v3;
    if ( CurrentThreadId == 2 )
      SetEvent(**((HANDLE **)this + 3));
  }
  pplx::details::_RefCounterBase::_Release(this);
}
