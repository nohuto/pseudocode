/*
 * XREFs of ?PlatformDebugModeEnabled@NSInstrumentation@@YA_NXZ
 * Callers:
 *     ?Initialize@?$CTypeIsolation@$0BAAA@$0EA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0BAAA@$0IA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0BEAAA@$0KA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0BFAAA@$0FCA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0DAAA@$0DA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0DAAA@$0GA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0EAAA@$0HA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0FAAA@$0FA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0FAAA@$0KA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@IEAA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall NSInstrumentation::PlatformDebugModeEnabled(NSInstrumentation *this)
{
  return MmIsDriverVerifyingByAddress(&unk_1402727D8) != 0;
}
