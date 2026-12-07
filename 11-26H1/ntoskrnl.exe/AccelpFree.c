/*
 * XREFs of AccelpFree
 * Callers:
 *     AccelpGetCopyBuffer
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall AccelpFree(__int64 a1, void *a2)
{
  if ( a2 )
  {
    ExFreePoolWithTag(a2, 'eccA');
  }
}
