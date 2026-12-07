/*
 * XREFs of PciProcessNewBridgedBus
 * Callers:
 *     PciAddDevice
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExpressProcessNewVirtualBridge
 *     memset
 *     PciBridgeGetDefaultRequirements
 *     PciFpbFdoInitializeNode
 *     PciReadSlotConfig
 *     PciSendPnpIrp
 */

__int64 __fastcall PciProcessNewBridgedBus(__int64 a1, unsigned int a2)
{
  _DWORD *Pool2; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdi
  int v9; // ebx
  unsigned __int8 v10; // al
  __int64 v11; // rax
  unsigned int v12; // edx
  int v13; // eax
  int v14; // ecx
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
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x460uLL, 'BicP');
  *(_QWORD *)(a1 + 176) = Pool2;
  v8 = (__int64)Pool2;
  if ( !Pool2 )
  {
    v9 = -1073741670;
    goto LABEL_63;
  }
  *(_QWORD *)Pool2 = a1;
  Pool2[2] = a2;
  PciReadSlotConfig(*(_QWORD *)(a1 + 136), a2, &v44, 0xBu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v8 + 136LL), *(_DWORD *)(v8 + 8), v45, 0xAu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v8 + 136LL), *(_DWORD *)(v8 + 8), &v43, 0xEu, 1u);
  v10 = v43 & 0x7F;
  v43 = v10;
  if ( v10 != 1 && v10 != 2 )
  {
LABEL_61:
    v9 = -1073741808;
    goto LABEL_62;
  }
  *(_BYTE *)(v8 + 12) = v10;
  memset(v46, 0, sizeof(v46));
  LOWORD(v46[0]) = 2075;
  v46[1] = &GUID_PCI_BRIDGE_INTERFACE;
  LODWORD(v46[2]) = 132640;
  v46[3] = v47;
  v11 = *(_QWORD *)(a1 + 176);
  v46[4] = 0LL;
  v9 = PciSendPnpIrp(*(_DEVICE_OBJECT **)(*(_QWORD *)v11 + 312LL), (__int64)v46);
  if ( v9 >= 0 )
  {
    v7 = 0x400000LL;
    *(_QWORD *)(v8 + 1040) = *((_QWORD *)&v47[0] + 1);
    v12 = *(_DWORD *)(v8 + 916) & 0xFFFFFFFB | (4 * (BYTE8(v47[27]) & 1));
    *(_DWORD *)(v8 + 916) = v12;
    v13 = v12 ^ (v12 ^ (2 * (*((_QWORD *)&v47[27] + 1) >> 1))) & 2;
    *(_DWORD *)(v8 + 916) = v13;
    v14 = v13 ^ (v13 ^ (*((_QWORD *)&v47[27] + 1) >> 2)) & 1;
    *(_DWORD *)(v8 + 916) = v14;
    *(_DWORD *)(v8 + 916) = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(8 * BYTE11(v47[27]))) & 8;
    v15 = (*((_QWORD *)&v47[27] + 1) & 0x10000LL) == 0;
    *(_DWORD *)(a1 + 1752) = DWORD2(v47[89]);
    if ( v15 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFBFFFFFuLL);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x400000uLL);
    }
    if ( (*((_QWORD *)&v47[27] + 1) & 0x100000000LL) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x80000000000uLL);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFF7FFFFFFFFFFuLL);
    }
    *(_OWORD *)(v8 + 16) = *(_OWORD *)((char *)&v47[9] + 8);
    *(_OWORD *)(v8 + 32) = *(_OWORD *)((char *)&v47[10] + 8);
    *(_OWORD *)(v8 + 48) = *(_OWORD *)((char *)&v47[11] + 8);
    *(_OWORD *)(v8 + 64) = *(_OWORD *)((char *)&v47[12] + 8);
    *(_OWORD *)(v8 + 80) = *(_OWORD *)((char *)&v47[13] + 8);
    *(_OWORD *)(v8 + 96) = *(_OWORD *)((char *)&v47[14] + 8);
    *(_OWORD *)(v8 + 112) = *(_OWORD *)((char *)&v47[15] + 8);
    *(_OWORD *)(v8 + 128) = *(_OWORD *)((char *)&v47[16] + 8);
    *(_OWORD *)(v8 + 144) = *(_OWORD *)((char *)&v47[17] + 8);
    *(_OWORD *)(v8 + 160) = *(_OWORD *)((char *)&v47[18] + 8);
    *(_OWORD *)(v8 + 656) = v47[2];
    *(_OWORD *)(v8 + 672) = v47[3];
    *(_OWORD *)(v8 + 688) = v47[4];
    *(_OWORD *)(v8 + 704) = v47[5];
    *(_OWORD *)(v8 + 720) = v47[6];
    *(_OWORD *)(v8 + 736) = v47[7];
    *(_OWORD *)(v8 + 752) = v47[8];
    *(_QWORD *)(v8 + 768) = *(_QWORD *)&v47[9];
    *(_WORD *)(v8 + 928) = WORD4(v47[19]);
    *(_DWORD *)(v8 + 932) = HIDWORD(v47[25]);
    v16 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ (*(_QWORD *)(v8 + 920) ^ (*((_QWORD *)&v47[27] + 1) >> 1)) & 0xFFFFFFFFFFFFDFFFuLL;
    *(_QWORD *)(v8 + 920) = v16;
    *(_QWORD *)(v8 + 920) = DWORD2(v47[27]) & 0x800000 | v16 & 0xFFFFFFFFFF7FFFFFuLL;
    *(_DWORD *)(a1 + 1128) = HIDWORD(v47[89]);
    if ( (DWORD2(v47[27]) & 0x2000000) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x800000000uLL);
    }
    *(_WORD *)(v8 + 936) = WORD6(v47[20]);
    *(_WORD *)(v8 + 992) = WORD4(v47[24]);
    *(_QWORD *)(v8 + 940) = *(_QWORD *)&v47[21];
    *(_DWORD *)(v8 + 948) = DWORD2(v47[21]);
    *(_DWORD *)(v8 + 956) = v47[22];
    *(_QWORD *)(v8 + 960) = *((_QWORD *)&v47[22] + 1);
    *(_DWORD *)(v8 + 968) = v47[23];
    *(_DWORD *)(v8 + 952) = HIDWORD(v47[21]);
    *(_QWORD *)(v8 + 1000) = *(_QWORD *)&v47[25];
    *(_WORD *)(v8 + 976) = WORD4(v47[23]);
    *(_QWORD *)(v8 + 980) = *(_QWORD *)((char *)&v47[23] + 12);
    *(_DWORD *)(v8 + 988) = DWORD1(v47[24]);
    v17 = *((_QWORD *)&v47[27] + 1);
    if ( (BYTE8(v47[27]) & 8) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 136);
      v18 = (unsigned __int16)(*(_DWORD *)(v6 + 324) >> 8) << 8;
      *(_DWORD *)(a1 + 324) = v18 | BYTE8(v47[25]);
      *(_DWORD *)(a1 + 328) = v18 | BYTE9(v47[25]);
      if ( (v17 & 0x10) != 0 || (v19 = *(_QWORD *)(v6 + 176)) != 0 && (*(_BYTE *)(v19 + 920) & 0x10) != 0 )
      {
        *(_QWORD *)(v8 + 920) |= 0x10uLL;
        v17 = *((_QWORD *)&v47[27] + 1);
      }
      if ( (v17 & 0x20) != 0
        || (v20 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 176LL)) != 0 && (*(_BYTE *)(v20 + 920) & 0x20) != 0 )
      {
        *(_QWORD *)(v8 + 920) |= 0x20uLL;
        v17 = *((_QWORD *)&v47[27] + 1);
      }
      v21 = (v17 >> 1) ^ (*(_QWORD *)(v8 + 920) ^ (v17 >> 1)) & 0xFFFFFFFFFFFFFFBFuLL;
      *(_QWORD *)(v8 + 920) = v21;
      v22 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v21) & 0xFFFFFFFFFFFFFF7FuLL;
      *(_QWORD *)(v8 + 920) = v22;
      v23 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v22) & 0xFFFFFFFFFFFFEFFFuLL;
      *(_QWORD *)(v8 + 920) = v23;
      *(_QWORD *)(v8 + 920) = (*((_QWORD *)&v47[27] + 1) >> 2) ^ ((*((_QWORD *)&v47[27] + 1) >> 2) ^ v23) & 0xFFFFFFFFFEFFFFFFuLL;
      if ( (BYTE8(v47[27]) & 0x40) != 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x10uLL);
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFFFEFuLL);
      }
      v24 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ (*(_QWORD *)(v8 + 920) ^ (*((_QWORD *)&v47[27] + 1) >> 1)) & 0xFFFFFFFFFFFFBFFFuLL;
      *(_QWORD *)(v8 + 920) = v24;
      v25 = (*((_QWORD *)&v47[27] + 1) >> 8) ^ ((*((_QWORD *)&v47[27] + 1) >> 8) ^ v24) & 0xFFFFFFFFFBFFFFFFuLL;
      *(_QWORD *)(v8 + 920) = v25;
      if ( BYTE2(v47[20]) )
      {
        *(_QWORD *)(v8 + 920) = v25 | 0x400000;
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x10000000uLL);
      }
      else
      {
        v26 = *(_QWORD *)(a1 + 136);
        if ( v26 )
        {
          v27 = *(_QWORD *)(v26 + 176);
          if ( v27 )
          {
            *(_QWORD *)(v8 + 920) = *(_QWORD *)(v27 + 920) ^ (*(_QWORD *)(v27 + 920) ^ v25) & 0xFFFFFFFFFFBFFFFFuLL;
          }
        }
      }
      *(_DWORD *)(a1 + 1124) = v47[26];
      *(_QWORD *)(v8 + 1048) = *((_QWORD *)&v47[93] + 1);
      *(_QWORD *)(v8 + 1080) = *((_QWORD *)&v47[95] + 1);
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
      {
        *(_QWORD *)(v8 + 920) |= 0x8000uLL;
      }
      if ( !*(_BYTE *)(v8 + 929)
        || (*(_BYTE *)(*(_QWORD *)(a1 + 168) + 72LL) & 0x10) == 0
        && (PciSystemWideHackFlags & 0x80u) == 0LL
        && (TestOscOverride[0] & 0x10) == 0 )
      {
        goto LABEL_39;
      }
      v31 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ (*(_QWORD *)(v8 + 920) ^ (*((_QWORD *)&v47[27] + 1) >> 1)) & 0xFFFFFFFFFFFFFEFFuLL;
      *(_QWORD *)(v8 + 920) = v31;
      v32 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v31) & 0xFFFFFFFFFFFFFDFFuLL;
      *(_QWORD *)(v8 + 920) = v32;
      v33 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v32) & 0xFFFFFFFFFFFFFBFFuLL;
      *(_QWORD *)(v8 + 920) = v33;
      v34 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v33) & 0xFFFFFFFFFFFFF7FFuLL;
      *(_QWORD *)(v8 + 920) = v34;
      v35 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v34) & 0xFFFFFFFFFFFEFFFFuLL;
      *(_QWORD *)(v8 + 920) = v35;
      v36 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v35) & 0xFFFFFFFFFFFDFFFFuLL;
      *(_QWORD *)(v8 + 920) = v36;
      v37 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v36) & 0xFFFFFFFFFFFBFFFFuLL;
      *(_QWORD *)(v8 + 920) = v37;
      v38 = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v37) & 0xFFFFFFFFFFF7FFFFuLL;
      *(_QWORD *)(v8 + 920) = v38;
      *(_QWORD *)(v8 + 920) = (*((_QWORD *)&v47[27] + 1) >> 1) ^ ((*((_QWORD *)&v47[27] + 1) >> 1) ^ v38) & 0xFFFFFFFFFFEFFFFFuLL;
      *(_OWORD *)(v8 + 1056) = v47[94];
      *(_QWORD *)(v8 + 1072) = *(_QWORD *)&v47[95];
      v9 = ExpressProcessNewVirtualBridge((PVOID *)v8, (__int64)v47, (_QWORD *)(v8 + 1008));
      if ( v9 >= 0 )
      {
LABEL_39:
        *(_QWORD *)(v8 + 920) = (*((_QWORD *)&v47[27] + 1) >> 1) ^ (*(_QWORD *)(v8 + 920) ^ (*((_QWORD *)&v47[27] + 1) >> 1)) & 0xFFFFFFFFFFDFFFFFuLL;
        *(_QWORD *)(v8 + 1024) = *(_QWORD *)&v47[92];
        *(_QWORD *)(v8 + 1016) = *((_QWORD *)&v47[91] + 1);
        *(_QWORD *)(v8 + 1032) = *((_QWORD *)&v47[92] + 1);
        *(_OWORD *)(v8 + 1088) = v47[96];
        *(_OWORD *)(v8 + 1104) = v47[97];
        if ( (DWORD2(v47[27]) & 0x2000000) == 0 && *(_QWORD *)&v47[27] )
        {
          PciFpbFdoInitializeNode(a1, *(_DWORD **)&v47[27]);
        }
        if ( (*(_DWORD *)(a1 + 1592) & 1) == 0 )
        {
          PciBridgeGetDefaultRequirements(v8, v8 + 176, v8 + 336);
        }
        v5 = *(_QWORD *)&v47[89];
        if ( **(_WORD **)&v47[89] )
        {
          UnicodeString = RtlCreateUnicodeString((PUNICODE_STRING)(a1 + 1656), *(PCWSTR *)(*(_QWORD *)&v47[89] + 8LL));
          v40 = v9;
          if ( !UnicodeString )
          {
            v40 = -1073741670;
          }
          v9 = v40;
        }
        v15 = (DWORD2(v47[27]) & 0x8000000) == 0LL;
        *(_DWORD *)(a1 + 1672) = DWORD1(v47[23]);
        if ( !v15 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x4000000000uLL);
        }
        if ( (DWORD2(v47[27]) & 0x10000000) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x8000000000uLL);
        }
        if ( (DWORD2(v47[27]) & 0x20000000) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x10000000000uLL);
        }
        if ( (DWORD2(v47[27]) & 0x40000000) != 0 )
        {
          *(_QWORD *)(a1 + 1112) |= 0x20000000000uLL;
        }
        if ( (DWORD2(v47[27]) & 0x80000000) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x40000000000uLL);
        }
        if ( (*((_QWORD *)&v47[27] + 1) & 0x200000000LL) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x100000000000uLL);
        }
        v41 = *((_QWORD *)&v47[0] + 1);
        goto LABEL_64;
      }
      goto LABEL_62;
    }
    goto LABEL_61;
  }
LABEL_62:
  ExFreePoolWithTag((PVOID)v8, 'BicP');
  *(_QWORD *)(a1 + 176) = 0LL;
LABEL_63:
  v41 = *((_QWORD *)&v47[0] + 1);
  if ( *((_QWORD *)&v47[0] + 1) )
  {
LABEL_64:
    (*((void (__fastcall **)(__int64, __int64, __int64, __int64))&v47[1] + 1))(v41, v5, v6, v7);
  }
  return (unsigned int)v9;
}
