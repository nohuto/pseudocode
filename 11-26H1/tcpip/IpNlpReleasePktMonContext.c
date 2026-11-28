/*
 * XREFs of IpNlpReleasePktMonContext @ 0x1401284D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 */

void __fastcall IpNlpReleasePktMonContext(__int64 a1)
{
  IppDereferenceInterface(*(PVOID *)(a1 + 24));
}
