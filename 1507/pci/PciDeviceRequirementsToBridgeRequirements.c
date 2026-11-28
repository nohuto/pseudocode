/*
 * XREFs of PciDeviceRequirementsToBridgeRequirements @ 0x1C002BDAC
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x1C002E170 (PciBridgeInterface_Constructor.c)
 *     PciProcessNewDevice @ 0x1C0030680 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDeviceRequirementsToBridgeRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  struct _IO_RESOURCE_DESCRIPTOR *v6; // r10

  if ( *(_BYTE *)(a1 + 44) == 1 )
  {
    v4 = a2 + 288;
    v5 = a2 + 224;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 44) != 2 )
      return 3221225485LL;
    v4 = a2 + 320;
    if ( (*(_BYTE *)(a2 + 292) & 4) != 0 )
    {
      v5 = a2 + 256;
      v6 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 288);
      goto LABEL_4;
    }
    v5 = a2 + 288;
  }
  v6 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 256);
LABEL_4:
  if ( *(_BYTE *)(v4 + 1) )
  {
    *(_BYTE *)(a3 + 64) = 0;
    *(_QWORD *)(a3 + 72) = *(unsigned int *)(v4 + 8);
    *(_QWORD *)(a3 + 80) = *(unsigned int *)(v4 + 12);
  }
  else
  {
    *(_BYTE *)(a3 + 64) = 1;
  }
  if ( *(_BYTE *)(v5 + 1) )
  {
    *(_BYTE *)a3 = 0;
    *(_QWORD *)(a3 + 8) = *(unsigned int *)(v5 + 8);
    *(_QWORD *)(a3 + 16) = *(unsigned int *)(v5 + 12);
  }
  else
  {
    *(_BYTE *)a3 = 1;
  }
  if ( v6->Type )
  {
    *(_BYTE *)(a3 + 32) = 0;
    *(_QWORD *)(a3 + 40) = RtlIoDecodeMemIoResource(v6, (PULONGLONG)(a3 + 48), 0LL, 0LL);
  }
  else
  {
    *(_BYTE *)(a3 + 32) = 1;
  }
  return 0LL;
}
