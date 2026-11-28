/*
 * XREFs of IPSecDriverDeInitialize @ 0x140261D80
 * Callers:
 *     NlCleanup @ 0x140261C24 (NlCleanup.c)
 *     IpSecEntry @ 0x14028D008 (IpSecEntry.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x14028F57C (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDriverDeInitialize(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  bool v3; // zf

  v2 = *(_DEVICE_OBJECT **)a1;
  if ( v2 )
    IoDeleteDevice(v2);
  v3 = *(_DWORD *)(a1 + 48) == 0;
  *(_QWORD *)a1 = 0LL;
  if ( !v3 )
    IoDeleteSymbolicLink((PUNICODE_STRING)(a1 + 32));
  *(_DWORD *)(a1 + 48) = 0;
}
