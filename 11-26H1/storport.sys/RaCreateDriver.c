/*
 * XREFs of RaCreateDriver
 * Callers:
 *     StorPortInitialize
 * Callees:
 *     memset_0
 *     StorSetFunctionExtensionTable
 */

__int64 (__fastcall *__fastcall RaCreateDriver(KSPIN_LOCK *a1))(__int64 a1)
{
  memset_0(a1, 0, 0x70uLL);
  *(_DWORD *)a1 = 1146246738;
  a1[13] = (KSPIN_LOCK)(a1 + 12);
  a1[12] = (KSPIN_LOCK)(a1 + 12);
  a1[8] = (KSPIN_LOCK)(a1 + 7);
  a1[7] = (KSPIN_LOCK)(a1 + 7);
  KeInitializeSpinLock(a1 + 10);
  return StorSetFunctionExtensionTable();
}
