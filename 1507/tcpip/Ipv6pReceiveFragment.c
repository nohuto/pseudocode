/*
 * XREFs of Ipv6pReceiveFragment @ 0x1C017D178
 * Callers:
 *     Ipv6pReceiveFragmentList @ 0x1C017DD60 (Ipv6pReceiveFragmentList.c)
 * Callees:
 *     IppSendError @ 0x1C00521C0 (IppSendError.c)
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 *     IppInspectFragmentIn @ 0x1C0139E34 (IppInspectFragmentIn.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     IppLogThrottledEvent @ 0x1C0161880 (IppLogThrottledEvent.c)
 *     IppCheckReassemblyQuota @ 0x1C016A1C0 (IppCheckReassemblyQuota.c)
 *     IppCreateInReassemblySet @ 0x1C016A28C (IppCreateInReassemblySet.c)
 *     IppDeleteFromReassemblySet @ 0x1C016A544 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C016B204 (IppIncreaseReassemblySize.c)
 *     IPsecVerifyFragment @ 0x1C016FF18 (IPsecVerifyFragment.c)
 *     Ipv6pFragmentLookup @ 0x1C017C89C (Ipv6pFragmentLookup.c)
 *     Ipv6pReassembleDatagram @ 0x1C017CB50 (Ipv6pReassembleDatagram.c)
 */

