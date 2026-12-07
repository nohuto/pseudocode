/*
 * XREFs of ?Destroy@?$CTypeIsolation@$0FAAA@$0FA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callers:
 *     ??$AllocateAllocator@UtagDDECONV@@@UserTypeIsolationAllocators@@QEAA_NXZ
 *     ??$AllocateAllocator@UtagKBDFILE@@@UserTypeIsolationAllocators@@QEAA_NXZ
 *     ??$AllocateAllocator@UtagSMWP@@@UserTypeIsolationAllocators@@QEAA_NXZ
 *     ??$AllocateAllocator@UtagSVR_INSTANCE_INFO@@@UserTypeIsolationAllocators@@QEAA_NXZ
 *     ??$AllocateAllocator@UtagUMENU@@@UserTypeIsolationAllocators@@QEAA_NXZ
 *     ?Create@?$CTypeIsolation@$0FAAA@$0FA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CTypeIsolation@$0FAAA@$0KA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Destroy@?$CDeserializedTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Destroy@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0MAAA@$0MA@@2@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@2@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SAXPEAPEAE@Z
 *     ?Destroy@UserTypeIsolationAllocators@@QEAAXXZ
 *     ?Initialize@UserTypeIsolationAllocators@@QEAA_NXZ
 * Callees:
 *     ??1?$CTypeIsolation@$0BAAA@$0EA@@NSInstrumentation@@IEAA@XZ
 */

void __fastcall NSInstrumentation::CTypeIsolation<20480,80>::Destroy(PVOID P)
{
  NSInstrumentation::CTypeIsolation<4096,64>::~CTypeIsolation<4096,64>((__int64)P);
  ExFreePoolWithTag(P, 0);
}
