/*
 * XREFs of IppWaitIpsProvider @ 0x1C0167FA0
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver @ 0x1C0154BAC (IpngpDereferenceDriver.c)
 */

__int64 __fastcall IppWaitIpsProvider(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 17584));
  IpngpDereferenceDriver();
  return v1;
}
