/*
 * XREFs of IpNlpFastSendDatagram @ 0x1400B7EE0
 * Callers:
 *     InetFastSendDatagramsOnPathAf @ 0x140055D80 (InetFastSendDatagramsOnPathAf.c)
 *     InetFastSendDatagramsOnPathAf_scrap @ 0x1400B88F0 (InetFastSendDatagramsOnPathAf_scrap.c)
 * Callees:
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IppSlowSendDatagrams @ 0x1400B8D40 (IppSlowSendDatagrams.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400F80C0 (IpNlpFastContinueSendDatagrams.c)
 *     IppDoesNeighborNeedResolution @ 0x1400FC2C0 (IppDoesNeighborNeedResolution.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1400FC660 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageInline @ 0x14015C818 (Feature_5988_5730__private_IsEnabledDeviceUsageInline.c)
 *     IppInspectIsEndpointAdminOrSystem @ 0x140171DF0 (IppInspectIsEndpointAdminOrSystem.c)
 *     IppIsAdminRequiredForDscp @ 0x14018CD58 (IppIsAdminRequiredForDscp.c)
 */

__int64 __fastcall IpNlpFastSendDatagram(__int64 *a1, char a2, __int64 *a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  unsigned __int16 v7; // ax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r13
  __int64 v11; // r14
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // esi
  __int64 v15; // rcx
  char v16; // al
  unsigned int LockArray_high; // eax
  int v18; // ebx
  unsigned int v19; // r8d
  unsigned int v20; // r12d
  int v21; // r11d
  unsigned int v22; // eax
  char v23; // di
  __int64 v24; // r10
  char v25; // r9
  __int64 *v26; // r11
  unsigned __int64 v27; // rdi
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rbx
  int v31; // eax
  unsigned __int64 v32; // rdx
  unsigned __int8 v33; // r10
  __int64 *v34; // rdx
  int v35; // r9d
  unsigned int v36; // r10d
  unsigned int v37; // r9d
  __int64 *v38; // rdx
  int v39; // r10d
  int v40; // eax
  int v41; // ecx
  __int64 v42; // rcx
  char v43; // r9
  int v44; // r8d
  int v45; // edx
  char v46; // al
  int v47; // edx
  unsigned __int8 v48; // al
  __int64 v49; // rcx
  int v50; // edx
  __int16 v51; // dx
  char v53; // [rsp+50h] [rbp-59h]
  unsigned __int8 v54; // [rsp+51h] [rbp-58h]
  int v55; // [rsp+54h] [rbp-55h]
  __int64 v56; // [rsp+58h] [rbp-51h]
  __int64 v57; // [rsp+60h] [rbp-49h]
  int v58; // [rsp+68h] [rbp-41h]
  __int128 v59; // [rsp+70h] [rbp-39h] BYREF
  __int128 v60; // [rsp+80h] [rbp-29h]
  __int128 v61; // [rsp+90h] [rbp-19h]
  int *v62; // [rsp+A0h] [rbp-9h]
  __int64 v63; // [rsp+A8h] [rbp-1h]
  __int128 v64; // [rsp+B0h] [rbp+7h]
  char v67; // [rsp+120h] [rbp+77h]
  char v68; // [rsp+128h] [rbp+7Fh]

  v3 = *a1;
  v4 = a3[4];
  v56 = *a1;
  v7 = *(_WORD *)(*a1 + 28) & 1;
  *((_BYTE *)a3 + 187) = a2;
  v59 = 0LL;
  v60 = 0LL;
  v8 = 9LL * v7;
  v9 = (unsigned __int16)word_14022CD5A[9 * v7];
  v54 = byte_14022CD52[18 * v7];
  v61 = 0LL;
  if ( !(unsigned int)KfdIsLayerEmpty(v9)
    || !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_14022CD5C[v8])
    || !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_14022CD5E[v8])
    || *((_WORD *)a3 + 28) == 6 && !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_14022CD60[v8])
    || *(_DWORD *)a3[5] == 1634496585 && !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_14022CD58[v8]) )
  {
    *((_BYTE *)a3 + 185) = 1;
    v14 = 11;
    return IppSlowSendDatagrams(a1, a3, v14);
  }
  v10 = a3[5];
  v11 = *(_QWORD *)(v10 + 8);
  if ( *(_DWORD *)v10 == 1701736521 )
  {
    v12 = *(_DWORD *)(v10 + 24);
    if ( v12 == 1 )
    {
      if ( (unsigned __int8)IppDoesNeighborNeedResolution(a3[5], *(_QWORD *)(v10 + 8)) )
      {
        if ( *(_DWORD *)(v10 + 28) < 2u )
        {
LABEL_16:
          v14 = 12;
          return IppSlowSendDatagrams(a1, a3, v14);
        }
        IppResolveNeighbor(v10, 0LL, 0);
      }
    }
    else
    {
      if ( v12 != 3 )
        goto LABEL_16;
      if ( *(_DWORD *)(v10 + 28) != 6 )
        goto LABEL_16;
      if ( *(int *)(v3 + 19696) < 1 )
        goto LABEL_16;
      v13 = *(_QWORD *)(*(_QWORD *)v4 + 8LL);
      if ( v11 != v13 || (*(_BYTE *)(v13 + 394) & 8) != 0 || *(_DWORD *)(v11 + 40) > 1u )
        goto LABEL_16;
    }
    v15 = *(_QWORD *)(v10 + 16);
    v16 = 0;
    v62 = 0LL;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *(_DWORD *)(v10 + 24) != 1
      || !a2
      || (v62 = (int *)*((_QWORD *)SendPerProcessorState + LockArray_high), *v62 >= 3) )
    {
      v14 = 19;
      return IppSlowSendDatagrams(a1, a3, v14);
    }
    v16 = 1;
    v15 = 0LL;
  }
  v53 = v16;
  if ( *(_DWORD *)(v11 + 416) )
  {
    v14 = 14;
    return IppSlowSendDatagrams(a1, a3, v14);
  }
  v18 = *(_DWORD *)(v10 + 24);
  v58 = v18;
  if ( !v16 )
  {
    v14 = 36;
    if ( *(_DWORD *)(*(_QWORD *)(v11 + 48) + 12LL) != 6 )
      return IppSlowSendDatagrams(a1, a3, v14);
    if ( *((_WORD *)a3 + 28) == 6 )
    {
      if ( (*(_BYTE *)(v11 + 128) & 0x20) == 0 )
      {
        v14 = 1;
        return IppSlowSendDatagrams(a1, a3, v14);
      }
    }
    else if ( (*(_BYTE *)(v11 + 395) & 4) == 0 )
    {
      v14 = 2;
      return IppSlowSendDatagrams(a1, a3, v14);
    }
    if ( *(_DWORD *)(v4 + 112) < *(_DWORD *)(v15 + 92) )
    {
      if ( (int *)v56 != &Ipv4Global || (v19 = 240, (*(_BYTE *)(v4 + 40) & 8) != 0) )
        v19 = *(_DWORD *)(v11 + 444);
      v15 = (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v4 + 116);
      if ( (unsigned int)v15 >= v19 )
      {
        v14 = 4;
        return IppSlowSendDatagrams(a1, a3, v14);
      }
    }
  }
  if ( !(unsigned int)Feature_5988_5730__private_IsEnabledDeviceUsageInline(v15) )
  {
    if ( v18 == 3 )
    {
      v48 = 1;
    }
    else
    {
      v48 = *(_BYTE *)(v11 + 448);
      if ( !v48 )
        v48 = *(_BYTE *)(*(_QWORD *)v11 + 65LL);
    }
    v49 = a3[3];
    if ( !v49 )
      goto LABEL_143;
    v50 = *(_DWORD *)(v49 + 44) >> 8;
    if ( v18 == 1 )
    {
      if ( (v50 & 0x10) != 0 )
      {
        v51 = *(_WORD *)(v49 + 42);
        goto LABEL_141;
      }
    }
    else if ( v18 == 3 && (v50 & 0x20) != 0 )
    {
      v51 = *(_WORD *)(v49 + 40);
LABEL_141:
      if ( v51 != -1 )
        v48 = v51;
      goto LABEL_143;
    }
LABEL_120:
    v14 = 16;
    return IppSlowSendDatagrams(a1, a3, v14);
  }
  v20 = -1;
  v21 = 255;
  DWORD2(v60) = -1;
  v55 = 255;
  LODWORD(v61) = -1;
  v22 = *((_DWORD *)a3 + 18);
  v23 = 2 * (*(_BYTE *)(a1[5] + 14) & 2);
  v68 = v23;
  BYTE4(v61) = v23;
  if ( !v22 )
    goto LABEL_99;
  v24 = *a3;
  v25 = 0;
  v26 = (__int64 *)a3[10];
  v27 = v22;
  v67 = 0;
  v57 = *a3;
  v63 = a3[1];
  v64 = 0LL;
  if ( v22 < 0x10 )
  {
LABEL_98:
    v23 = v68;
    v21 = v55;
LABEL_99:
    v42 = a3[3];
    if ( !v42 )
    {
LABEL_121:
      if ( v20 == -1 )
      {
        if ( v18 == 3 )
        {
          DWORD2(v60) = 1;
        }
        else if ( *(_BYTE *)(v11 + 448) )
        {
          DWORD2(v60) = *(unsigned __int8 *)(v11 + 448);
        }
        else
        {
          DWORD2(v60) = *(unsigned __int8 *)(*(_QWORD *)v11 + 65LL);
        }
      }
      v48 = BYTE8(v60);
      if ( v21 == 255 )
        v21 = 0;
      HIDWORD(v60) = v21;
LABEL_143:
      if ( v53 )
        return IpNlpFastContinueSendLoopbackDatagrams(
                 a1,
                 v54,
                 v11,
                 a3,
                 v56,
                 *(_BYTE *)(a1[5] + 14),
                 v48,
                 v62,
                 0LL,
                 &v59);
      else
        return IpNlpFastContinueSendDatagrams(
                 (_DWORD)a1,
                 v54,
                 v11,
                 (_DWORD)a3,
                 v56,
                 v10,
                 *(_BYTE *)(a1[5] + 14),
                 v48,
                 a2,
                 (__int64)&v59);
    }
    if ( v18 == 1 )
    {
      if ( (*(_BYTE *)(v42 + 45) & 0x10) == 0 )
      {
LABEL_102:
        v43 = 1;
        goto LABEL_103;
      }
    }
    else if ( v18 != 3 || (*(_BYTE *)(v42 + 45) & 0x20) == 0 )
    {
      goto LABEL_102;
    }
    v43 = 0;
LABEL_103:
    if ( v20 == -1 )
    {
      if ( v18 == 3 )
      {
        DWORD2(v60) = *(__int16 *)(v42 + 40);
        v20 = DWORD2(v60);
        if ( !WORD4(v60) )
          BYTE12(v61) |= 4u;
      }
      else
      {
        v20 = *(__int16 *)(v42 + 42);
        DWORD2(v60) = v20;
      }
    }
    v44 = *(_DWORD *)(v42 + 44);
    LODWORD(v61) = *(_DWORD *)(v42 + 108);
    v45 = v44 >> 8;
    v46 = v44;
    if ( (BYTE5(v61) & 8) != 0 )
    {
      v46 = v44 ^ (v23 ^ v44) & 4;
      LOBYTE(v45) = BYTE1(v44) | 8;
    }
    BYTE5(v61) = v45;
    v47 = *(unsigned __int8 *)(v42 + 49);
    BYTE4(v61) = v46;
    WORD3(v61) = HIWORD(v44);
    if ( v21 == 255 && (_BYTE)v47 != 0xFF && !*(_BYTE *)(v56 + 19731) )
      v21 = v47;
    if ( *(_WORD *)(v42 + 52) || *(_WORD *)(v42 + 66) || v43 )
      goto LABEL_120;
    goto LABEL_121;
  }
  v28 = 4LL;
  while ( 2 )
  {
    v29 = *v26;
    if ( (unsigned __int64)*v26 < 0x10 )
    {
      LODWORD(v28) = 1;
      goto LABEL_89;
    }
    if ( ((v29 + 7) & 0xFFFFFFFFFFFFFFF0uLL) == 0 || (v30 = (v29 + 7) & 0xFFFFFFFFFFFFFFF8uLL, v27 < v30) )
    {
      LODWORD(v28) = 2;
      goto LABEL_89;
    }
    v31 = *((_DWORD *)v26 + 2);
    if ( v31 != *(_DWORD *)(v56 + 24) )
    {
      if ( v31 == 0xFFFF )
      {
        if ( *((_DWORD *)v26 + 3) != 12299 )
          goto LABEL_89;
      }
      else if ( v31 != 17 || *((_DWORD *)v26 + 3) != 2 )
      {
        goto LABEL_89;
      }
      goto LABEL_80;
    }
    v32 = v29 - 16;
    switch ( *((_DWORD *)v26 + 3) )
    {
      case 1:
      case 0xE:
      case 0x20:
      case 0x3C:
        v67 = v25 | 1;
        goto LABEL_80;
      case 3:
      case 0x27:
        if ( v55 != 255 )
          goto LABEL_80;
        if ( v32 < v28 )
          goto LABEL_82;
        if ( *((_DWORD *)v26 + 4) > 0xFFu )
        {
          LODWORD(v28) = 7;
          goto LABEL_89;
        }
        v33 = *((_DWORD *)v26 + 4);
        if ( (v26[2] & 3) == 3 )
          goto LABEL_84;
        v34 = *(__int64 **)(v57 + 8);
        if ( v34 )
        {
          v35 = 0;
          if ( (v26[2] & 3) == 0 )
            v35 = v28;
          do
          {
            *((_DWORD *)v34 + 23) = (*((_DWORD *)v34 + 23) ^ (v33 ^ (unsigned __int8)*((_DWORD *)v34 + 23)) & 3) & 0xFFFFFFFB | v35;
            v34 = (__int64 *)*v34;
          }
          while ( v34 );
        }
        if ( (unsigned __int8)IppIsAdminRequiredForDscp(v33 >> 2)
          && !(unsigned __int8)IppInspectIsEndpointAdminOrSystem(v63) )
        {
          LODWORD(v28) = 11;
          goto LABEL_89;
        }
        if ( !*(_BYTE *)(v56 + 19731) )
          v55 = v36 >> 2;
        goto LABEL_79;
      case 0x13:
      case 0x33:
        goto LABEL_80;
      case 0x15:
        if ( v20 != -1 )
          goto LABEL_80;
        if ( v32 < v28 )
          goto LABEL_82;
        v20 = *((_DWORD *)v26 + 4);
        DWORD2(v60) = v20;
        if ( v20 <= 0xFF )
          goto LABEL_80;
        LODWORD(v28) = 6;
        goto LABEL_89;
      case 0x32:
        if ( !v24 )
          goto LABEL_80;
        if ( v32 >= v28 )
        {
          v37 = *((_DWORD *)v26 + 4);
          if ( v37 >= 3 )
          {
LABEL_84:
            LODWORD(v28) = 10;
            goto LABEL_89;
          }
          v38 = *(__int64 **)(v24 + 8);
          if ( v38 )
          {
            v39 = 0;
            if ( (v37 & 3) == 0 )
              v39 = v28;
            do
            {
              *((_DWORD *)v38 + 23) = (*((_DWORD *)v38 + 23) ^ ((unsigned __int8)v37 ^ (unsigned __int8)*((_DWORD *)v38 + 23)) & 3) & 0xFFFFFFFB | v39;
              v38 = (__int64 *)*v38;
            }
            while ( v38 );
LABEL_79:
            v24 = v57;
          }
LABEL_80:
          v27 -= v30;
          if ( v27 < 0x10 )
          {
            if ( v67 )
              goto LABEL_96;
            v18 = v58;
            goto LABEL_98;
          }
          v25 = v67;
          v26 = (__int64 *)((char *)v26 + v30);
          continue;
        }
LABEL_82:
        LODWORD(v28) = 5;
LABEL_89:
        if ( (byte_14023682D & 4) != 0 )
        {
          if ( v26 )
          {
            v40 = *((_DWORD *)v26 + 3);
            v41 = *((_DWORD *)v26 + 2);
          }
          else
          {
            LOBYTE(v40) = 0;
            LOBYTE(v41) = 0;
          }
          McTemplateK0qqq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_IP_INVALID_ANCILLARY_DATA,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            v28,
            v41,
            v40);
        }
LABEL_96:
        v14 = 21;
        return IppSlowSendDatagrams(a1, a3, v14);
      default:
        LODWORD(v28) = 3;
        goto LABEL_89;
    }
  }
}
