/*
 * XREFs of ?Destroy@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callers:
 *     ?Destroy@UserTypeIsolationAllocators@@QEAAXXZ
 *     ?Initialize@UserTypeIsolationAllocators@@QEAA_NXZ
 * Callees:
 *     ??1?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAA@XZ
 */

void __fastcall NSInstrumentation::CTypeIsolation<24576,96>::Destroy(PVOID P)
{
  NSInstrumentation::CTypeIsolation<24576,96>::~CTypeIsolation<24576,96>((__int64)P);
  ExFreePoolWithTag(P, 0);
}
