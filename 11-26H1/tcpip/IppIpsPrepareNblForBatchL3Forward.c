/*
 * XREFs of IppIpsPrepareNblForBatchL3Forward @ 0x14006F880
 * Callers:
 *     IppIpsL3ForwardPackets @ 0x14006F768 (IppIpsL3ForwardPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IppDoesNeighborNeedResolution @ 0x1400FC2C0 (IppDoesNeighborNeedResolution.c)
 */

char __fastcall IppIpsPrepareNblForBatchL3Forward(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v6; // rax
  struct _NET_BUFFER *v7; // rdi
  __int64 v8; // rbp
  int *v9; // r14
  __int64 v10; // r11
  struct _MDL *CurrentMdl; // rcx
  __int16 v12; // ax
  _BYTE *MappedSystemVa; // rdx
  __int64 CurrentMdlOffset; // r8
  unsigned __int8 v15; // al
  __int16 v16; // cx
  unsigned int v17; // edx
  PMDL v18; // rcx
  char *v19; // rax
  char *v20; // rcx
  char result; // al
  _BYTE *v22; // rax
  __int64 v23; // rdx
  unsigned __int8 v24; // cl

  v3 = *(_QWORD *)(a3 + 8);
  v6 = *(_QWORD *)(v3 + 48);
  if ( *(_DWORD *)(v6 + 12) != 6 )
    return 0;
  if ( *(_BYTE *)v6 != 14 )
    return 0;
  v7 = *(struct _NET_BUFFER **)(a1 + 8);
  if ( v7->CurrentMdlOffset < 0xE || *(_DWORD *)(a1 + 320) || *(_DWORD *)(a1 + 280) )
    return 0;
  v8 = *(_QWORD *)(a3 + 16);
  v9 = *(int **)(*(_QWORD *)v3 + 40LL);
  if ( (unsigned __int8)IppDoesNeighborNeedResolution(a3, *(_QWORD *)(a3 + 8)) )
  {
    if ( *(_DWORD *)(v10 + 28) < 2u )
      return 0;
    IppResolveNeighbor(v10, 0LL, 0);
  }
  if ( (*(_BYTE *)(v3 + 392) & 1) != 0 || v7->DataLength > *(_DWORD *)(v8 + 92) )
    return 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  CurrentMdl = v7->CurrentMdl;
  v12 = CurrentMdl->MdlFlags & 5;
  if ( v9 == &Ipv4Global )
  {
    if ( v12 )
      MappedSystemVa = CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    CurrentMdlOffset = v7->CurrentMdlOffset;
    v15 = MappedSystemVa[CurrentMdlOffset + 8];
    if ( v15 > 1u )
    {
      MappedSystemVa[CurrentMdlOffset + 8] = v15 - 1;
      *(_DWORD *)(a1 + 144) = (a2 == 0) | *(_DWORD *)(a1 + 144) & 0xFFFFFFFE;
      if ( a2 )
        v16 = *(_WORD *)&MappedSystemVa[CurrentMdlOffset + 10]
            + 1
            + (((unsigned int)*(unsigned __int16 *)&MappedSystemVa[CurrentMdlOffset + 10] + 1) >> 16);
      else
        v16 = 0;
      *(_WORD *)&MappedSystemVa[CurrentMdlOffset + 10] = v16;
      v17 = *(_DWORD *)(a1 + 144);
      goto LABEL_16;
    }
    return 0;
  }
  if ( v12 )
    v22 = CurrentMdl->MappedSystemVa;
  else
    v22 = MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v23 = v7->CurrentMdlOffset;
  v24 = v22[v23 + 7];
  if ( v24 <= 1u )
    return 0;
  v22[v23 + 7] = v24 - 1;
  v17 = (a2 == 0 ? 2 : 0) | *(_DWORD *)(a1 + 144) & 0xFFFFFFFD;
LABEL_16:
  *(_DWORD *)(a1 + 144) = v17 & 0xFFFFFFEF | (a2 == 0 ? 0x10 : 0);
  NetioRetreatNetBuffer(v7, 0xEu, 0);
  v18 = v7->CurrentMdl;
  if ( (v18->MdlFlags & 5) != 0 )
    v19 = (char *)v18->MappedSystemVa;
  else
    v19 = (char *)MmMapLockedPagesSpecifyCache(v18, 0, MmCached, 0LL, 0, 0x40000000u);
  v20 = &v19[v7->CurrentMdlOffset];
  result = 1;
  *(_QWORD *)(a1 + 112) = v20;
  return result;
}
