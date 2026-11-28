/*
 * XREFs of FlpValidateNetBufferListChain @ 0x1400D5214
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1400D4EF0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpFlushPackets @ 0x14014E2E0 (FlpFlushPackets.c)
 * Callees:
 *     Ipv4AddressType @ 0x1400828A0 (Ipv4AddressType.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x14008B3D0 (IN6_IS_ADDR_LOOPBACK.c)
 *     Ipv6AddressType @ 0x140096940 (Ipv6AddressType.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 *     FlpFilterInterface @ 0x1400D4730 (FlpFilterInterface.c)
 *     FlpUpdateNblRealArrivalInterface @ 0x1400D4760 (FlpUpdateNblRealArrivalInterface.c)
 *     EthernetAddressType @ 0x1400E6D30 (EthernetAddressType.c)
 *     FlpLogFastPathRecvFailure @ 0x140116E9C (FlpLogFastPathRecvFailure.c)
 *     FlpAcceptPacket @ 0x14014DF60 (FlpAcceptPacket.c)
 *     Feature_161897785__private_IsEnabledDeviceUsageNoInline @ 0x1401AC1CC (Feature_161897785__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall FlpValidateNetBufferListChain(__int64 a1, char a2, char a3, _QWORD *a4, __int64 *a5)
{
  __int64 v5; // rax
  unsigned int v6; // r15d
  int v7; // ebx
  MEMORY_CACHING_TYPE v8; // edx
  __int64 *v9; // r10
  __int64 v10; // r11
  __int64 v11; // r12
  __int64 v12; // r14
  char *v13; // rdi
  int v14; // esi
  __int64 v15; // r13
  __int64 v16; // rcx
  const UCHAR *v17; // rdx
  const UCHAR *v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // r9d
  unsigned int v21; // r8d
  const UCHAR *v22; // r15
  DL_ADDRESS_TYPE v23; // edx
  int v24; // ecx
  int v25; // r11d
  __int64 v26; // r10
  unsigned __int16 v27; // dx
  __int64 v28; // rax
  char v29; // cl
  int v30; // r13d
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r11
  __int64 v36; // r9
  __int64 v37; // r10
  char v38; // cl
  const IN6_ADDR *v39; // rcx
  int v40; // r8d
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int8 v42; // al
  __int64 v43; // r9
  _DWORD *v44; // rdx
  int v45; // ecx
  int v46; // eax
  unsigned int v47; // ecx
  int v48; // eax
  int v49; // eax
  unsigned int v50; // ecx
  int v51; // r8d
  __int64 *v52; // rax
  unsigned int v53; // edx
  unsigned __int16 v54; // ax
  __int64 *v55; // rax
  __int64 v56; // rcx
  __int64 *v57; // rcx
  __int64 *v58; // r13
  _QWORD *v59; // r9
  int v60; // edx
  _QWORD *v61; // rdx
  unsigned int v62; // r8d
  __int64 v63; // rdx
  __int64 v64; // rax
  unsigned __int16 v66; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v67; // [rsp+42h] [rbp-BEh]
  char v68; // [rsp+42h] [rbp-BEh]
  unsigned int v69; // [rsp+44h] [rbp-BCh]
  unsigned int v70; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v71; // [rsp+48h] [rbp-B8h]
  bool v72; // [rsp+4Ch] [rbp-B4h]
  unsigned int v75; // [rsp+50h] [rbp-B0h]
  unsigned int v76; // [rsp+50h] [rbp-B0h]
  unsigned int v77; // [rsp+58h] [rbp-A8h]
  unsigned int v78; // [rsp+5Ch] [rbp-A4h]
  unsigned int v79; // [rsp+60h] [rbp-A0h]
  int v80; // [rsp+64h] [rbp-9Ch]
  __int64 *v82; // [rsp+78h] [rbp-88h]
  __int64 v83; // [rsp+80h] [rbp-80h] BYREF
  __int64 v84; // [rsp+88h] [rbp-78h]
  _DWORD *v85; // [rsp+90h] [rbp-70h]
  __int64 *v86; // [rsp+98h] [rbp-68h]
  __int64 *v87; // [rsp+A0h] [rbp-60h]
  __int64 v88; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD *v89; // [rsp+B0h] [rbp-50h]
  _QWORD v91[17]; // [rsp+C8h] [rbp-38h]

  v86 = &v83;
  v5 = *(_QWORD *)(a1 + 32);
  v6 = 0;
  v7 = 36;
  v89 = a4;
  v66 = *(_WORD *)(v5 + 92);
  v87 = a5;
  v77 = 0;
  v83 = 0LL;
  v88 = 0LL;
  v82 = &v88;
  v69 = 0;
  v72 = FlpFilterInterface(a1);
  while ( 1 )
  {
    v11 = *v9;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 256;
    *(_DWORD *)(v11 + 140) = 0;
    v15 = *(_QWORD *)(v11 + 8);
    v85 = (_DWORD *)v15;
    if ( *(_QWORD *)v15 )
    {
      v7 = 32;
      goto LABEL_106;
    }
    v16 = *(_QWORD *)(v15 + 8);
    if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
    {
      v17 = *(const UCHAR **)(v16 + 24);
    }
    else
    {
      v18 = (const UCHAR *)MmMapLockedPagesSpecifyCache((PMDL)v16, 0, v8, 0LL, 0, 0x40000000u);
      v10 = a1;
      v17 = v18;
    }
    v19 = *(unsigned int *)(v15 + 16);
    v80 = *(unsigned __int8 *)(v10 + 1160);
    v20 = v80 + *((unsigned __int8 *)&AddressFamilyInformation + 18 * (v66 & 1) + 2);
    v78 = v20;
    v21 = *(_DWORD *)(*(_QWORD *)(v15 + 8) + 40LL) - v19;
    v79 = v21;
    if ( v21 < v20 )
    {
      v7 = 7;
      goto LABEL_106;
    }
    v22 = &v17[v19];
    if ( !*(_DWORD *)(v10 + 312) )
    {
      v23 = EthernetAddressType(&v17[v19]);
      if ( *((_WORD *)v22 + 6) != *((_WORD *)&AddressFamilyInformation + v26) || (unsigned int)v23 > DlMulticast )
      {
        v7 = 6;
        goto LABEL_21;
      }
      if ( v72 )
      {
        LOBYTE(v20) = a2;
        if ( !(unsigned __int8)FlpAcceptPacket(v24, v23, v25, v20, 1, v11) )
        {
          v7 = 27;
LABEL_21:
          v27 = v66;
          goto LABEL_83;
        }
        v20 = v78;
      }
      v21 = v79;
      v22 += 14;
    }
    v27 = v66;
    v28 = *(_QWORD *)(v11 + 144);
    if ( v66 == 2 )
    {
      if ( (v28 & 0x20) == 0 )
      {
        v7 = 0;
        v40 = 2;
LABEL_96:
        v6 = v69;
        goto LABEL_107;
      }
      LOWORD(v70) = __ROR2__(*((_WORD *)v22 + 1), 8);
      v29 = v22[9];
      v67 = v29;
      if ( v29 == 6 )
      {
        if ( (v28 & 8) == 0 )
          goto LABEL_88;
        v30 = 20;
      }
      else
      {
        if ( v29 != 17 )
          goto LABEL_82;
        if ( (v28 & 0x10) == 0 )
          goto LABEL_94;
        v30 = 8;
      }
      if ( v21 < v20 + v30 )
        goto LABEL_93;
      if ( *v22 != 69 )
      {
        v7 = 8;
        goto LABEL_89;
      }
      if ( *((_WORD *)v22 + 3) & 0x20 | (unsigned __int16)(8 * __ROR2__(*((_WORD *)v22 + 3) & 0xFF1F, 8)) )
      {
        v7 = 4;
        goto LABEL_91;
      }
      v13 = (char *)(v22 + 12);
      if ( Ipv4AddressType(v22 + 12) != NlatUnicast || *v13 == 127 )
        goto LABEL_81;
      v70 = (unsigned __int16)v70;
      v31 = (unsigned int)Ipv4AddressType(v22 + 16);
      v84 = 24LL;
      LOBYTE(v75) = v22[1];
      v32 = 12LL;
      v33 = 16LL;
      v34 = 32LL;
      v35 = 33LL;
      v36 = 26LL;
      v37 = 22LL;
    }
    else
    {
      v71 = __ROR2__(*((_WORD *)v22 + 2), 8);
      v38 = v22[6];
      v67 = v38;
      if ( v38 == 6 )
      {
        if ( (v28 & 8) == 0 )
        {
LABEL_88:
          v7 = 1;
          goto LABEL_89;
        }
        v30 = 20;
      }
      else
      {
        if ( v38 != 17 )
        {
LABEL_82:
          v7 = 29;
          goto LABEL_83;
        }
        if ( (v28 & 0x10) == 0 )
        {
LABEL_94:
          v6 = v69;
          v7 = 2;
          v40 = v66;
          goto LABEL_107;
        }
        v30 = 8;
      }
      if ( v21 < v20 + v30 )
      {
LABEL_93:
        v7 = 10;
        goto LABEL_89;
      }
      v76 = *(_DWORD *)v22;
      if ( (*(_DWORD *)v22 & 0xF0) != 0x60 )
      {
        v7 = 31;
        goto LABEL_89;
      }
      v13 = (char *)(v22 + 8);
      if ( (unsigned int)Ipv6AddressType((__int16 *)v22 + 4) != 1
        || IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(v22 + 8))
        || IN6_IS_ADDR_V4MAPPED(v39) && v22[20] == 127 )
      {
LABEL_81:
        v27 = v66;
        v7 = 5;
        goto LABEL_83;
      }
      v70 = v71 + 40;
      v75 = v76 >> 12;
      v31 = (unsigned int)Ipv6AddressType((__int16 *)v22 + 12);
      v32 = 8LL;
      v84 = 44LL;
      v33 = 24LL;
      v34 = 52LL;
      v35 = 53LL;
      v36 = 46LL;
      v37 = 42LL;
    }
    v12 = (__int64)&v22[v33];
    v13 = (char *)&v22[v32];
    v14 = v67;
    if ( (_DWORD)v31 == 1 )
      break;
    if ( v67 != 6 && (_DWORD)v31 == 3 )
      goto LABEL_48;
    v27 = v66;
    v7 = 6;
LABEL_83:
    v57 = v82;
    v82 = (__int64 *)v11;
    *v57 = v11;
    if ( (byte_140236823 & 8) != 0 )
    {
      FlpLogFastPathRecvFailure(v11, 1, v27, v14, (__int64)v13, v12, v7);
      v7 = 36;
    }
    v10 = a1;
    v8 = MmCached;
    v6 = v69;
LABEL_86:
    v9 = v87;
    *v87 = *(_QWORD *)*v87;
    *(_QWORD *)v11 = 0LL;
    if ( !*v9 )
      goto LABEL_106;
  }
  if ( v67 != 6 )
  {
LABEL_48:
    v40 = v66;
    if ( v66 == 23 && !*(_WORD *)&v22[v36] )
    {
      v7 = 18;
      goto LABEL_96;
    }
    if ( *(_WORD *)&v22[v37] == 0x9411 )
    {
      v7 = 9;
      goto LABEL_96;
    }
    v68 = 0;
    if ( (Feature_161897785__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_161897785__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_161897785__private_IsEnabledDeviceUsageNoInline(v31, 1LL, v66, v36);
    if ( !IsEnabledDeviceUsageNoInline )
      goto LABEL_59;
    v43 = 9LL * (v66 & 1);
    v53 = *((unsigned __int8 *)&AddressFamilyInformation + 18 * (v66 & 1) + 2);
    v54 = __ROR2__(*(_WORD *)&v22[v84], 8);
    if ( v70 >= v53 )
    {
      if ( v54 < 8u || v54 > v70 - v53 )
      {
        v7 = 35;
        goto LABEL_89;
      }
      goto LABEL_60;
    }
    v7 = 30;
LABEL_89:
    v6 = v69;
    goto LABEL_106;
  }
  v42 = 4 * (v22[v34] >> 4);
  if ( v42 <= 0x14u )
  {
    if ( v42 < 0x14u )
    {
      v7 = 34;
      goto LABEL_91;
    }
  }
  else
  {
    if ( v79 < v42 + v30 + v78 - 20 )
    {
      v7 = 33;
      goto LABEL_91;
    }
    v30 = v42 + v30 - 20;
  }
  v68 = v22[v35] & 8;
LABEL_59:
  v43 = 9LL * (v66 & 1);
LABEL_60:
  if ( v70 >= v30 + (unsigned int)*((unsigned __int8 *)&AddressFamilyInformation + 2 * v43 + 2) )
  {
    v44 = v85;
    if ( v70 <= v85[6] - v80 )
    {
      if ( !a3 )
      {
        NetioInitializeNetBufferListAndFirstNetBufferContext(v11, FlpReturnNetBufferListChain, a1);
        *(_DWORD *)(v11 + 136) |= 0x20000000u;
        v44 = v85;
      }
      v45 = v44[23] ^ ((unsigned __int8)v75 ^ (unsigned __int8)v44[23]) & 3;
      v44[23] = v45 ^ ((unsigned __int16)v45 ^ (unsigned __int16)((_WORD)v30 << 10)) & 0xFC00;
      v46 = *(_DWORD *)(v11 + 136);
      v47 = v46 | 0x80000000;
      v48 = v46 & 0x7FFFFFFF;
      if ( !v68 )
        v47 = v48;
      *(_DWORD *)(v11 + 136) = v47;
      v49 = v44[6];
      v44[22] += v49 - v70 - v80;
      v44[6] = v80 + v70;
      *(_QWORD *)(v11 + 112) = v22;
      FlpUpdateNblRealArrivalInterface(v11, (unsigned int *)a1);
      v6 = v69;
      v50 = 0;
      v51 = *(_DWORD *)(v11 + 208);
      if ( v69 )
      {
        while ( LODWORD(v91[3 * v50]) != v51 )
        {
          if ( ++v50 >= v69 )
            goto LABEL_69;
        }
        v55 = (__int64 *)v91[3 * v50 + 1];
        v91[3 * v50 + 1] = v11;
        *v55 = v11;
      }
      else
      {
LABEL_69:
        if ( v50 == v69 )
        {
          if ( v69 == 6 )
          {
            v52 = v86;
            v86 = (__int64 *)v11;
            *v52 = v11;
          }
          else
          {
            v6 = ++v69;
            v56 = 3LL * v50;
            LODWORD(v91[v56]) = v51;
            v91[v56] = v11;
            v91[v56 + 1] = v11;
          }
        }
      }
      v8 = MmCached;
      ++v77;
      goto LABEL_86;
    }
  }
  v7 = 30;
LABEL_91:
  v6 = v69;
LABEL_106:
  v40 = v66;
LABEL_107:
  v58 = v87;
  v59 = (_QWORD *)*v87;
  if ( *v87 && v7 != 36 && (byte_140236823 & 8) != 0 )
  {
    v60 = 0;
    do
    {
      v59 = (_QWORD *)*v59;
      ++v60;
    }
    while ( v59 );
    FlpLogFastPathRecvFailure(v11, v60, v40, v14, (__int64)v13, v12, v7);
  }
  v61 = v89;
  *v82 = *v58;
  *v58 = v88;
  if ( v6 )
  {
    v62 = 1;
    for ( *v61 = v91[0]; v62 < v6; *(_QWORD *)v91[3 * v64 + 1] = v91[v63] )
    {
      v63 = 3LL * v62;
      v64 = v62++ - 1;
    }
    *(_QWORD *)v91[3 * v62 - 2] = v83;
  }
  else
  {
    *v61 = v83;
  }
  return v77;
}
