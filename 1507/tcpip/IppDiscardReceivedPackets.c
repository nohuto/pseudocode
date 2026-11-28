/*
 * XREFs of IppDiscardReceivedPackets @ 0x1C0068908
 * Callers:
 *     IppProcessDeliverList @ 0x1C0011FA0 (IppProcessDeliverList.c)
 *     IppFlcReceivePacketsCore @ 0x1C0012460 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0012910 (IppDispatchReceivePacketHelper.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0060770 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C00659A0 (Ipv6pValidateNetBuffer.c)
 *     IpIpsProviderDropPackets @ 0x1C0166210 (IpIpsProviderDropPackets.c)
 *     IppReceiveEsp @ 0x1C016BA9C (IppReceiveEsp.c)
 *     Ipv4pProcessOptions @ 0x1C01769C4 (Ipv4pProcessOptions.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0178360 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pProcessOptions @ 0x1C017B9C8 (Ipv6pProcessOptions.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C0002698 (ShimIndicateDiscard.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0139A58 (ShimIndicateDiscardNoClassify.c)
 *     ShimIpForwardDiscard @ 0x1C013A060 (ShimIpForwardDiscard.c)
 *     IppInspectForwardedvSwitchPacket @ 0x1C013EB50 (IppInspectForwardedvSwitchPacket.c)
 *     IppLogPacketDiscard @ 0x1C01616BC (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppDiscardReceivedPackets(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v7; // r8
  unsigned int v8; // edi
  _DWORD *v9; // rcx
  char v10; // bl
  _DWORD *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r13
  char *v16; // r15
  __int64 v17; // rbx
  __int64 v18; // rax
  int v19; // r9d
  bool v20; // zf
  char v21; // dl
  int v22; // r8d
  int *v23; // rax
  int v24; // r11d
  __int64 v25; // r12
  char v26; // cl
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r10
  unsigned int v30; // eax
  int v31; // eax
  int *v32; // rax
  unsigned int v33; // eax
  int v34; // ecx
  __int64 v35; // rax
  int v36; // ebx
  __int64 v37; // rcx
  __int64 v38; // rax
  unsigned int v39; // ecx
  unsigned int **v40; // rax
  int v41; // ebx
  __int64 v42; // rcx
  __int64 v43; // rax
  char v44; // [rsp+60h] [rbp-A0h]
  char v45; // [rsp+61h] [rbp-9Fh]
  unsigned int v46; // [rsp+64h] [rbp-9Ch] BYREF
  int v47; // [rsp+68h] [rbp-98h] BYREF
  int v48; // [rsp+6Ch] [rbp-94h] BYREF
  int v49; // [rsp+70h] [rbp-90h]
  int v50; // [rsp+80h] [rbp-80h] BYREF
  int v51; // [rsp+84h] [rbp-7Ch]
  unsigned int *v52; // [rsp+88h] [rbp-78h]
  __int64 v53; // [rsp+90h] [rbp-70h]
  __int64 v54; // [rsp+98h] [rbp-68h]
  __int128 v55; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v56; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v57[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v58; // [rsp+C4h] [rbp-3Ch]
  _QWORD *v59; // [rsp+C8h] [rbp-38h]
  unsigned __int16 v60[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v61; // [rsp+D4h] [rbp-2Ch]
  _QWORD *v62; // [rsp+D8h] [rbp-28h]
  __int64 v63; // [rsp+E0h] [rbp-20h] BYREF
  int v64; // [rsp+E8h] [rbp-18h]
  char v65; // [rsp+ECh] [rbp-14h]
  __int64 v66; // [rsp+F0h] [rbp-10h]
  int v67; // [rsp+F8h] [rbp-8h]
  char v68; // [rsp+FCh] [rbp-4h]
  unsigned int *v69; // [rsp+100h] [rbp+0h]
  __int64 v70; // [rsp+108h] [rbp+8h]
  int v71; // [rsp+110h] [rbp+10h]
  __int64 v72; // [rsp+118h] [rbp+18h]
  __int64 v73; // [rsp+120h] [rbp+20h]
  __int16 v74; // [rsp+128h] [rbp+28h]
  __int64 v75; // [rsp+130h] [rbp+30h]
  __int64 v76; // [rsp+140h] [rbp+40h] BYREF
  int v77; // [rsp+148h] [rbp+48h]
  char v78; // [rsp+150h] [rbp+50h] BYREF
  __int64 v79; // [rsp+158h] [rbp+58h]
  __int64 *v80; // [rsp+160h] [rbp+60h]
  int v81; // [rsp+168h] [rbp+68h]
  _DWORD v82[148]; // [rsp+180h] [rbp+80h] BYREF
  _DWORD v83[148]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _QWORD v84[18]; // [rsp+620h] [rbp+520h] BYREF
  _QWORD v85[18]; // [rsp+6B0h] [rbp+5B0h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v54 = a1;
  v7 = (unsigned int)v4;
  v8 = 0;
  v9 = (_DWORD *)(*(_QWORD *)(a1 + 20232) + 192 * v4);
  v10 = 1;
  v44 = 1;
  v11 = 0LL;
  if ( a3 )
  {
    v12 = *(_QWORD *)(a3 + 216);
    if ( *(_DWORD *)v12 == 1769173065 )
    {
      v13 = *(_QWORD *)(v12 + 96);
LABEL_4:
      v11 = *(_DWORD **)(v13 + 8 * v7);
      goto LABEL_5;
    }
  }
  if ( a4 )
  {
    v13 = *(_QWORD *)(a4 + 96);
    goto LABEL_4;
  }
LABEL_5:
  v14 = 0LL;
  if ( a3 )
    v14 = a3;
  if ( a2 <= 6 )
  {
    switch ( a2 )
    {
      case 6:
      case 1:
        ++v9[28];
        if ( v11 )
          ++v11[8];
        break;
      case 2:
        ++v9[30];
        v10 = 0;
        v44 = 0;
        if ( v14 )
          *(_DWORD *)(v14 + 48) = 0;
        break;
      case 3:
        ++v9[31];
        break;
      case 4:
LABEL_17:
        ++v9[36];
        if ( a2 != 4 && v14 )
          *(_DWORD *)(v14 + 48) = 0;
        if ( v11 )
          ++v11[10];
        break;
      case 5:
        ++v9[32];
        if ( v11 )
          ++v11[9];
        break;
    }
LABEL_20:
    if ( a3 )
    {
      v16 = *(char **)(a3 + 208);
      if ( v16 )
        v17 = *((_QWORD *)v16 + 1);
      else
        v17 = *(_QWORD *)(*(_QWORD *)(a3 + 216) + 8LL);
      if ( !v16 || *(_DWORD *)v16 != 1634496585 )
      {
        v31 = *(_DWORD *)(a3 + 248);
        v76 = *(_QWORD *)(a3 + 240);
        v81 = v31;
        v32 = *(int **)v17;
        v80 = &v76;
        v79 = v17;
        v33 = ((*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)v32 + 15) + 168LL))(v76) << 28) | v46 & 0xFFFFFFF;
        if ( v33 >> 28 <= 1 )
        {
          v34 = *(_DWORD *)(v17 + 8);
        }
        else if ( v33 >> 28 < 0xE )
        {
          v34 = *(_DWORD *)(v17 + 4LL * (v33 >> 28) + 760) & 0xFFFFFFF;
        }
        else
        {
          v34 = **(_DWORD **)v17;
        }
        v16 = &v78;
        v77 = v33 ^ (v33 ^ v34) & 0xFFFFFFF;
      }
      v18 = *(_QWORD *)(a3 + 208);
      if ( v18 && *(_DWORD *)v18 == 1701736521 )
        v19 = *(_DWORD *)(*(_QWORD *)(v18 + 16) + 24LL);
      else
        v19 = 0;
      v21 = (*(_BYTE *)(a3 + 176) & 0x10) != 0;
      v20 = (*(_BYTE *)(a3 + 176) & 0x10) == 0;
      v47 = v19;
      v45 = v21;
      if ( v20 )
        v22 = *(_DWORD *)(*(_QWORD *)(a3 + 216) + 24LL);
      else
        v22 = 0;
      v23 = *(int **)v17;
      v24 = *(_DWORD *)(a3 + 48);
      v25 = *(_QWORD *)(a3 + 8);
      v49 = v22;
      v26 = *((_BYTE *)v23 + 40);
      v27 = *(_QWORD *)(a3 + 216);
      v20 = (v26 & 0x20) == 0;
      v51 = v24;
      v28 = *(_QWORD *)(a3 + 256);
      v29 = *(_QWORD *)(v27 + 8);
      v52 = (unsigned int *)v28;
      v53 = v29;
      v30 = *(_DWORD *)(v54 + 24);
      v46 = v30;
      if ( v20 )
      {
        if ( a2 >= 127 )
        {
          if ( a2 < 255 )
            v8 = ShimIpForwardDiscard(v30, v29, v22, v17, v19, v28, (__int64)v16, v24, v25, v21, a2);
        }
        else if ( v30 )
        {
          v46 = *(_DWORD *)(v17 + 8);
          v48 = 0;
          if ( !(unsigned int)KfdIsLayerEmpty(3LL) )
          {
            v47 = 0;
            v57[0] = 2;
            v58 = 9;
            v59 = v85;
            memset(v85, 0, sizeof(v85));
            v85[1] = **((_QWORD **)v16 + 2);
            LODWORD(v85[0]) = 11;
            LODWORD(v85[2]) = 11;
            v36 = *(_DWORD *)(v53 + 8);
            v37 = *(_QWORD *)(v53 + 40);
            v85[3] = v52;
            LOBYTE(v85[5]) = v16[24];
            v38 = *((_QWORD *)v16 + 1) + 16LL;
            LODWORD(v85[4]) = 1;
            v85[7] = v38;
            LODWORD(v85[11]) = v49;
            LODWORD(v85[8]) = 3;
            LODWORD(v85[10]) = 3;
            LODWORD(v85[6]) = 4;
            LODWORD(v85[9]) = v36;
            LODWORD(v85[15]) = *(_DWORD *)(v37 + 20);
            LODWORD(v85[14]) = 3;
            LODWORD(v85[17]) = *(_DWORD *)(v37 + 24);
            LODWORD(v85[16]) = 3;
            LODWORD(v85[12]) = 3;
            LODWORD(v85[13]) = v45 != 0;
            memset(v83, 0, sizeof(v83));
            v83[19] = v46;
            v83[10] = v51;
            v83[70] = *(_DWORD *)(a3 + 20);
            v83[18] = v36;
            LODWORD(v55) = 0;
            *((_QWORD *)&v55 + 1) = 0LL;
            v83[0] = 772;
            DWORD1(v55) = a2;
            if ( (unsigned int)ShimIndicateDiscard(
                                 2u,
                                 3u,
                                 v57,
                                 (__int64)v83,
                                 v25,
                                 &v55,
                                 0,
                                 &v47,
                                 (_QWORD *)&v55 + 1,
                                 &v48) == 4097 )
            {
              if ( (v47 & 1) != 0 )
              {
                v8 = 2;
              }
              else
              {
                v8 = 1;
                ShimIndicateDiscardNoClassify(3, (unsigned int)v57, (unsigned int)v83, v25, v48, *((__int64 *)&v55 + 1));
              }
            }
          }
        }
        else
        {
          v48 = *(_DWORD *)(v17 + 8);
          v46 = 0;
          if ( !(unsigned int)KfdIsLayerEmpty(1LL) )
          {
            v50 = 0;
            v62 = v84;
            v60[0] = 0;
            v61 = 9;
            memset(v84, 0, sizeof(v84));
            v39 = 0;
            if ( v52 )
              v39 = *v52;
            v40 = (unsigned int **)*((_QWORD *)v16 + 2);
            LODWORD(v84[3]) = _byteswap_ulong(v39);
            LODWORD(v84[2]) = 3;
            LODWORD(v84[1]) = _byteswap_ulong(**v40);
            v41 = *(_DWORD *)(v53 + 8);
            v42 = *(_QWORD *)(v53 + 40);
            LOBYTE(v84[5]) = v16[24];
            v43 = *((_QWORD *)v16 + 1) + 16LL;
            LODWORD(v84[0]) = 3;
            v84[7] = v43;
            LODWORD(v84[11]) = v49;
            LODWORD(v84[4]) = 1;
            LODWORD(v84[8]) = 3;
            LODWORD(v84[10]) = 3;
            LODWORD(v84[6]) = 4;
            LODWORD(v84[9]) = v41;
            LODWORD(v84[15]) = *(_DWORD *)(v42 + 20);
            LODWORD(v84[14]) = 3;
            LODWORD(v84[17]) = *(_DWORD *)(v42 + 24);
            LODWORD(v84[16]) = 3;
            LODWORD(v84[12]) = 3;
            LODWORD(v84[13]) = v45 != 0;
            memset(v82, 0, sizeof(v82));
            v82[19] = v48;
            v82[10] = v51;
            v82[70] = *(_DWORD *)(a3 + 20);
            v82[18] = v41;
            v82[0] = 772;
            LODWORD(v56) = 0;
            DWORD1(v56) = a2;
            *((_QWORD *)&v56 + 1) = 0LL;
            if ( (unsigned int)ShimIndicateDiscard(
                                 0,
                                 1u,
                                 v60,
                                 (__int64)v82,
                                 v25,
                                 &v56,
                                 0,
                                 &v50,
                                 (_QWORD *)&v56 + 1,
                                 &v46) == 4097 )
            {
              if ( (v50 & 1) != 0 )
              {
                v8 = 2;
              }
              else
              {
                v8 = 1;
                ShimIndicateDiscardNoClassify(1, (unsigned int)v60, (unsigned int)v82, v25, v46, *((__int64 *)&v56 + 1));
              }
            }
          }
        }
        if ( v25 )
          *(_DWORD *)(v25 + 136) &= ~0x800000u;
      }
      else
      {
        v35 = FwppGetvSwitchNblContext(v25);
        if ( (*(_DWORD *)(v25 + 136) & 0x1000000) == 0 )
          *(_BYTE *)(v35 + 72) = 1;
        v75 = v35;
        v64 = v49;
        v67 = v47;
        v69 = v52;
        v74 = 256;
        v63 = v53;
        v65 = 0;
        v66 = v17;
        v68 = 0;
        if ( v16 )
          v70 = **((_QWORD **)v16 + 2);
        else
          v70 = 0LL;
        if ( v16 )
          v71 = *((_DWORD *)v16 + 6);
        else
          v71 = 0;
        v72 = 0LL;
        v73 = v25;
        LOBYTE(v8) = (unsigned int)IppInspectForwardedvSwitchPacket(v46, &v63) == 3;
        ++v8;
      }
      if ( (dword_1C01C6D34 & 0x20000) != 0 )
        IppLogPacketDiscard(
          *(unsigned __int16 *)(v54 + 28),
          *(_DWORD *)(v14 + 44),
          *(_QWORD *)(a3 + 256),
          **((_QWORD **)v16 + 2),
          a2,
          1,
          *(_QWORD *)(a3 + 8));
      v10 = v44;
    }
    else
    {
      if ( (dword_1C01C6D34 & 0x20000) == 0 )
      {
LABEL_40:
        if ( v10 )
          return v8;
        return 1;
      }
      IppLogPacketDiscard(0, 256, 0, 0, a2, 1, 0LL);
    }
    if ( v8 )
      return v8;
    goto LABEL_40;
  }
  if ( a2 != 9 )
  {
    if ( a2 != 7 )
    {
      if ( a2 != 8 )
      {
        if ( a2 == 10 )
        {
          if ( v14 )
            *(_DWORD *)(v14 + 48) = 0;
          v10 = 0;
          v44 = 0;
        }
        else if ( a2 <= 127 || a2 > 129 )
        {
          goto LABEL_20;
        }
      }
      goto LABEL_17;
    }
    ++v9[29];
    if ( v14 )
      *(_DWORD *)(v14 + 48) = 0;
    goto LABEL_20;
  }
  ++v9[44];
  return 1;
}
