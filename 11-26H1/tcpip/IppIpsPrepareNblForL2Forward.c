/*
 * XREFs of IppIpsPrepareNblForL2Forward @ 0x14006F3A0
 * Callers:
 *     IppIpsL2ForwardPackets @ 0x14006F144 (IppIpsL2ForwardPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     FlppSetFlCharacteristics @ 0x14006EEA0 (FlppSetFlCharacteristics.c)
 *     IppIpsSegmentNblIfCoalesced @ 0x14006F5CC (IppIpsSegmentNblIfCoalesced.c)
 *     IppIpsUpdateChecksumInfoForLoopbackNbl @ 0x140131084 (IppIpsUpdateChecksumInfoForLoopbackNbl.c)
 *     IppIpsCopyEthernetHeader @ 0x140193608 (IppIpsCopyEthernetHeader.c)
 */

char __fastcall IppIpsPrepareNblForL2Forward(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        char a7,
        _DWORD *a8)
{
  __int64 v9; // r12
  __int64 v10; // r14
  __int64 v14; // rbx
  struct _NET_BUFFER *Alignment; // rsi
  char *v16; // rcx
  int v17; // r8d
  int v18; // r8d
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdi
  __int64 v23; // rcx
  char *v24; // rax

  v9 = *a1;
  v10 = *(_QWORD *)(a2 + 48);
  *a8 = 0;
  if ( !(unsigned __int8)IppIpsSegmentNblIfCoalesced(a1, a2, a3, a8) )
    return 0;
  v14 = *a1;
  Alignment = *(struct _NET_BUFFER **)(v14 + 8);
  if ( Alignment->DataLength > *(_DWORD *)(a3 + 92) && !*(_DWORD *)(v14 + 160) && !*(_DWORD *)(v14 + 320) )
  {
    *a8 = 940;
    return 0;
  }
  if ( *(_DWORD *)(v10 + 12) != 6 && *(_BYTE *)v10 != 14 && *(_BYTE *)v10 )
  {
    *a8 = 941;
    return 0;
  }
  v16 = *(char **)(*(_QWORD *)(a2 + 120) + 24LL);
  if ( *((_QWORD *)v16 + 8) )
  {
    *(_QWORD *)(v14 + 112) = 0LL;
    if ( *(_DWORD *)(v10 + 12) != 6 && *(_BYTE *)v10 != 14 )
    {
      v20 = *(_DWORD *)(v14 + 128);
      if ( a4 )
      {
        *(_QWORD *)(v14 + 200) = 8LL;
        v21 = v20 | 0x200;
      }
      else
      {
        *(_QWORD *)(v14 + 200) = 56710LL;
        v21 = v20 | 0x400;
      }
      *(_DWORD *)(v14 + 128) = v21;
      goto LABEL_28;
    }
    if ( Alignment->DataOffset < 0xE )
    {
      *a8 = 939;
      return 0;
    }
    do
    {
      NetioRetreatNetBuffer(Alignment, 0xEu, 0);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
    }
    while ( Alignment );
    if ( v14 == v9 )
    {
      if ( a5 )
      {
LABEL_10:
        v17 = *(_DWORD *)(v14 + 176);
        if ( (v17 & 0xFFF0) != 0 )
          v18 = (unsigned __int16)v17 >> 4;
        else
          v18 = *(_DWORD *)(a2 + 1004);
        FlppSetFlCharacteristics(v14, *(_DWORD *)(a2 + 1008), v18, v10);
        goto LABEL_13;
      }
    }
    else if ( a5 )
    {
      IppIpsCopyEthernetHeader(v14, v9);
      goto LABEL_10;
    }
    v22 = *(_QWORD *)(v14 + 8);
    v23 = *(_QWORD *)(v22 + 8);
    if ( (*(_BYTE *)(v23 + 10) & 5) != 0 )
      v24 = *(char **)(v23 + 24);
    else
      v24 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v23, 0, MmCached, 0LL, 0, 0x40000000u);
    v16 = &v24[*(unsigned int *)(v22 + 16)];
    *(_QWORD *)(v14 + 112) = v16;
LABEL_28:
    if ( !a5 )
      goto LABEL_13;
    goto LABEL_10;
  }
LABEL_13:
  if ( !a6 && (a7 & 1) != 0 )
  {
    LOBYTE(v16) = a4;
    IppIpsUpdateChecksumInfoForLoopbackNbl(v16, v14 + 144);
  }
  else
  {
    *(_QWORD *)(v14 + 144) = 0LL;
  }
  return 1;
}
