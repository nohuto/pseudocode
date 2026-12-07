/*
 * XREFs of ?ClassFree@@YAXPEAUtagDESKTOP@@PEAD@Z
 * Callers:
 *     InternalRegisterClassEx
 *     ReferenceClass
 * Callees:
 *     <none>
 */

void __fastcall ClassFree(PVOID *a1, char *a2)
{
  if ( a1 )
  {
    RtlFreeHeap(a1[17], 0, a2);
  }
  else
  {
    Win32FreePool(a2);
  }
}
