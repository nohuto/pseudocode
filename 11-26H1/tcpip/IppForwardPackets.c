/*
 * XREFs of IppForwardPackets @ 0x14008EF20
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     IppForwardMulticastPackets @ 0x1400D83D4 (IppForwardMulticastPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IppInspectForwardedPacket @ 0x14008F490 (IppInspectForwardedPacket.c)
 *     IppForwardPacketsPostInspection @ 0x14008F680 (IppForwardPacketsPostInspection.c)
 *     IppSendRedirect @ 0x140136040 (IppSendRedirect.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

bool __fastcall IppForwardPackets(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        int *a8,
        _DWORD *Buf2)
{
  char v13; // r10
  int v15; // ecx
  bool result; // al
  __int64 v17; // rcx
  int v18; // eax
  unsigned int PacketCount; // eax
  __int64 v20; // r10
  __int64 v21; // r11
  int v22; // eax
  int v23; // ecx
  int v24; // eax
  __int64 **i; // rbx
  char v26; // al
  bool v27; // zf
  __int64 *v28; // rcx
  _BYTE *v29; // r8
  __int64 v30; // rdx
  unsigned __int8 v31; // cl
  unsigned __int8 v32; // al
  __int64 v33; // rax
  int v34; // eax
  int v35; // ecx
  _QWORD v36[12]; // [rsp+30h] [rbp-88h] BYREF
  void *Buf2a; // [rsp+100h] [rbp+48h]

  memset(v36, 0, 0x58uLL);
  v13 = *(_BYTE *)(a2 + 392);
  *Buf2 = -536850433;
  if ( (v13 & 0x10) != 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a4 + 8) + 320LL) )
    {
      v15 = 130;
LABEL_9:
      *a8 = v15;
      result = 0;
      *Buf2 = -536854271;
      return result;
    }
    if ( !a6 || !*(_DWORD *)(a1 + 19692) )
      goto LABEL_15;
  }
  if ( (*(_BYTE *)(a4 + 184) & 0x10) == 0 )
  {
    if ( (v13 & 0x40) != 0 && **(_DWORD **)(a4 + 216) == 1634496585 )
      goto LABEL_15;
    goto LABEL_7;
  }
  if ( (v13 & 0x20) == 0 )
  {
LABEL_7:
    if ( (v13 & 0x10) != 0 && a6 && *(_DWORD *)(a1 + 19692) && **(_DWORD **)(a4 + 216) != 1634496585 )
      v15 = 11;
    else
      v15 = 2;
    goto LABEL_9;
  }
LABEL_15:
  Buf2a = *(void **)(a4 + 248);
  PacketCount = IppGetPacketCount(*(_QWORD *)(a4 + 8));
  *(_QWORD *)(v21 + v20 + 16) += PacketCount;
  v22 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 168))(*(_QWORD *)(a4 + 264));
  if ( v22 <= 1 )
  {
    v23 = *(_DWORD *)(a3 + 8);
    v24 = *(_DWORD *)(a2 + 8);
  }
  else if ( v22 >= 14 )
  {
    v23 = **(_DWORD **)a3;
    v24 = **(_DWORD **)a2;
  }
  else
  {
    v23 = *(_DWORD *)(a3 + 4LL * v22 + 768) & 0xFFFFFFF;
    v24 = *(_DWORD *)(a2 + 4LL * v22 + 768) & 0xFFFFFFF;
  }
  if ( v24 == v23 )
  {
    for ( i = *(__int64 ***)(*(_QWORD *)(a4 + 8) + 8LL); i; i = (__int64 **)*i )
    {
      v28 = i[1];
      if ( (*((_BYTE *)v28 + 10) & 5) != 0 )
        v29 = (_BYTE *)v28[3];
      else
        v29 = MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000000u);
      v30 = *((unsigned int *)i + 4);
      if ( *(_DWORD *)(a1 + 24) )
      {
        v32 = v29[v30 + 7];
        if ( v32 <= 1u )
        {
LABEL_72:
          *a8 = 128;
LABEL_65:
          *Buf2 = -536854272;
          return 0;
        }
        v29[v30 + 7] = v32 - 1;
      }
      else
      {
        v31 = v29[v30 + 8];
        if ( v31 <= 1u )
          goto LABEL_72;
        v29[v30 + 8] = v31 - 1;
        if ( (*(_BYTE *)(a4 + 184) & 0x10) == 0 )
          *(_WORD *)&v29[v30 + 10] += 1 + (((unsigned int)*(unsigned __int16 *)&v29[v30 + 10] + 1) >> 16);
      }
    }
    if ( a2 == a3 && !a6 && *(_DWORD *)a5 == 1701736521 )
    {
      v33 = *(_QWORD *)(a3 + 48);
      if ( *(_DWORD *)(v33 + 8) == 3 )
      {
        v34 = memcmp((const void *)(a5 + 168), Buf2a, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
        v35 = 129;
        if ( v34 )
          v35 = 7;
        *a8 = v35;
        goto LABEL_65;
      }
      if ( (*(_DWORD *)(v33 + 28) & 0x20) != 0 && *(_DWORD *)(a4 + 256) == 1 && (*(_BYTE *)(a3 + 397) & 1) != 0 )
        IppSendRedirect(a4, a5, 0LL);
    }
    if ( a7 && a5 && *(_DWORD *)a5 == 1701736521 )
    {
      *Buf2 = -536854272;
      *a8 = 2;
    }
    else
    {
      v26 = *(_BYTE *)(a4 + 184);
      LOWORD(v36[9]) = 0;
      v36[10] = 0LL;
      v36[0] = a2;
      if ( (v26 & 0x10) != 0 )
        LODWORD(v36[1]) = 0;
      else
        LODWORD(v36[1]) = *(_DWORD *)(*(_QWORD *)(a4 + 224) + 24LL);
      BYTE4(v36[1]) = (v26 & 0x10) != 0;
      v36[2] = a3;
      if ( a5 && *(_DWORD *)a5 == 1701736521 )
        LODWORD(v36[3]) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 24LL);
      else
        LODWORD(v36[3]) = 0;
      if ( a6 || !a5 || (v27 = *(_DWORD *)a5 == 1634496585, BYTE4(v36[3]) = 1, !v27) )
        BYTE4(v36[3]) = 0;
      v17 = *(unsigned int *)(a1 + 24);
      v36[4] = *(_QWORD *)(a4 + 264);
      v36[5] = Buf2a;
      LODWORD(v36[6]) = *(_DWORD *)(a4 + 256);
      v36[8] = *(_QWORD *)(a4 + 8);
      v36[7] = a5;
      v18 = IppInspectForwardedPacket(v17, v36);
      if ( v18 < 1 )
        return (unsigned __int8)IppForwardPacketsPostInspection(a1, a3, a5, a4, (__int64)a8, (__int64)Buf2) != 0;
      *Buf2 = -536854270;
      if ( (unsigned int)(v18 - 1) <= 1 )
        *(_DWORD *)(*(_QWORD *)(a4 + 8) + 140LL) = -1073741285;
      else
        *a8 = 257;
      if ( v18 != 3 )
        *a8 = 9;
    }
    return 0;
  }
  else
  {
    *Buf2 = -536854272;
    *a8 = 8;
    return 0;
  }
}
