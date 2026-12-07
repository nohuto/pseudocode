/*
 * XREFs of IoCreateSymbolicLink
 * Callers:
 *     DifIoCreateSymbolicLinkWrapper
 *     IopCreateArcName
 *     IopCreateArcNamesCd
 *     IopMountCimfsLayer
 *     RamdiskCreateSymbolicLink
 *     WmipDriverEntry
 * Callees:
 *     IoCreateSymbolicLink2
 */

NTSTATUS __stdcall IoCreateSymbolicLink(PUNICODE_STRING SymbolicLinkName, PUNICODE_STRING DeviceName)
{
  int v3[10]; // [rsp+20h] [rbp-28h] BYREF

  memset(v3, 0, 20);
  *(UNICODE_STRING *)&v3[2] = *DeviceName;
  return IoCreateSymbolicLink2((__int64)SymbolicLinkName, v3);
}