void __fastcall Ipv6pReceiveFragment(__int64 a1)
{
  __int64 v2; // r15
  struct _NET_BUFFER *v3; // r13
  __int64 v4; // rbp
  __int64 LockArray_high; // rcx
  _DWORD *v6; // r14
  __int64 v7; // rbx
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v9; // r12
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int16 v13; // r14
  int v14; // eax
  __int64 v15; // r9
  _QWORD *v16; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rax
  KIRQL v18; // r15
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  TraceLoggingHProvider v23; // rcx
  unsigned __int16 v24; // dx
  KSPIN_LOCK *v25; // rcx
  int DataLength; // r8d
  int v27; // r9d
  unsigned int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r8
  PKSPIN_LOCK v33; // rax
  SIZE_T v34; // rdx
  char *PoolWithTagPriority; // rax
  unsigned __int16 *v36; // r14
  __int64 v37; // r9
  PKSPIN_LOCK v38; // r10
  int v39; // r9d
  unsigned __int16 v40; // r8
  unsigned __int16 v41; // ax
  unsigned __int16 v42; // ax
  PVOID v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r8
  KSPIN_LOCK *v46; // rcx
  KSPIN_LOCK *v47; // rbp
  __int64 v48; // rcx
  unsigned __int16 v49; // ax
  unsigned __int16 **v50; // r9
  unsigned __int16 *v51; // rdx
  int v52; // eax
  unsigned __int16 v53; // r10
  __int64 v54; // rdx
  TraceLoggingHProvider v55; // rcx
  UINT AlignOffset[2]; // [rsp+20h] [rbp-B8h]
  char v57; // [rsp+28h] [rbp-B0h]
  int v58; // [rsp+30h] [rbp-A8h]
  int v59; // [rsp+38h] [rbp-A0h]
  int v60; // [rsp+48h] [rbp-90h]
  __int64 v61; // [rsp+60h] [rbp-78h]
  __int64 *v62; // [rsp+68h] [rbp-70h]
  __int64 v63; // [rsp+70h] [rbp-68h]
  _DWORD *v64; // [rsp+78h] [rbp-60h]
  unsigned __int64 v65; // [rsp+78h] [rbp-60h]
  _BYTE v66[88]; // [rsp+80h] [rbp-58h] BYREF
  int NewIrql; // [rsp+E0h] [rbp+8h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+E8h] [rbp+10h]
  unsigned __int16 v69; // [rsp+F0h] [rbp+18h]
  _DWORD *v70; // [rsp+F8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 8);
  v63 = v2;
  v3 = *(struct _NET_BUFFER **)(v2 + 8);
  if ( (*(_BYTE *)(a1 + 176) & 4) != 0 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    return;
  }
  v62 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 8LL);
  v4 = *(_QWORD *)(*v62 + 120);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = *(_DWORD **)(v62[108] + 8 * LockArray_high);
  v7 = *(_QWORD *)(v4 + 20232) + 192 * LockArray_high;
  v70 = v6;
  ++*v6;
  v61 = v7;
  ++*(_DWORD *)(v7 + 132);
  if ( (*(_BYTE *)(a1 + 177) & 4) != 0 )
  {
    IppSendError(0, (__int64)&Ipv6Global, a1, 4, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
    goto LABEL_33;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v3, 8u, 0LL, 1u, 0);
  v9 = DataBuffer;
  if ( !DataBuffer )
  {
    if ( v3->DataLength < 8 )
      IppSendError(0, (__int64)&Ipv6Global, a1, 4, 0, 0x4000000, 0);
    goto LABEL_33;
  }
  if ( !*DataBuffer )
  {
    IppSendError(0, (__int64)&Ipv6Global, a1, 4, 1, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
    goto LABEL_33;
  }
  if ( !*(_DWORD *)(v4 + 20500) )
  {
LABEL_33:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_ffe35d6cc695822dd63013568f802120_Traceguids);
    }
    ++v6[2];
    ++*(_DWORD *)(v7 + 140);
    goto LABEL_38;
  }
  v10 = *(_QWORD *)(a1 + 216);
  v11 = *(_QWORD *)(a1 + 208);
  v12 = *(_QWORD *)(a1 + 256);
  v60 = v3->DataLength - 8;
  v13 = __ROR2__(*((_WORD *)DataBuffer + 1) & 0xF8FF, 8);
  v59 = *((_DWORD *)DataBuffer + 1);
  v58 = *(_DWORD *)(a1 + 48);
  v14 = *(_DWORD *)(v10 + 24);
  v15 = *(_QWORD *)(v10 + 8);
  v57 = *(_BYTE *)(a1 + 16) & 1;
  v69 = v13;
  if ( (int)IppInspectFragmentIn(41, v12, v11, v15, v14, v57, v58, v59, v13, v60, v2) >= 1 )
  {
LABEL_32:
    v6 = v70;
    goto LABEL_33;
  }
  LOWORD(SpinLock) = *(_WORD *)(a1 + 48);
  NetioAdvanceNetBuffer(v3, 8u);
  v16 = *(_QWORD **)(a1 + 272);
  *(_DWORD *)(a1 + 48) += 8;
  v64 = v16;
  v17 = Ipv6pFragmentLookup(v62, *((_DWORD *)v9 + 1), v16, (KIRQL *)&NewIrql);
  v18 = NewIrql;
  v19 = (__int64)v17;
  if ( v17 )
  {
    if ( LODWORD(v17[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
      LODWORD(v17[8].Linkage.Blink) = 0;
  }
  else
  {
    if ( !v13 && (v9[3] & 1) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v4 + 20392));
      *(_WORD *)(a1 + 282) = (_WORD)SpinLock;
      ++v70[1];
      ++*(_DWORD *)(v61 + 136);
      *(_DWORD *)(a1 + 44) = *v9;
      return;
    }
    v19 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)(v4 + 20392),
            *(void **)(a1 + 272),
            (__int64)v62,
            *((unsigned int *)v9 + 1),
            NewIrql);
    if ( !v19 )
    {
      if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v20, &TCPIP_MEMORY_FAILURES, v21, L"IPv6 reassembly structure (IPNG)");
      goto LABEL_20;
    }
    *(_DWORD *)(v19 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(v63, *(_QWORD *)(v19 + 208)) < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_ffe35d6cc695822dd63013568f802120_Traceguids);
  }
  *(_DWORD *)(v19 + 176) |= *(_DWORD *)(v63 + 136) & 0xFFF00003;
  *(_DWORD *)(v19 + 176) |= 1 << ((*v64 >> 12) & 3);
  NewIrql = v13;
  if ( v3->DataLength + v13 > 0xFFFF )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v4 + 20392), v19);
    IppSendError(0, (__int64)&Ipv6Global, a1, 4, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48) - 6), 0);
LABEL_31:
    v7 = v61;
    goto LABEL_32;
  }
  if ( (int)IPsecVerifyFragment((__int64 *)(v19 + 192), v63, *(_DWORD *)(v4 + 24), v64 + 2, v64 + 6) >= 0 )
  {
    DataLength = v3->DataLength;
    if ( DataLength )
    {
      if ( (v9[3] & 1) != 0 )
      {
        if ( (DataLength & 7) != 0 )
        {
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v4 + 20392), v19);
          IppSendError(0, (__int64)&Ipv6Global, a1, 4, 0, 0x4000000, 0);
          goto LABEL_31;
        }
        v29 = *(_DWORD *)(v19 + 108);
        if ( v29 == -1 )
          goto LABEL_66;
        v30 = DataLength + v13;
        goto LABEL_65;
      }
    }
    else if ( v13 || (v9[3] & 1) != 0 )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_47;
      }
      v24 = 15;
      goto LABEL_46;
    }
    v27 = *(_DWORD *)(v19 + 108);
    if ( v27 != -1 )
    {
      if ( v13 + DataLength != v27 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          AlignOffset[0] = v27 - v13;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_ffe35d6cc695822dd63013568f802120_Traceguids,
            DataLength,
            *(_QWORD *)AlignOffset);
        }
        goto LABEL_47;
      }
