/*
 * XREFs of IppInterfaceBwPersistParametersWorker @ 0x140132000
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 */

void __fastcall IppInterfaceBwPersistParametersWorker(PVOID P)
{
  NsiSetAllParameters(0LL, 2LL, *(_QWORD *)(*(_QWORD *)(**((_QWORD **)P + 12) + 40LL) + 32LL));
  IppDereferenceInterface(*((PVOID *)P + 12));
  ExFreePoolWithTag(P, 0);
}
