/*
 * XREFs of IppIpsPrepareNblForL2Forward
 * Callers:
 *     IppIpsL2ForwardPackets
 * Callees:
 *     FlppSetFlCharacteristics
 *     IppIpsCopyEthernetHeader
 *     IppIpsSegmentNblIfCoalesced
 *     IppIpsUpdateChecksumInfoForLoopbackNbl
 *     NetioRetreatNetBuffer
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
  _NET_BUFFER *Alignment; // rsi
  int v16; // r8d
  int v17; // r8d
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdi
  __int64 v22; // rcx
  char *v23; // rax

  v9 = *a1;
  v10 = *(_QWORD *)(a2 + 48);
  *a8 = 0;
  if ( !IppIpsSegmentNblIfCoalesced(a1, a2, a3, a8) )
  {
    return 0;
  }
  v14 = *a1;
  Alignment = *(_NET_BUFFER **)(v14 + 8);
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
  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 120) + 24LL) + 64LL) )
  {
    *(_QWORD *)(v14 + 112) = 0LL;
    if ( *(_DWORD *)(v10 + 12) != 6 && *(_BYTE *)v10 != 14 )
    {
      v19 = *(_DWORD *)(v14 + 128);
      if ( a4 )
      {
        *(_QWORD *)(v14 + 200) = 8LL;
        v20 = v19 | 0x200;
      }
      else
      {
        *(_QWORD *)(v14 + 200) = 56710LL;
        v20 = v19 | 0x400;
      }
      *(_DWORD *)(v14 + 128) = v20;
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
      Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
    }
    while ( Alignment );
    if ( v14 == v9 )
    {
      if ( a5 )
      {
LABEL_10:
        v16 = *(_DWORD *)(v14 + 176);
        if ( (v16 & 0xFFF0) != 0 )
        {
          v17 = (unsigned __int16)v16 >> 4;
        }
        else
        {
          v17 = *(_DWORD *)(a2 + 1004);
        }
        FlppSetFlCharacteristics(v14, *(_DWORD *)(a2 + 1008), v17, v10);
        goto LABEL_13;
      }
    }
    else if ( a5 )
    {
      IppIpsCopyEthernetHeader(v14, v9);
      goto LABEL_10;
    }
    v21 = *(_QWORD *)(v14 + 8);
    v22 = *(_QWORD *)(v21 + 8);
    if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
    {
      v23 = *(char **)(v22 + 24);
    }
    else
    {
      v23 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    *(_QWORD *)(v14 + 112) = &v23[*(unsigned int *)(v21 + 16)];
LABEL_28:
    if ( !a5 )
    {
      goto LABEL_13;
    }
    goto LABEL_10;
  }
LABEL_13:
  if ( !a6 && (a7 & 1) != 0 )
  {
    IppIpsUpdateChecksumInfoForLoopbackNbl(a4, (__int64 *)(v14 + 144));
  }
  else
  {
    *(_QWORD *)(v14 + 144) = 0LL;
  }
  return 1;
}
