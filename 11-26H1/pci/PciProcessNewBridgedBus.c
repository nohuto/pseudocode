/*
 * XREFs of PciProcessNewBridgedBus @ 0x140072780
 * Callers:
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciBridgeGetDefaultRequirements @ 0x140071794 (PciBridgeGetDefaultRequirements.c)
 *     PciFpbFdoInitializeNode @ 0x140080C84 (PciFpbFdoInitializeNode.c)
 *     PciSendPnpIrp @ 0x14009B0D4 (PciSendPnpIrp.c)
 *     ExpressProcessNewVirtualBridge @ 0x14009FC58 (ExpressProcessNewVirtualBridge.c)
 */

__int64 __fastcall PciProcessNewBridgedBus(__int64 a1, unsigned int a2)
{
  __int64 Pool2; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int *v8; // rdi
  int v9; // ebx
  unsigned __int8 v10; // al
  __int64 v11; // rax
  unsigned int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // ecx
  bool v15; // zf
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rcx
  BOOLEAN UnicodeString; // al
  int v40; // ecx
  __int64 v41; // rcx
  unsigned __int8 v43; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 v44; // [rsp+31h] [rbp-CFh] BYREF
  unsigned __int8 v45[6]; // [rsp+32h] [rbp-CEh] BYREF
  _QWORD v46[9]; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v47[98]; // [rsp+80h] [rbp-80h] BYREF

  v44 = 0;
  v45[0] = 0;
  v43 = 0;
  memset(v47, 0, sizeof(v47));
  Pool2 = ExAllocatePool2(64LL, 1120LL, 1114202960LL);
  *(_QWORD *)(a1 + 176) = Pool2;
  v8 = (unsigned int *)Pool2;
  if ( !Pool2 )
  {
    v9 = -1073741670;
    goto LABEL_63;
  }
  *(_QWORD *)Pool2 = a1;
  *(_DWORD *)(Pool2 + 8) = a2;
  PciReadSlotConfig(*(_QWORD *)(a1 + 136), a2, &v44, 0xBu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v8 + 136LL), v8[2], v45, 0xAu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v8 + 136LL), v8[2], &v43, 0xEu, 1u);
  v10 = v43 & 0x7F;
  v43 = v10;
  if ( v10 != 1 && v10 != 2 )
  {
LABEL_61:
    v9 = -1073741808;
    goto LABEL_62;
  }
  *((_BYTE *)v8 + 12) = v10;
  memset(v46, 0, sizeof(v46));
  LOWORD(v46[0]) = 2075;
  v46[1] = &GUID_PCI_BRIDGE_INTERFACE;
  LODWORD(v46[2]) = 132640;
  v46[3] = v47;
  v11 = *(_QWORD *)(a1 + 176);
  v46[4] = 0LL;
  v9 = PciSendPnpIrp(*(_QWORD *)(*(_QWORD *)v11 + 312LL), v46);
  if ( v9 >= 0 )
  {
    v7 = 0x400000LL;
    *((_QWORD *)v8 + 130) = *((_QWORD *)&v47[0] + 1);
    v12 = v8[229] & 0xFFFFFFFB | (4 * (BYTE8(v47[27]) & 1));
    v8[229] = v12;
    v13 = v12 ^ (v12 ^ (2 * (*((_QWORD *)&v47[27] + 1) >> 1))) & 2;
    v8[229] = v13;
    v14 = v13 ^ (v13 ^ (*((_QWORD *)&v47[27] + 1) >> 2)) & 1;
    v8[229] = v14;
    v8[229] = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(8 * BYTE11(v47[27]))) & 8;
    v15 = (*((_QWORD *)&v47[27] + 1) & 0x10000LL) == 0;
    *(_DWORD *)(a1 + 1752) = DWORD2(v47[89]);
    if ( v15 )
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFBFFFFFuLL);
    else
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x400000uLL);
    if ( (*((_QWORD *)&v47[27] + 1) & 0x100000000LL) != 0 )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x80000000000uLL);
    else
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFF7FFFFFFFFFFuLL);
    *((_OWORD *)v8 + 1) = *(_OWORD *)((char *)&v47[9] + 8);
    *((_OWORD *)v8 + 2) = *(_OWORD *)((char *)&v47[10] + 8);
    *((_OWORD *)v8 + 3) = *(_OWORD *)((char *)&v47[11] + 8);
    *((_OWORD *)v8 + 4) = *(_OWORD *)((char *)&v47[12] + 8);
    *((_OWORD *)v8 + 5) = *(_OWORD *)((char *)&v47[13] + 8);
    *((_OWORD *)v8 + 6) = *(_OWORD *)((char *)&v47[14] + 8);
    *((_OWORD *)v8 + 7) = *(_OWORD *)((char *)&v47[15] + 8);
    *((_OWORD *)v8 + 8) = *(_OWORD *)((char *)&v47[16] + 8);
    *((_OWORD *)v8 + 9) = *(_OWORD *)((char *)&v47[17] + 8);
    *((_OWORD *)v8 + 10) = *(_OWORD *)((char *)&v47[18] + 8);
    *((_OWORD *)v8 + 41) = v47[2];
    *((_OWORD *)v8 + 42) = v47[3];
    *((_OWORD *)v8 + 43) = v47[4];
    *((_OWORD *)v8 + 44) = v47[5];
    *((_OWORD *)v8 + 45) = v47[6];
    *((_OWORD *)v8 + 46) = v47[7];
    *((_OWORD *)v8 + 47) = v47[8];
    *((_QWORD *)v8 + 96) = *(_QWORD *)&v47[9];
    *((_WORD *)v8 + 464) = WORD4(v47[19]);
    v8[233] = HIDWORD(v47[25]);
    v16 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ (*((_QWORD *)v8 + 115) ^ (*((_QWORD *)&v47[27] + 1) >> 1)) & 0xFFFFFFFFFFFFDFFFuLL;
    *((_QWORD *)v8 + 115) = v16;
    *((_QWORD *)v8 + 115) = DWORD2(v47[27]) & 0x800000 | v16 & 0xFFFFFFFFFF7FFFFFuLL;
    *(_DWORD *)(a1 + 1128) = HIDWORD(v47[89]);
    if ( (DWORD2(v47[27]) & 0x2000000) != 0 )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x800000000uLL);
    *((_WORD *)v8 + 468) = WORD6(v47[20]);
    *((_WORD *)v8 + 496) = WORD4(v47[24]);
    *(_QWORD *)(v8 + 235) = *(_QWORD *)&v47[21];
    v8[237] = DWORD2(v47[21]);
    v8[239] = v47[22];
    *((_QWORD *)v8 + 120) = *((_QWORD *)&v47[22] + 1);
    v8[242] = v47[23];
    v8[238] = HIDWORD(v47[21]);
    *((_QWORD *)v8 + 125) = *(_QWORD *)&v47[25];
    *((_WORD *)v8 + 488) = WORD4(v47[23]);
    *(_QWORD *)(v8 + 245) = *(_QWORD *)((char *)&v47[23] + 12);
    v8[247] = DWORD1(v47[24]);
    v17 = *((_QWORD *)&v47[27] + 1);
    if ( (BYTE8(v47[27]) & 8) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 136);
      v18 = (unsigned __int16)(*(_DWORD *)(v6 + 324) >> 8) << 8;
      *(_DWORD *)(a1 + 324) = v18 | BYTE8(v47[25]);
      *(_DWORD *)(a1 + 328) = v18 | BYTE9(v47[25]);
      if ( (v17 & 0x10) != 0 || (v19 = *(_QWORD *)(v6 + 176)) != 0 && (*(_BYTE *)(v19 + 920) & 0x10) != 0 )
      {
        *((_QWORD *)v8 + 115) |= 0x10uLL;
        v17 = *((_QWORD *)&v47[27] + 1);
      }
      if ( (v17 & 0x20) != 0
        || (v20 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 176LL)) != 0 && (*(_BYTE *)(v20 + 920) & 0x20) != 0 )
      {
        *((_QWORD *)v8 + 115) |= 0x20uLL;
        v17 = *((_QWORD *)&v47[27] + 1);
      }
      v21 = (v17 >> 1) ^ (*((_QWORD *)v8 + 115) ^ (v17 >> 1)) & 0xFFFFFFFFFFFFFFBFuLL;
      *((_QWORD *)v8 + 115) = v21;
      v22 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v21) & 0xFFFFFFFFFFFFFF7FuLL;
      *((_QWORD *)v8 + 115) = v22;
      v23 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v22) & 0xFFFFFFFFFFFFEFFFuLL;
      *((_QWORD *)v8 + 115) = v23;
      *((_QWORD *)v8 + 115) = (*((_QWORD *)&v47[27] + 1) >> 2) ^ ((*((_QWORD *)&v47[27] + 1) >> 2) ^ v23) & 0xFFFFFFFFFEFFFFFFuLL;
      if ( (BYTE8(v47[27]) & 0x40) != 0 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x10uLL);
      else
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFFFEFuLL);
      v24 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ (*((_QWORD *)v8 + 115) ^ (*((_QWORD *)&v47[27] + 1) >> 1)) & 0xFFFFFFFFFFFFBFFFuLL;
      *((_QWORD *)v8 + 115) = v24;
      v25 = (*((_QWORD *)&v47[27] + 1) >> 8) ^ ((*((_QWORD *)&v47[27] + 1) >> 8) ^ v24) & 0xFFFFFFFFFBFFFFFFuLL;
      *((_QWORD *)v8 + 115) = v25;
      if ( BYTE2(v47[20]) )
      {
        *((_QWORD *)v8 + 115) = v25 | 0x400000;
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x10000000uLL);
      }
      else
      {
        v26 = *(_QWORD *)(a1 + 136);
        if ( v26 )
        {
          v27 = *(_QWORD *)(v26 + 176);
          if ( v27 )
            *((_QWORD *)v8 + 115) = *(_QWORD *)(v27 + 920) ^ (*(_QWORD *)(v27 + 920) ^ v25) & 0xFFFFFFFFFFBFFFFFuLL;
        }
      }
      *(_DWORD *)(a1 + 1124) = v47[26];
      *((_QWORD *)v8 + 131) = *((_QWORD *)&v47[93] + 1);
      *((_QWORD *)v8 + 135) = *((_QWORD *)&v47[95] + 1);
      *(_QWORD *)(a1 + 1336) = *((_QWORD *)&v47[26] + 1);
      v28 = *(_QWORD *)(a1 + 176);
      *(_BYTE *)(v28 + 560) = 0;
      *(_BYTE *)(v28 + 496) = 0;
      *(_BYTE *)(v28 + 528) = 0;
      *(_QWORD *)(v28 + 568) = 0LL;
      *(_QWORD *)(v28 + 504) = 0LL;
      *(_QWORD *)(v28 + 536) = 0LL;
      *(_QWORD *)(v28 + 576) = 1LL;
      *(_QWORD *)(v28 + 512) = 1LL;
      *(_QWORD *)(v28 + 544) = 1LL;
      *(_QWORD *)(v28 + 584) = 0LL;
      *(_QWORD *)(v28 + 520) = 0LL;
      *(_QWORD *)(v28 + 552) = 0LL;
      v29 = *(_QWORD *)(a1 + 136);
      v30 = *(_QWORD *)(v29 + 176);
      if ( !v30 || (*(_DWORD *)(v30 + 920) & 0x8000LL) != 0 && *(_DWORD *)(v29 + 320) == 3 )
        *((_QWORD *)v8 + 115) |= 0x8000uLL;
      if ( !*((_BYTE *)v8 + 929)
        || (*(_BYTE *)(*(_QWORD *)(a1 + 168) + 72LL) & 0x10) == 0
        && (PciSystemWideHackFlags & 0x80u) == 0LL
        && ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 0x10) == 0 )
      {
        goto LABEL_39;
      }
      v31 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ (*((_QWORD *)v8 + 115) ^ (*((_QWORD *)&v47[27] + 1) >> 1)) & 0xFFFFFFFFFFFFFEFFuLL;
      *((_QWORD *)v8 + 115) = v31;
      v32 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v31) & 0xFFFFFFFFFFFFFDFFuLL;
      *((_QWORD *)v8 + 115) = v32;
      v33 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v32) & 0xFFFFFFFFFFFFFBFFuLL;
      *((_QWORD *)v8 + 115) = v33;
      v34 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v33) & 0xFFFFFFFFFFFFF7FFuLL;
      *((_QWORD *)v8 + 115) = v34;
      v35 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v34) & 0xFFFFFFFFFFFEFFFFuLL;
      *((_QWORD *)v8 + 115) = v35;
      v36 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v35) & 0xFFFFFFFFFFFDFFFFuLL;
      *((_QWORD *)v8 + 115) = v36;
      v37 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v36) & 0xFFFFFFFFFFFBFFFFuLL;
      *((_QWORD *)v8 + 115) = v37;
      v38 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v37) & 0xFFFFFFFFFFF7FFFFuLL;
      *((_QWORD *)v8 + 115) = v38;
      *((_QWORD *)v8 + 115) = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v38) & 0xFFFFFFFFFFEFFFFFuLL;
      *((_OWORD *)v8 + 66) = v47[94];
      *((_QWORD *)v8 + 134) = *(_QWORD *)&v47[95];
      v9 = ExpressProcessNewVirtualBridge(v8, v47, v8 + 252, 0x400000LL);
      if ( v9 >= 0 )
      {
LABEL_39:
        *((_QWORD *)v8 + 115) = (*((_QWORD *)&v47[27] + 1) >> 1) ^ (*((_QWORD *)v8 + 115) ^ (*((_QWORD *)&v47[27] + 1) >> 1)) & 0xFFFFFFFFFFDFFFFFuLL;
        *((_QWORD *)v8 + 128) = *(_QWORD *)&v47[92];
        *((_QWORD *)v8 + 127) = *((_QWORD *)&v47[91] + 1);
        *((_QWORD *)v8 + 129) = *((_QWORD *)&v47[92] + 1);
        *((_OWORD *)v8 + 68) = v47[96];
        *((_OWORD *)v8 + 69) = v47[97];
        if ( (DWORD2(v47[27]) & 0x2000000) == 0 && *(_QWORD *)&v47[27] )
          PciFpbFdoInitializeNode(a1, *(_QWORD *)&v47[27], v6, v7);
        if ( (*(_DWORD *)(a1 + 1592) & 1) == 0 )
          PciBridgeGetDefaultRequirements((__int64)v8, (__int64)(v8 + 44), (__int64)(v8 + 84));
        v5 = *(_QWORD *)&v47[89];
        if ( **(_WORD **)&v47[89] )
        {
          UnicodeString = RtlCreateUnicodeString((PUNICODE_STRING)(a1 + 1656), *(PCWSTR *)(*(_QWORD *)&v47[89] + 8LL));
          v40 = v9;
          if ( !UnicodeString )
            v40 = -1073741670;
          v9 = v40;
        }
        v15 = (DWORD2(v47[27]) & 0x8000000) == 0LL;
        *(_DWORD *)(a1 + 1672) = DWORD1(v47[23]);
        if ( !v15 )
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x4000000000uLL);
        if ( (DWORD2(v47[27]) & 0x10000000) != 0 )
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x8000000000uLL);
        if ( (DWORD2(v47[27]) & 0x20000000) != 0 )
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x10000000000uLL);
        if ( (DWORD2(v47[27]) & 0x40000000) != 0 )
          *(_QWORD *)(a1 + 1112) |= 0x20000000000uLL;
        if ( (DWORD2(v47[27]) & 0x80000000) != 0 )
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x40000000000uLL);
        if ( (*((_QWORD *)&v47[27] + 1) & 0x200000000LL) != 0 )
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x100000000000uLL);
        v41 = *((_QWORD *)&v47[0] + 1);
        goto LABEL_64;
      }
      goto LABEL_62;
    }
    goto LABEL_61;
  }
LABEL_62:
  ExFreePoolWithTag(v8, 0x42696350u);
  *(_QWORD *)(a1 + 176) = 0LL;
LABEL_63:
  v41 = *((_QWORD *)&v47[0] + 1);
  if ( *((_QWORD *)&v47[0] + 1) )
LABEL_64:
    (*((void (__fastcall **)(__int64, __int64, __int64, __int64))&v47[1] + 1))(v41, v5, v6, v7);
  return (unsigned int)v9;
}
