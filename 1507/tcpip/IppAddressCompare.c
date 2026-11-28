/*
 * XREFs of IppAddressCompare @ 0x1C006FEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall IppAddressCompare(const void *a1, const void *a2)
{
  unsigned int v2; // eax

  v2 = 16;
  if ( *(int **)(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 120LL) == &Ipv4Global )
    v2 = 4;
  return memcmp(**(const void ***)(*(_QWORD *)a1 + 16LL), **(const void ***)(*(_QWORD *)a2 + 16LL), v2);
}
