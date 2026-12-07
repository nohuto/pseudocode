/*
 * XREFs of ?ndisInitializeNblPoolGlobal@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?ndisRegisterKnobs@@YAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 */

void ndisInitializeNblPoolGlobal(void)
{
  unsigned __int8 (*v0)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8

  KeInitializeSpinLock(&qword_140124920);
  qword_1401252A8 = (__int64)&qword_1401252A0;
  qword_1401252A0 = (__int64)&qword_1401252A0;
  ndisRegisterKnobs(&stru_1400FBF60, 1LL, v0, 0LL);
}
