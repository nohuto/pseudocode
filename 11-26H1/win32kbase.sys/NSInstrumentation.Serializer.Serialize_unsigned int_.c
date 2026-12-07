/*
 * XREFs of ??$Serialize@I@Serializer@NSInstrumentation@@QEAA_NAEAI@Z
 * Callers:
 *     ?Serialize@?$CSectionEntry@$0BEAAA@$0BEA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CSectionEntry@$0CMAAA@$0CMA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CSectionEntry@$0JAAA@$0JA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CSectionEntry@$0KAAA@$0KA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CSectionEntry@$0MAAA@$0MA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CSectionEntry@$0NOAAA@$0NOA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 * Callees:
 *     ?Grow@Serializer@NSInstrumentation@@AEAA_N_K@Z
 */

bool __fastcall NSInstrumentation::Serializer::Serialize<unsigned int>(__int64 a1, _DWORD *a2)
{
  unsigned __int64 v4; // rdx
  bool result; // al

  v4 = *(_QWORD *)(a1 + 16) + 4LL;
  if ( v4 <= *(_QWORD *)(a1 + 24)
    || (result = NSInstrumentation::Serializer::Grow((NSInstrumentation::Serializer *)a1, v4)) )
  {
    **(_DWORD **)(a1 + 8) = *a2;
    result = 1;
    *(_QWORD *)(a1 + 8) += 4LL;
    *(_QWORD *)(a1 + 16) += 4LL;
  }
  return result;
}
