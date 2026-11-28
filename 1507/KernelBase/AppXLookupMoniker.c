/*
 * XREFs of AppXLookupMoniker @ 0x1800B5130
 * Callers:
 *     <none>
 * Callees:
 *     AppContainerLookupMoniker @ 0x1800305B0 (AppContainerLookupMoniker.c)
 *     AppXLookupPerMachineValue @ 0x1800B5198 (AppXLookupPerMachineValue.c)
 */

__int64 __fastcall AppXLookupMoniker(void *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( !a1 || !a2 )
    return 2147942487LL;
  v5 = AppContainerLookupMoniker(a1, a2);
  if ( v5 == -2147024894 )
    v5 = AppXLookupPerMachineValue(a1, L"Moniker", 64LL, a2);
  if ( v5 < 0 )
    return (unsigned int)v5;
  return v2;
}
