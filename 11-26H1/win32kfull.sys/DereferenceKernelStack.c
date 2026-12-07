/*
 * XREFs of ?DereferenceKernelStack@@YAXPEAU_ETHREAD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DereferenceKernelStack(PVOID Object)
{
  PsDereferenceKernelStack();
  ObfDereferenceObject(Object);
}
