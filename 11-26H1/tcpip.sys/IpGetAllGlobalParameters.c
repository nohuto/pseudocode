/*
 * XREFs of IpGetAllGlobalParameters
 * Callers:
 *     <none>
 * Callees:
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline
 *     Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledDeviceUsageNoInline
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline
 *     IppIsSystemIpv6OnlyCapableRfc8925
 *     IppTicksToSeconds
 *     memmove
 *     memset
 *     NetioGetNextActiveProcessor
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
  int v21; // ecx
  int v22; // ecx
  bool v23; // zf
  char v24; // al
  int IsEnabledDeviceUsageNoInline; // eax
  _OWORD *v26; // rcx
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  KIRQL CurrentIrql; // al
  unsigned int v38; // ecx
  char v39; // dl
  int LockArray_high; // eax
  unsigned int v41; // r15d
  unsigned int v42; // r12d
  int v43; // r13d
  int v44; // edi
  __int64 v45; // r14
  __int64 v46; // rsi
  __int64 v48; // rax
  __int64 v50; // rax
  int v51; // ecx
  int v52; // eax
  __int64 v54; // rax
  int v55; // eax
  int v56; // eax
  int v57; // eax
  _OWORD Src[17]; // [rsp+20h] [rbp-B9h] BYREF
  __int64 v59; // [rsp+140h] [rbp+67h] BYREF
  KIRQL v60; // [rsp+148h] [rbp+6Fh]
  int i; // [rsp+150h] [rbp+77h] BYREF

  v59 = a1;
  v1 = a1;
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) == 0 )
  {
    Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
  }
  v3 = *(_DWORD *)(v1 + 32);
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        return 2147483674LL;
      }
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
    v21 = v20 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        if ( v22 == 1 )
        {
          LODWORD(Src[6]) = 4;
        }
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
    v23 = *(_DWORD *)(v2 + 19708) == 0;
    DWORD1(Src[6]) = *(_DWORD *)(v2 + 19704);
    v24 = *(_BYTE *)(v2 + 19712);
    BYTE8(Src[6]) = v23;
    BYTE9(Src[6]) = v24;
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
    {
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    v26 = *(_OWORD **)(v1 + 40);
    v27 = Src[0];
    v28 = Src[1];
    if ( IsEnabledDeviceUsageNoInline )
    {
      *(_DWORD *)(v1 + 48) = 156;
    }
    *v26 = v27;
    v29 = Src[2];
    v26[1] = v28;
    v30 = Src[3];
    v26[2] = v29;
    v31 = Src[4];
    v26[3] = v30;
    v32 = Src[5];
    v26[4] = v31;
    v33 = Src[6];
    v26[5] = v32;
    v34 = Src[7];
    v26[6] = v33;
    v35 = Src[8];
    v26[7] = v34;
    v36 = *(_OWORD *)((char *)&Src[8] + 12);
    v26[8] = v35;
    *(_OWORD *)((char *)v26 + 140) = v36;
  }
  if ( *(_QWORD *)(v1 + 56) )
  {
    memset(Src, 0, 0xD8uLL);
    CurrentIrql = KeGetCurrentIrql();
    LODWORD(Src[0]) = *(_DWORD *)(v2 + 19864);
    DWORD1(Src[0]) = *(_DWORD *)(v2 + 496);
    DWORD2(Src[0]) = *(_DWORD *)(v2 + 19416);
    HIDWORD(Src[0]) = *(_DWORD *)(v2 + 19928);
    v38 = *(_DWORD *)(v2 + 19840);
    v60 = CurrentIrql;
    LODWORD(Src[12]) = IppTicksToSeconds(v38);
    if ( v39 == 2 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    }
    else
    {
      if ( v39 )
      {
        return 3221225485LL;
      }
      LockArray_high = 0;
    }
    v41 = DWORD1(Src[11]);
    v42 = Src[11];
    v43 = HIDWORD(Src[9]);
    v44 = DWORD1(Src[9]);
    for ( i = LockArray_high; ; LockArray_high = i )
    {
      v45 = *(_QWORD *)(v2 + 20264);
      v46 = (__int64)LockArray_high << 8;
      *(_QWORD *)&Src[1] += *(_QWORD *)(v46 + v45);
      *((_QWORD *)&Src[1] + 1) += *(_QWORD *)(v46 + v45 + 8);
      *(_QWORD *)&Src[2] += *(_QWORD *)(v46 + v45 + 16);
      *((_QWORD *)&Src[2] + 1) += *(_QWORD *)(v46 + v45 + 24);
      *(_QWORD *)&Src[3] += *(_QWORD *)(v46 + v45 + 32);
      *((_QWORD *)&Src[3] + 1) += *(_QWORD *)(v46 + v45 + 40);
      *(_QWORD *)&Src[4] += *(_QWORD *)(v46 + v45 + 48);
      *((_QWORD *)&Src[4] + 1) += *(_QWORD *)(v46 + v45 + 56);
      *(_QWORD *)&Src[5] += *(_QWORD *)(v46 + v45 + 64);
      *((_QWORD *)&Src[5] + 1) += *(_QWORD *)(v46 + v45 + 72);
      *(_QWORD *)&Src[6] += *(_QWORD *)(v46 + v45 + 80);
      *((_QWORD *)&Src[6] + 1) += *(_QWORD *)(v46 + v45 + 88);
      *(_QWORD *)&Src[7] += *(_QWORD *)(v46 + v45 + 96);
      *((_QWORD *)&Src[7] + 1) += *(_QWORD *)(v46 + v45 + 104);
      LODWORD(Src[8]) += *(_DWORD *)(v46 + v45 + 112);
      DWORD2(Src[8]) += *(_DWORD *)(v46 + v45 + 120);
      HIDWORD(Src[8]) += *(_DWORD *)(v46 + v45 + 124);
      LODWORD(Src[9]) += *(_DWORD *)(v46 + v45 + 128);
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0
         ? Feature_TCPIP_IpHealthQei__private_featureState & 1
         : Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline() )
      {
        v48 = *(_QWORD *)(v46 + v45 + 136);
      }
      else
      {
        LODWORD(v48) = *(_DWORD *)(v46 + v45 + 132);
      }
      v44 += v48;
      DWORD2(Src[9]) += *(_DWORD *)(v46 + v45 + 144);
      DWORD1(Src[9]) = v44;
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0
         ? Feature_TCPIP_IpHealthQei__private_featureState & 1
         : Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline() )
      {
        v50 = *(_QWORD *)(v46 + v45 + 152);
      }
      else
      {
        LODWORD(v50) = *(_DWORD *)(v46 + v45 + 148);
      }
      v43 += v50;
      v51 = *(_DWORD *)(v46 + v45 + 160) + *(_DWORD *)(v46 + v45 + 212);
      HIDWORD(Src[9]) = v43;
      v52 = *(_DWORD *)(v46 + v45 + 164);
      LODWORD(Src[10]) += v51;
      DWORD1(Src[10]) += v52;
      DWORD2(Src[10]) += *(_DWORD *)(v46 + v45 + 168) + *(_DWORD *)(v46 + v45 + 208);
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0
         ? Feature_TCPIP_IpHealthQei__private_featureState & 1
         : Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline() )
      {
        v42 += *(_QWORD *)(v46 + v45 + 176);
        v54 = *(_QWORD *)(v46 + v45 + 192);
      }
      else
      {
        v42 += *(_DWORD *)(v46 + v45 + 172);
        LODWORD(v54) = *(_DWORD *)(v46 + v45 + 184);
      }
      v41 += v54;
      *(_QWORD *)&Src[11] = __PAIR64__(v41, v42);
      DWORD2(Src[11]) += *(_DWORD *)(v46 + v45 + 200);
      HIDWORD(Src[11]) += *(_DWORD *)(v46 + v45 + 204);
      DWORD2(Src[12]) += *(_DWORD *)(v46 + v45 + 224);
      DWORD1(Src[12]) += *(_DWORD *)(v46 + v45 + 220);
      if ( v60 || !NetioGetNextActiveProcessor(&i) )
      {
        break;
      }
    }
    HIDWORD(Src[10]) = v41 + v42;
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      v55 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      v55 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    v1 = v59;
    if ( v55 )
    {
      if ( (Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_featureState & 0x10) != 0 )
      {
        v56 = Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_featureState & 1;
      }
      else
      {
        v56 = Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledDeviceUsageNoInline();
      }
      if ( v56 )
      {
        LOBYTE(Src[13]) = 0;
      }
      else
      {
        LOBYTE(Src[13]) = IppIsSystemIpv6OnlyCapableRfc8925();
      }
      *(_DWORD *)(v1 + 64) = *(_DWORD *)(v1 + 64) < 0xD8u ? 208 : 216;
    }
    memmove(*(void **)(v1 + 56), Src, *(unsigned int *)(v1 + 64));
  }
  if ( *(_QWORD *)(v1 + 72) )
  {
    LODWORD(v59) = IppTicksToSeconds(0x78u);
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      v57 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      v57 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v57 )
    {
      *(_DWORD *)(v1 + 80) = 4;
    }
    memmove(*(void **)(v1 + 72), &v59, *(unsigned int *)(v1 + 80));
  }
  return 0LL;
}