LABEL_66:
      SpinLock = (PKSPIN_LOCK)((MmSizeOfMdl((PVOID)0xFFF, v3->DataLength) + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      v33 = SpinLock + 2;
      if ( (unsigned __int64)SpinLock >= 0xFFFFFFFFFFFFFFF0uLL
        || (v34 = (SIZE_T)v33 + v3->DataLength, v34 < (unsigned __int64)v33)
        || (PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                            (POOL_TYPE)512,
                                            v34,
                                            0x65725049u,
                                            LowPoolPriority),
            (v36 = (unsigned __int16 *)PoolWithTagPriority) == 0LL) )
      {
        if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
          Template_z(v31, &TCPIP_MEMORY_FAILURES, v32, L"shim for IPv6 reassembly (IPNG)");
        v46 = (KSPIN_LOCK *)(v4 + 20392);
        goto LABEL_77;
      }
      v37 = v3->DataLength;
      v38 = SpinLock;
      *((_QWORD *)PoolWithTagPriority + 2) = 0LL;
      *((_WORD *)PoolWithTagPriority + 13) = 0;
      v65 = (unsigned __int64)v38 + (_QWORD)PoolWithTagPriority + 16;
      *((_DWORD *)PoolWithTagPriority + 14) = v37;
      *((_WORD *)PoolWithTagPriority + 12) = 8 * ((((v65 & 0xFFF) + v37 + 4095) >> 12) + 6);
      *((_QWORD *)PoolWithTagPriority + 6) = v65 & 0xFFFFFFFFFFFFF000uLL;
      *((_DWORD *)PoolWithTagPriority + 15) = v65 & 0xFFF;
      MmBuildMdlForNonPagedPool((PMDL)(PoolWithTagPriority + 16));
      v39 = v3->DataLength;
      SpinLock = (PKSPIN_LOCK)(v4 + 20392);
      IppIncreaseReassemblySize(v4 + 20392, v19, v39 + 256, v39);
      v40 = v69;
      v36[4] = *((_WORD *)&v3->NetBufferHeader.Link + 12);
      v36[5] = v40;
      *(_QWORD *)v36 = 0LL;
      v41 = *(_WORD *)(v19 + 180);
      if ( v40 == v41 )
      {
        if ( *(_QWORD *)(v19 + 112) )
        {
          v47 = SpinLock;
          **(_QWORD **)(v19 + 120) = v36;
        }
        else
        {
          *(_QWORD *)(v19 + 112) = v36;
          *(_BYTE *)(v19 + 188) = *v9;
          *(_DWORD *)(v19 + 216) = *(_DWORD *)(a1 + 308);
          *(_BYTE *)(v19 + 220) = *(_BYTE *)(a1 + 304);
          v42 = *(_WORD *)(a1 + 48) - 48;
          *(_WORD *)(v19 + 104) = v42;
          if ( v42 )
          {
            v43 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v42, 0x65725049u, LowPoolPriority);
            *(_QWORD *)(v19 + 96) = v43;
            if ( !v43 )
            {
              if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
                Template_z(v44, &TCPIP_MEMORY_FAILURES, v45, L"space for IPv6 reassembly unfragmentable data (IPNG)");
              v46 = SpinLock;
LABEL_77:
              IppDeleteFromReassemblySet(v46, v19);
LABEL_20:
              v7 = v61;
              v6 = v70;
              goto LABEL_33;
            }
            v47 = SpinLock;
            IppIncreaseReassemblySize(
              (__int64)SpinLock,
              v19,
              *(unsigned __int16 *)(v19 + 104),
              *(unsigned __int16 *)(v19 + 104));
            RtlCopyMdlToBuffer(
              v3->MdlChain,
              v3->DataOffset - *(_DWORD *)(a1 + 48) + 40LL,
              *(_QWORD *)(v19 + 96),
              *(unsigned __int16 *)(v19 + 104),
              v66);
            *(_WORD *)(v19 + 184) = *(_WORD *)(a1 + 282);
          }
          else
          {
            v47 = SpinLock;
            *(_WORD *)(v19 + 184) = 6;
          }
          *(_QWORD *)(v19 + 136) = **(_QWORD **)(a1 + 272);
        }
        *(_QWORD *)(v19 + 120) = v36;
        *(_WORD *)(v19 + 180) += *((_WORD *)&v3->NetBufferHeader.Link + 12);
        v48 = *(_QWORD *)(v19 + 128);
        if ( !v48 )
          goto LABEL_126;
        while ( 1 )
        {
          v49 = *(_WORD *)(v19 + 180);
          if ( *(_WORD *)(v48 + 10) != v49 )
            break;
          **(_QWORD **)(v19 + 120) = v48;
          *(_QWORD *)(v19 + 120) = v48;
          *(_WORD *)(v19 + 180) += *(_WORD *)(v48 + 8);
          *(_QWORD *)(v19 + 128) = *(_QWORD *)v48;
          *(_QWORD *)v48 = 0LL;
          --*(_WORD *)(v19 + 186);
          v48 = *(_QWORD *)(v19 + 128);
          if ( !v48 )
            goto LABEL_126;
        }
        if ( *(_WORD *)(v48 + 10) > v49 )
        {
LABEL_126:
          RtlCopyMdlToBuffer(v3->MdlChain, v3->DataOffset, v65, v3->DataLength, v66);
          if ( *(unsigned __int16 *)(v19 + 180) == *(_DWORD *)(v19 + 108) )
            Ipv6pReassembleDatagram(a1, v19, v18);
          else
            IppCheckReassemblyQuota(v47, v19, v18);
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
          goto LABEL_40;
        }
      }
      else
      {
        if ( v40 > v41 )
        {
          v50 = (unsigned __int16 **)(v19 + 128);
          v51 = *(unsigned __int16 **)(v19 + 128);
          if ( !v51 )
          {
LABEL_105:
            *(_WORD *)(v19 + 182) = v40 + v36[4];
LABEL_106:
            *(_QWORD *)v36 = *v50;
            *v50 = v36;
            v54 = (unsigned __int16)++*(_WORD *)(v19 + 186);
            if ( (unsigned __int16)v54 > *(_WORD *)(v4 + 20512) )
            {
              v55 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x14u,
                  (__int64)&WPP_ffe35d6cc695822dd63013568f802120_Traceguids,
                  (unsigned __int16)v54);
              }
              IppLogThrottledEvent((__int64)v55, v54, (volatile signed __int64 *)(v4 + 20504));
              v25 = SpinLock;
              goto LABEL_48;
            }
            v47 = SpinLock;
            goto LABEL_126;
          }
          v52 = v40;
          while ( 1 )
          {
            v53 = v51[5];
            if ( v40 < v53 )
              break;
            if ( v53 >= v40 )
            {
              if ( v36[4] != v51[4] )
                goto LABEL_119;
              goto LABEL_113;
            }
            v52 = v40;
            if ( v53 + v51[4] > v40 )
              goto LABEL_119;
            v50 = (unsigned __int16 **)v51;
            v51 = *(unsigned __int16 **)v51;
            if ( !v51 )
              goto LABEL_105;
          }
          if ( v52 + v36[4] <= v51[5] )
            goto LABEL_106;
        }
        else if ( NewIrql + v36[4] <= v41 )
        {
LABEL_113:
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x13u,
              (__int64)&WPP_ffe35d6cc695822dd63013568f802120_Traceguids);
          }
          ExFreePoolWithTag(v36, 0);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v19 + 48));
          goto LABEL_38;
        }
