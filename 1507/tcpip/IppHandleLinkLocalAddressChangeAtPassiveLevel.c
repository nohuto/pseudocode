/*
 * XREFs of IppHandleLinkLocalAddressChangeAtPassiveLevel @ 0x1C00A4FD0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 */

void __fastcall IppHandleLinkLocalAddressChangeAtPassiveLevel(_QWORD *a1)
{
  char *v1; // rbx

  v1 = (char *)a1[2];
  NsiSetParameter(0LL, 2LL, &NPI_MS_IPV4_MODULEID, 7LL, v1 + 16, 8, 0, v1 + 540, 16, 136);
  IppDereferenceInterface(v1);
  ExFreePoolWithTag(a1, 0x676E7049u);
}
