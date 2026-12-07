/*
 * XREFs of _lambda_7830472d83fd6962041fe396e2298a02_::operator()
 * Callers:
 *     W32ExecuteUsingSessionGlobal__lambda_7830472d83fd6962041fe396e2298a02___
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 */

__int64 __fastcall lambda_7830472d83fd6962041fe396e2298a02_::operator()(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // rbx

  v2 = *(unsigned __int64 **)a1;
  *v2 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
          (NSInstrumentation::CLeakTrackingAllocator *)(a2 + 73296),
          *(_QWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 16),
          *(_DWORD *)(a1 + 24));
  return **(_QWORD **)a1 == 0LL ? 0xC0000017 : 0;
}
