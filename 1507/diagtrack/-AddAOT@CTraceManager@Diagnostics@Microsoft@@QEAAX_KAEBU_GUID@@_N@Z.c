/*
 * XREFs of ?AddAOT@CTraceManager@Diagnostics@Microsoft@@QEAAX_KAEBU_GUID@@_N@Z @ 0x18007F39C
 * Callers:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18004595C (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 * Callees:
 *     ?_Reserve@?$vector@UBackgroundTrace@Diagnostics@Microsoft@@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180083030 (-_Reserve@-$vector@UBackgroundTrace@Diagnostics@Microsoft@@V-$allocator@UBackgroundTrace@Diagnos.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceManager::AddAOT(
        LPCRITICAL_SECTION lpCriticalSection,
        __int64 a2,
        const struct _GUID *a3,
        char a4)
{
  LPCRITICAL_SECTION v8; // rbx
  __m256i *v9; // r8
  __int64 v10; // rdi
  _RTL_CRITICAL_SECTION_DEBUG *v11; // rax
  _OWORD *v12; // rcx
  __int64 v13; // rax
  __m256i v14; // [rsp+38h] [rbp-38h] BYREF
  __int128 v15; // [rsp+58h] [rbp-18h]

  EnterCriticalSection(lpCriticalSection);
  v14.m256i_i64[3] = 0LL;
  *(_QWORD *)&v15 = 0LL;
  DWORD2(v15) = 0;
  *(struct _GUID *)&v14.m256i_u64[1] = *a3;
  v14.m256i_i64[0] = a2;
  BYTE12(v15) = a4;
  v8 = lpCriticalSection + 3;
  v9 = *(__m256i **)&lpCriticalSection[3].LockCount;
  if ( &v14 >= v9 || v8->DebugInfo > (PRTL_CRITICAL_SECTION_DEBUG)&v14 )
  {
    if ( v9 == lpCriticalSection[3].OwningThread )
      std::vector<Microsoft::Diagnostics::BackgroundTrace>::_Reserve(&lpCriticalSection[3]);
    v13 = *(_QWORD *)&lpCriticalSection[3].LockCount;
    if ( v13 )
    {
      *(__m256i *)v13 = v14;
      *(_OWORD *)(v13 + 32) = v15;
    }
  }
  else
  {
    v10 = ((char *)&v14 - (char *)v8->DebugInfo) / 48;
    if ( v9 == lpCriticalSection[3].OwningThread )
      std::vector<Microsoft::Diagnostics::BackgroundTrace>::_Reserve(&lpCriticalSection[3]);
    v11 = &v8->DebugInfo[v10];
    v12 = *(_OWORD **)&lpCriticalSection[3].LockCount;
    if ( v12 )
    {
      *v12 = *(_OWORD *)&v11->Type;
      v12[1] = v11->ProcessLocksList;
      v12[2] = *(_OWORD *)&v11->EntryCount;
    }
  }
  *(_QWORD *)&lpCriticalSection[3].LockCount += 48LL;
  LeaveCriticalSection(lpCriticalSection);
}
