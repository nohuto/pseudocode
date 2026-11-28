/*
 * XREFs of ?EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800D989C
 * Callers:
 *     ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@IAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800D99E0 (-GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$b.c)
 *     ?GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800D9BFC (-GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D9980 (-DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::EnsureXblAuthManager(_RTL_CRITICAL_SECTION *this)
{
  bool v2; // di
  LONG *p_LockCount; // r14
  bool v4; // zf
  HANDLE LockSemaphore; // r15

  EnterCriticalSection(this);
  v2 = 0;
  if ( !LOBYTE(this[1].DebugInfo) )
  {
    p_LockCount = &this[1].LockCount;
    v4 = *(_QWORD *)&this[1].LockCount == 0LL;
    if ( !*(_QWORD *)&this[1].LockCount )
    {
      if ( LOBYTE(this[1].OwningThread) )
      {
        LockSemaphore = this[1].LockSemaphore;
        if ( *(HANDLE *)p_LockCount != LockSemaphore )
        {
          if ( LockSemaphore )
            (*(void (__fastcall **)(HANDLE))(*(_QWORD *)LockSemaphore + 8LL))(this[1].LockSemaphore);
          if ( *(_QWORD *)p_LockCount )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)p_LockCount + 16LL))(*(_QWORD *)p_LockCount);
          *(_QWORD *)p_LockCount = LockSemaphore;
        }
      }
      else if ( CoCreateInstance(
                  &GUID_0134a8b2_3407_4b45_ad25_e9f7c92a80bc,
                  0LL,
                  0x17u,
                  &GUID_097ad6b8_203b_4506_a509_02e4b11b6bb5,
                  (LPVOID *)&this[1].LockCount) == -2147221164 )
      {
        Microsoft::Diagnostics::CXTokenIdentityProvider::DisableXblAuthManager((Microsoft::Diagnostics::CXTokenIdentityProvider *)this);
      }
      v4 = *(_QWORD *)p_LockCount == 0LL;
    }
    v2 = !v4;
  }
  LeaveCriticalSection(this);
  return v2;
}
