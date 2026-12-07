/*
 * XREFs of PciGetUsb4HostRouterDsdInfo
 * Callers:
 *     PciReserveUsb4PowerDependency
 * Callees:
 *     PciEvaluateDsdForPropertyEx
 */

char __fastcall PciGetUsb4HostRouterDsdInfo(__int64 a1, UNICODE_STRING *a2)
{
  unsigned int v2; // eax
  unsigned __int8 v3; // si
  void *v4; // rdi
  PVOID Pool2; // rax
  _DEVICE_OBJECT *v8; // rcx
  void *v9; // rdx
  int v10; // eax
  NTSTATUS inited; // ebx
  size_t Size; // [rsp+28h] [rbp-70h]
  STRING DestinationString; // [rsp+50h] [rbp-48h] BYREF
  GUID v15; // [rsp+60h] [rbp-38h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+20h] BYREF

  v2 = 0;
  LODWORD(v17) = 0;
  v3 = 0;
  LOWORD(v16) = 1;
  DestinationString = 0LL;
  v4 = 0LL;
  while ( 1 )
  {
    if ( v2 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v2, 'BicP');
      v4 = Pool2;
      if ( !Pool2 )
      {
        return (char)Pool2;
      }
    }
    v8 = *(_DEVICE_OBJECT **)(a1 + 128);
    v9 = *(void **)(*(_QWORD *)(a1 + 144) + 1248LL);
    LODWORD(Size) = 20;
    v15 = GUID_DSD_USB4_PORT_DEVICE;
    v10 = PciEvaluateDsdForPropertyEx(
            v8,
            v9,
            (__int128 *)&v15,
            "GUID_DSD_USB4_PORT_DEVICE",
            "usb4-host-interface",
            Size,
            &v16,
            (unsigned int *)&v17,
            v4);
    ++v3;
    inited = v10;
    if ( v10 != -1073741789 )
    {
      if ( v10 >= 0 )
      {
        inited = RtlInitAnsiStringEx(&DestinationString, (PCSZ)v4);
        if ( inited >= 0 )
        {
          inited = RtlAnsiStringToUnicodeString(a2, &DestinationString, 1u);
        }
      }
LABEL_11:
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 'BicP');
      }
      LOBYTE(Pool2) = inited >= 0;
      return (char)Pool2;
    }
    if ( v3 > 1u )
    {
      goto LABEL_11;
    }
    v2 = v17;
  }
}
