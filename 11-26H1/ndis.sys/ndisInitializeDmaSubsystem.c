/*
 * XREFs of ?ndisInitializeDmaSubsystem@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?Initialize@KPushLockManualConstruct@@QEAAXXZ
 *     ?ndisRegisterKnobs@@YAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 *     ndisDmaTelemetryUpdateBucketSchema
 */

void __fastcall ndisInitializeDmaSubsystem(
        __int64 a1,
        __int64 a2,
        unsigned __int8 (*a3)(void *, const struct KnobDescriptor *, unsigned __int64 *))
{
  unsigned __int8 (*v3)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8

  ndisRegisterKnobs(&stru_1400FBEF0, 1LL, a3, 0LL);
  KPushLockManualConstruct::Initialize((KPushLockManualConstruct *)&stru_140124910);
  ndisDmaTelemetryUpdateBucketSchema(0x4210900080204LL);
  ndisRegisterKnobs(&stru_1400FBF20, 1LL, v3, ndisDmaTelemetryKnobsUpdateRoutine);
}
