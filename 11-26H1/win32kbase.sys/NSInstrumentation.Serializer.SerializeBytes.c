/*
 * XREFs of ?SerializeBytes@Serializer@NSInstrumentation@@QEAA_NPEAX_K@Z
 * Callers:
 *     ?Serialize@?$CSectionEntry@$0BEAAA@$0BEA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CSectionEntry@$0CMAAA@$0CMA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CSectionEntry@$0JAAA@$0JA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CSectionEntry@$0KAAA@$0KA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CSectionEntry@$0MAAA@$0MA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 *     ?Serialize@?$CSectionEntry@$0NOAAA@$0NOA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 * Callees:
 *     ?AdvanceBytes@Serializer@NSInstrumentation@@QEAA_N_K@Z
 *     memmove
 */

char __fastcall NSInstrumentation::Serializer::SerializeBytes(NSInstrumentation::Serializer *this, void *a2, size_t a3)
{
  if ( !NSInstrumentation::Serializer::AdvanceBytes(this, a3) )
  {
    return 0;
  }
  memmove((void *)(*((_QWORD *)this + 1) - a3), a2, a3);
  return 1;
}
