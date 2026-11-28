/*
 * XREFs of PciDeviceRequirementsToBridgeRequirements @ 0x1400A8A34
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x140071910 (PciBridgeInterface_Constructor.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDeviceRequirementsToBridgeRequirements(
        __int64 a1,
        struct _IO_RESOURCE_DESCRIPTOR *a2,
        __int64 a3)
{
  struct _IO_RESOURCE_DESCRIPTOR *v5; // r10
  struct _IO_RESOURCE_DESCRIPTOR *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r9

  if ( *(_BYTE *)(a1 + 52) == 1 )
  {
    v7 = 296LL;
    v6 = a2 + 7;
    v5 = a2 + 8;
    v8 = 289LL;
    v9 = 300LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 52) != 2 )
      return 3221225485LL;
    v5 = a2 + 9;
    v6 = a2 + 8;
    if ( (a2[9].Flags & 4) == 0 )
    {
      v6 = a2 + 9;
      v5 = a2 + 8;
    }
    v7 = 328LL;
    v8 = 321LL;
    v9 = 332LL;
  }
  if ( *(&a2->Option + v8) )
  {
    *(_BYTE *)(a3 + 64) = 0;
    *(_QWORD *)(a3 + 72) = *(unsigned int *)(&a2->Option + v7);
    *(_QWORD *)(a3 + 80) = *(unsigned int *)(&a2->Option + v9);
  }
  else
  {
    *(_BYTE *)(a3 + 64) = 1;
  }
  if ( v6->Type )
  {
    *(_BYTE *)a3 = 0;
    *(_QWORD *)(a3 + 8) = v6->u.Port.Length;
    *(_QWORD *)(a3 + 16) = v6->u.Port.Alignment;
  }
  else
  {
    *(_BYTE *)a3 = 1;
  }
  if ( v5->Type )
  {
    *(_BYTE *)(a3 + 32) = 0;
    *(_QWORD *)(a3 + 40) = RtlIoDecodeMemIoResource(v5, (PULONGLONG)(a3 + 48), 0LL, 0LL);
  }
  else
  {
    *(_BYTE *)(a3 + 32) = 1;
  }
  return 0LL;
}
