/*
 * XREFs of ?GetIdentityMapping@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@W4TriggerPersistence@@W4TriggerLatency@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@3@Z @ 0x18005FAC0
 * Callers:
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 * Callees:
 *     ?GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x180073EF0 (-GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::GetIdentityMapping(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rbp
  __int64 v7; // rdi
  _RTL_CRITICAL_SECTION *v10; // rbx
  __int64 v11; // rdx
  __int64 IdentityMapping; // rdi

  v6 = a4;
  v7 = a3;
  v10 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  LOBYTE(v11) = a2;
  IdentityMapping = Microsoft::Diagnostics::CAsimovEventBuffer::GetIdentityMapping(
                      *(_QWORD *)(a1 + 8 * (v6 + 2 * v7)) + 64LL,
                      v11,
                      a5,
                      a6,
                      -2LL);
  LeaveCriticalSection(v10);
  return IdentityMapping;
}
