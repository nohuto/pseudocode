/*
 * XREFs of ExpressValidateFabricTopology @ 0x1400AA758
 * Callers:
 *     ExpressProcessNewPort @ 0x14007F538 (ExpressProcessNewPort.c)
 * Callees:
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 */

__int64 __fastcall ExpressValidateFabricTopology(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // rax
  _DWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx

  v1 = -1073741668;
  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)a1 < 2u )
    goto LABEL_16;
  switch ( *(_DWORD *)a1 )
  {
    case 4:
LABEL_14:
      if ( *(_QWORD *)(*(_QWORD *)(v2 + 144) + 176LL) )
      {
        PciEtwLogWrite(
          2,
          0,
          (int *)v2,
          (unsigned __int64)L"Invalid express topology: Root Ports, RC Event Collectors and RC Integrated Endpoints can on"
                             "ly be found in a root complex",
          122);
        return v1;
      }
      return 0;
    case 5:
      goto LABEL_16;
    case 6:
      v3 = *(_QWORD *)(*(_QWORD *)(v2 + 144) + 176LL);
      if ( !v3 )
      {
LABEL_17:
        PciEtwLogWrite(
          2,
          0,
          (int *)v2,
          (unsigned __int64)L"Invalid express topology: other than Root Ports, RC Event Collectors and RC Integrated Endpo"
                             "ints, none of the Express devices should be found in the root complex",
          162);
        return v1;
      }
      v4 = *(_DWORD **)(v3 + 1008);
      if ( v4 )
      {
        if ( *v4 != 5 )
        {
          PciEtwLogWrite(
            2,
            0,
            (int *)v2,
            (unsigned __int64)L"Invalid express topology: downstream switch port can only be below upstream switch port",
            88);
          return v1;
        }
        return 0;
      }
LABEL_19:
      PciEtwLogWrite(2, 0, (int *)v2, (unsigned __int64)L"Invalid express topology: parent is not express", 48);
      return v1;
    case 7:
LABEL_16:
      v5 = *(_QWORD *)(*(_QWORD *)(v2 + 144) + 176LL);
      if ( !v5 )
        goto LABEL_17;
      v6 = *(_QWORD *)(v5 + 1008);
      if ( v6 )
      {
        if ( *(_DWORD *)v6 == 5 )
        {
          PciEtwLogWrite(
            2,
            0,
            (int *)v2,
            (unsigned __int64)L"Invalid express topology: should not be in a switch complex",
            60);
          return v1;
        }
        if ( (*(_DWORD *)(v2 + 36) & 0x1F) != 0 && !*(_BYTE *)(v6 + 87) )
        {
          PciEtwLogWrite(
            2,
            0,
            (int *)v2,
            (unsigned __int64)L"Invalid express topology: unexpected non-ARI endpoint or switch with non-zero device number",
            92);
          return v1;
        }
        return 0;
      }
      goto LABEL_19;
    case 8:
      PciEtwLogWrite(
        2,
        0,
        (int *)v2,
        (unsigned __int64)L"Invalid express topology: PCI/PCI-X to PCI Express Bridge is not supported",
        75);
      return v1;
  }
  if ( (unsigned int)(*(_DWORD *)a1 - 9) < 2 )
    goto LABEL_14;
  PciEtwLogWrite(2, 0, (int *)v2, (unsigned __int64)L"Invalid express topology: unknown express device type", 54);
  return v1;
}
