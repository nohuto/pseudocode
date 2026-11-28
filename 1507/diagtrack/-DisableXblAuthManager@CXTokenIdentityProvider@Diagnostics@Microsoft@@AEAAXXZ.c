/*
 * XREFs of ?DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D9980
 * Callers:
 *     ?EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800D989C (-EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@IAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800D99E0 (-GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$b.c)
 *     ?GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800D9BFC (-GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

void __fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::DisableXblAuthManager(_RTL_CRITICAL_SECTION *this)
{
  __int64 v2; // rsi

  EnterCriticalSection(this);
  LOBYTE(this[1].DebugInfo) = 1;
  v2 = *(_QWORD *)&this[1].LockCount;
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 16LL))(*(_QWORD *)&this[1].LockCount);
    *(_QWORD *)&this[1].LockCount = 0LL;
  }
  LeaveCriticalSection(this);
}
