/*
 * XREFs of WmipAlign
 * Callers:
 *     WmipDereferenceEvent
 *     WmipIncludeStaticNames
 * Callees:
 *     <none>
 */

char __fastcall WmipAlign(int a1, unsigned int *a2)
{
  unsigned int v2; // r8d
  char result; // al

  v2 = *a2 + a1 - 1;
  if ( v2 < *a2 )
  {
    return 0;
  }
  result = 1;
  *a2 = v2 & -a1;
  return result;
}
