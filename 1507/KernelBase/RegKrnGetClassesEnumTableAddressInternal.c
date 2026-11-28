/*
 * XREFs of RegKrnGetClassesEnumTableAddressInternal @ 0x18004D8D0
 * Callers:
 *     BaseRegCloseKeyInternal @ 0x18004D7BC (BaseRegCloseKeyInternal.c)
 *     BaseRegEnumKeyOld @ 0x1800C5E30 (BaseRegEnumKeyOld.c)
 * Callees:
 *     <none>
 */

char *RegKrnGetClassesEnumTableAddressInternal()
{
  RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
  return &gClassesEnumTable;
}
