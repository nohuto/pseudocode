/*
 * XREFs of IpGetAllGlobalParameters @ 0x140145140
 * Callers:
 *     <none>
 * Callees:
 *     IppTicksToSeconds @ 0x14009B0F0 (IppTicksToSeconds.c)
 *     NetioGetNextActiveProcessor @ 0x1400FE4D0 (NetioGetNextActiveProcessor.c)
 *     IppIsSystemIpv6OnlyCapableRfc8925 @ 0x140138DB8 (IppIsSystemIpv6OnlyCapableRfc8925.c)
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14014FA88 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x1401595F4 (Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledDeviceUsageNoInline @ 0x1401872A0 (Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IpGetAllGlobalParameters(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  int v3; // ecx
  int v4; // ecx
  unsigned int v6; // ecx
  int v7; // eax
  unsigned int v8; // ecx
  int v9; // eax
  unsigned int v10; // ecx
  int v11; // eax
  unsigned int v12; // ecx
  int v13; // eax
  unsigned int v14; // ecx
  int v15; // eax
  unsigned int v16; // ecx
  int v17; // eax
  unsigned int v18; // ecx
  int v19; // eax
  int v20; // ecx
  __int64 v21; // rcx
  bool v22; // zf
  char v23; // al
  int IsEnabledDeviceUsageNoInline; // eax
  _OWORD *v25; // rcx
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  KIRQL CurrentIrql; // al
  unsigned int v37; // ecx
  char v38; // dl
  int LockArray_high; // eax
  unsigned int v40; // r15d
  unsigned int v41; // r12d
  int v42; // r13d
  int v43; // edi
  __int64 v44; // r14
  __int64 v45; // rsi
  __int64 v47; // rax
  __int64 v49; // rax
  int v50; // ecx
  int v51; // eax
  __int64 v52; // rcx
  __int64 v54; // rax
  int v55; // eax
  int v56; // eax
  __int64 v57; // rcx
  int v58; // eax
  _OWORD Src[17]; // [rsp+20h] [rbp-B9h] BYREF
  __int64 v60; // [rsp+140h] [rbp+67h] BYREF
  KIRQL v61; // [rsp+148h] [rbp+6Fh]
  int i; // [rsp+150h] [rbp+77h] BYREF

  v60 = a1;
  v1 = a1;
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) == 0 )
    Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(a1);
  v3 = *(_DWORD *)(v1 + 32);
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        return 2147483674LL;
      return 3221225485LL;
    }
  }
  if ( *(_QWORD *)(v1 + 40) )
  {
    memset(Src, 0, 0x9CuLL);
    v6 = *(_DWORD *)(v2 + 19836);
    LODWORD(Src[0]) = *(_DWORD *)(v2 + 19816);
    v7 = IppTicksToSeconds(v6);
    v8 = *(_DWORD *)(v2 + 19820);
    DWORD1(Src[0]) = v7;
    v9 = IppTicksToSeconds(v8);
    v10 = *(_DWORD *)(v2 + 19824) + *(_DWORD *)(v2 + 19840);
    DWORD2(Src[0]) = v9;
    v11 = IppTicksToSeconds(v10);
    v12 = *(_DWORD *)(v2 + 19832);
    HIDWORD(Src[0]) = v11;
    LODWORD(Src[1]) = *(_DWORD *)(v2 + 19828);
    v13 = IppTicksToSeconds(v12);
    v14 = *(_DWORD *)(v2 + 19748);
    DWORD1(Src[1]) = v13;
    DWORD2(Src[1]) = *(unsigned __int8 *)(v2 + 19672);
    HIDWORD(Src[1]) = *(_DWORD *)(v2 + 19676);
    DWORD1(Src[2]) = *(_DWORD *)(v2 + 22460);
    WORD5(Src[8]) = *(_WORD *)(v2 + 22472);
    LODWORD(Src[2]) = *(_DWORD *)(v2 + 19680);
    WORD6(Src[7]) = *(_WORD *)(v2 + 19744);
    BYTE14(Src[7]) = *(_BYTE *)(v2 + 19746);
    HIDWORD(Src[3]) = *(unsigned __int8 *)(v2 + 19747);
    v15 = IppTicksToSeconds(v14);
    v16 = *(_DWORD *)(v2 + 19752);
    LODWORD(Src[3]) = v15;
    v17 = IppTicksToSeconds(v16);
    v18 = *(_DWORD *)(v2 + 19756);
    DWORD1(Src[3]) = v17;
    v19 = IppTicksToSeconds(v18);
    v20 = *(_DWORD *)(v2 + 19700);
    DWORD2(Src[3]) = v19;
    LODWORD(Src[4]) = *(_DWORD *)(v2 + 19788);
    *((_QWORD *)&Src[5] + 1) = *(_QWORD *)(v2 + 19692);
    v21 = (unsigned int)(v20 - 1);
    if ( (_DWORD)v21 )
    {
      v21 = (unsigned int)(v21 - 1);
      if ( (_DWORD)v21 )
      {
        if ( (_DWORD)v21 == 1 )
          LODWORD(Src[6]) = 4;
      }
      else
      {
        LODWORD(Src[6]) = 3;
      }
    }
    else
    {
      LODWORD(Src[6]) = 2;
    }
    v22 = *(_DWORD *)(v2 + 19708) == 0;
    DWORD1(Src[6]) = *(_DWORD *)(v2 + 19704);
    v23 = *(_BYTE *)(v2 + 19712);
    BYTE8(Src[6]) = v22;
    BYTE9(Src[6]) = v23;
    *(_DWORD *)((char *)&Src[6] + 10) = *(_DWORD *)(v2 + 19713);
    HIWORD(Src[6]) = *(_WORD *)(v2 + 19717);
    LOBYTE(Src[7]) = *(_BYTE *)(v2 + 19719);
    BYTE1(Src[7]) = *(_BYTE *)(v2 + 19760);
    DWORD2(Src[7]) = *(unsigned __int16 *)(v2 + 19684);
    LOBYTE(Src[8]) = *(_BYTE *)(v2 + 19722);
    BYTE8(Src[8]) = *(_BYTE *)(v2 + 19724);
    *(_WORD *)((char *)&Src[8] + 1) = *(_WORD *)(v2 + 19732);
    DWORD1(Src[8]) = *(_DWORD *)(v2 + 19736);
    BYTE12(Src[8]) = *(_BYTE *)(v2 + 19725);
    *(_QWORD *)&Src[9] = *(_QWORD *)(v2 + 19764);
    DWORD2(Src[9]) = *(_DWORD *)(v2 + 19726);
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v21);
    v25 = *(_OWORD **)(v1 + 40);
    v26 = Src[0];
    v27 = Src[1];
    if ( IsEnabledDeviceUsageNoInline )
      *(_DWORD *)(v1 + 48) = 156;
    *v25 = v26;
    v28 = Src[2];
    v25[1] = v27;
    v29 = Src[3];
    v25[2] = v28;
    v30 = Src[4];
    v25[3] = v29;
    v31 = Src[5];
    v25[4] = v30;
    v32 = Src[6];
    v25[5] = v31;
    v33 = Src[7];
    v25[6] = v32;
    v34 = Src[8];
    v25[7] = v33;
    v35 = *(_OWORD *)((char *)&Src[8] + 12);
    v25[8] = v34;
    *(_OWORD *)((char *)v25 + 140) = v35;
  }
  if ( *(_QWORD *)(v1 + 56) )
  {
    memset(Src, 0, 0xD8uLL);
    CurrentIrql = KeGetCurrentIrql();
    LODWORD(Src[0]) = *(_DWORD *)(v2 + 19864);
    DWORD1(Src[0]) = *(_DWORD *)(v2 + 496);
    DWORD2(Src[0]) = *(_DWORD *)(v2 + 19416);
    HIDWORD(Src[0]) = *(_DWORD *)(v2 + 19928);
    v37 = *(_DWORD *)(v2 + 19840);
    v61 = CurrentIrql;
    LODWORD(Src[12]) = IppTicksToSeconds(v37);
    if ( v38 == 2 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    }
    else
    {
      if ( v38 )
        return 3221225485LL;
      LockArray_high = 0;
    }
    v40 = DWORD1(Src[11]);
    v41 = Src[11];
    v42 = HIDWORD(Src[9]);
    v43 = DWORD1(Src[9]);
    for ( i = LockArray_high; ; LockArray_high = i )
    {
      v44 = *(_QWORD *)(v2 + 20264);
      v45 = (__int64)LockArray_high << 8;
      *(_QWORD *)&Src[1] += *(_QWORD *)(v45 + v44);
      *((_QWORD *)&Src[1] + 1) += *(_QWORD *)(v45 + v44 + 8);
      *(_QWORD *)&Src[2] += *(_QWORD *)(v45 + v44 + 16);
      *((_QWORD *)&Src[2] + 1) += *(_QWORD *)(v45 + v44 + 24);
      *(_QWORD *)&Src[3] += *(_QWORD *)(v45 + v44 + 32);
      *((_QWORD *)&Src[3] + 1) += *(_QWORD *)(v45 + v44 + 40);
      *(_QWORD *)&Src[4] += *(_QWORD *)(v45 + v44 + 48);
      *((_QWORD *)&Src[4] + 1) += *(_QWORD *)(v45 + v44 + 56);
      *(_QWORD *)&Src[5] += *(_QWORD *)(v45 + v44 + 64);
      *((_QWORD *)&Src[5] + 1) += *(_QWORD *)(v45 + v44 + 72);
      *(_QWORD *)&Src[6] += *(_QWORD *)(v45 + v44 + 80);
      *((_QWORD *)&Src[6] + 1) += *(_QWORD *)(v45 + v44 + 88);
      *(_QWORD *)&Src[7] += *(_QWORD *)(v45 + v44 + 96);
      *((_QWORD *)&Src[7] + 1) += *(_QWORD *)(v45 + v44 + 104);
      LODWORD(Src[8]) += *(_DWORD *)(v45 + v44 + 112);
      DWORD2(Src[8]) += *(_DWORD *)(v45 + v44 + 120);
      HIDWORD(Src[8]) += *(_DWORD *)(v45 + v44 + 124);
      LODWORD(Src[9]) += *(_DWORD *)(v45 + v44 + 128);
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0
         ? Feature_TCPIP_IpHealthQei__private_featureState & 1
         : Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline() )
      {
        v47 = *(_QWORD *)(v45 + v44 + 136);
      }
      else
      {
        LODWORD(v47) = *(_DWORD *)(v45 + v44 + 132);
      }
      v43 += v47;
      DWORD2(Src[9]) += *(_DWORD *)(v45 + v44 + 144);
      DWORD1(Src[9]) = v43;
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0
         ? Feature_TCPIP_IpHealthQei__private_featureState & 1
         : Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline() )
      {
        v49 = *(_QWORD *)(v45 + v44 + 152);
      }
      else
      {
        LODWORD(v49) = *(_DWORD *)(v45 + v44 + 148);
      }
      v42 += v49;
      v50 = *(_DWORD *)(v45 + v44 + 160) + *(_DWORD *)(v45 + v44 + 212);
      HIDWORD(Src[9]) = v42;
      v51 = *(_DWORD *)(v45 + v44 + 164);
      LODWORD(Src[10]) += v50;
      DWORD1(Src[10]) += v51;
      v52 = (unsigned int)(*(_DWORD *)(v45 + v44 + 168) + *(_DWORD *)(v45 + v44 + 208));
      DWORD2(Src[10]) += v52;
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0
         ? Feature_TCPIP_IpHealthQei__private_featureState & 1
         : Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline() )
      {
        v41 += *(_QWORD *)(v45 + v44 + 176);
        v54 = *(_QWORD *)(v45 + v44 + 192);
      }
      else
      {
        v41 += *(_DWORD *)(v45 + v44 + 172);
        LODWORD(v54) = *(_DWORD *)(v45 + v44 + 184);
      }
      v40 += v54;
      *(_QWORD *)&Src[11] = __PAIR64__(v40, v41);
      DWORD2(Src[11]) += *(_DWORD *)(v45 + v44 + 200);
      HIDWORD(Src[11]) += *(_DWORD *)(v45 + v44 + 204);
      DWORD2(Src[12]) += *(_DWORD *)(v45 + v44 + 224);
      DWORD1(Src[12]) += *(_DWORD *)(v45 + v44 + 220);
      if ( v61 || !NetioGetNextActiveProcessor(&i) )
        break;
    }
    HIDWORD(Src[10]) = v40 + v41;
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      v55 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      v55 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v52);
    v1 = v60;
    if ( v55 )
    {
      if ( (Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_featureState & 0x10) != 0 )
        v56 = Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_featureState & 1;
      else
        v56 = Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledDeviceUsageNoInline();
      if ( v56 )
        LOBYTE(Src[13]) = 0;
      else
        LOBYTE(Src[13]) = IppIsSystemIpv6OnlyCapableRfc8925();
      *(_DWORD *)(v1 + 64) = *(_DWORD *)(v1 + 64) < 0xD8u ? 208 : 216;
    }
    memmove(*(void **)(v1 + 56), Src, *(unsigned int *)(v1 + 64));
  }
  if ( *(_QWORD *)(v1 + 72) )
  {
    LODWORD(v60) = IppTicksToSeconds(0x78u);
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      v58 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      v58 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v57);
    if ( v58 )
      *(_DWORD *)(v1 + 80) = 4;
    memmove(*(void **)(v1 + 72), &v60, *(unsigned int *)(v1 + 80));
  }
  return 0LL;
}