LABEL_119:
        ExFreePoolWithTag(v36, 0);
        v47 = SpinLock;
      }
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_ffe35d6cc695822dd63013568f802120_Traceguids);
      }
      v25 = v47;
      goto LABEL_48;
    }
    v28 = *(unsigned __int16 *)(v19 + 180);
    v29 = DataLength + v13;
    *(_DWORD *)(v19 + 108) = v29;
    if ( v28 > v29 )
    {
LABEL_82:
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_47;
      }
      v24 = 17;
      goto LABEL_46;
    }
    v30 = *(unsigned __int16 *)(v19 + 182);
LABEL_65:
    if ( v30 <= v29 )
      goto LABEL_66;
    goto LABEL_82;
  }
  v23 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
  {
    goto LABEL_47;
  }
  v24 = 14;
LABEL_46:
  WPP_SF_(*((_QWORD *)v23 + 3), v24, (__int64)&WPP_ffe35d6cc695822dd63013568f802120_Traceguids);
LABEL_47:
  v25 = (KSPIN_LOCK *)(v4 + 20392);
LABEL_48:
  IppDeleteFromReassemblySet(v25, v19);
LABEL_38:
  v22 = *(_QWORD *)(a1 + 8);
  if ( v22 )
    *(_DWORD *)(v22 + 140) = -1073741285;
LABEL_40:
  *(_DWORD *)(a1 + 44) = 59;
}
