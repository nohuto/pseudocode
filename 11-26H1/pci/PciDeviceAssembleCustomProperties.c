/*
 * XREFs of PciDeviceAssembleCustomProperties @ 0x1400A1B8C
 * Callers:
 *     PciDeviceSetCustomProperties @ 0x1400A19C4 (PciDeviceSetCustomProperties.c)
 * Callees:
 *     PciDeviceQueryAtomics @ 0x14001DBBC (PciDeviceQueryAtomics.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     PciIsSriovDriverAvailable @ 0x14006D248 (PciIsSriovDriverAvailable.c)
 *     PciGetParentUSB4DvsecPortType @ 0x140077F58 (PciGetParentUSB4DvsecPortType.c)
 *     PciGetVcResourceControlRegisters @ 0x140077F98 (PciGetVcResourceControlRegisters.c)
 *     PciGetDeviceD3ColdCapability @ 0x14009AD80 (PciGetDeviceD3ColdCapability.c)
 *     PciGetDeviceSupportedLinkSubState @ 0x1400A5158 (PciGetDeviceSupportedLinkSubState.c)
 *     PciGetCurrentDeviceSpeedAndMode @ 0x1400A5E34 (PciGetCurrentDeviceSpeedAndMode.c)
 *     PciGetDeviceTypeProperty @ 0x1400A7D78 (PciGetDeviceTypeProperty.c)
 */

__int64 __fastcall PciDeviceAssembleCustomProperties(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v5; // rdx
  __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // r9
  unsigned int v9; // r15d
  __int64 v10; // r10
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  __int64 VcResourceControlRegisters; // rax
  int CurrentDeviceSpeedAndMode; // eax
  int DeviceTypeProperty; // eax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  int v25; // eax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  bool v32; // cf
  bool v33; // zf
  unsigned __int8 v34; // r11
  unsigned __int8 v35; // r9
  unsigned __int8 v36; // r12
  unsigned __int8 v37; // r10
  __int64 v38; // r15
  unsigned __int8 v39; // bl
  unsigned __int8 v40; // cl
  int v41; // edx
  unsigned int v42; // ecx
  int v43; // eax
  int v44; // eax
  bool v45; // cf
  __int64 v46; // rax
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  unsigned int v56; // ecx
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  bool v60; // zf
  BOOL IsSriovDriverAvailable; // eax
  bool v62; // dl
  unsigned int v63; // ecx
  unsigned int v64; // ecx
  unsigned int v65; // ecx
  unsigned int v66; // ecx
  __int64 DeviceSupportedLinkSubState; // rax
  unsigned int v68; // ecx
  unsigned int v69; // ecx
  unsigned int v70; // ecx
  unsigned int v71; // ecx
  unsigned __int8 v72; // cf
  void *Pool2; // rbx
  __int64 v74; // rcx
  __int64 v75; // rax
  int v76; // eax
  unsigned int v77; // ecx
  unsigned int v78; // ecx
  unsigned int v79; // ecx
  bool v80; // al
  __int64 v81; // rax
  __int64 v82; // rax
  __int64 v84; // [rsp+30h] [rbp-48h]
  unsigned int v85; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v86; // [rsp+3Ch] [rbp-3Ch] BYREF
  int v87; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v88; // [rsp+44h] [rbp-34h]
  __int64 v89; // [rsp+48h] [rbp-30h]
  __int128 v90; // [rsp+50h] [rbp-28h] BYREF
  __int64 v91; // [rsp+60h] [rbp-18h]
  __int64 v92; // [rsp+68h] [rbp-10h]
  char v94; // [rsp+C8h] [rbp+50h] BYREF
  char v95; // [rsp+D0h] [rbp+58h]
  unsigned int v96; // [rsp+D8h] [rbp+60h] BYREF

  v3 = a1[27];
  v94 = 0;
  v85 = 0;
  v5 = 0LL;
  v89 = 0LL;
  v86 = 0;
  v6 = (__int64)a1;
  v87 = 0;
  v96 = 0;
  v91 = v3;
  v90 = 0LL;
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 72);
    v89 = v5;
  }
  v7 = a1[26];
  LOBYTE(a3) = 0;
  v92 = v7;
  v95 = 0;
  if ( v7 )
  {
    LOBYTE(a3) = *(_BYTE *)(v7 + 24);
    v95 = a3;
  }
  v8 = a1[17];
  v9 = 0;
  v84 = v8;
  v88 = 0;
  v10 = 4LL;
  do
  {
    v11 = *(_DWORD *)(*(_QWORD *)a2 + 16LL);
    if ( v11 > 0x18 )
    {
      if ( v11 > 0x26 )
      {
        if ( v11 > 0x2C )
        {
          v77 = v11 - 45;
          if ( v77 )
          {
            v78 = v77 - 1;
            if ( v78 )
            {
              v79 = v78 - 1;
              if ( v79 )
              {
                if ( v79 != 1 )
                  return 0LL;
                v32 = *(_BYTE *)(v6 + 2376) != 0;
                goto LABEL_266;
              }
              if ( v3 )
              {
                v72 = _bittest64((const signed __int64 *)(v6 + 1712), 0x28u);
                goto LABEL_236;
              }
            }
            else if ( v3 )
            {
              v80 = (*(_BYTE *)(v3 + 40) & 0xFu) >= 2
                 && (*(_DWORD *)(v3 + 52) & 0x10000000) != 0
                 && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 144LL) + 176LL) == 0LL;
              v45 = v80;
LABEL_116:
              v46 = (unsigned int)-v45;
LABEL_117:
              *(_DWORD *)(a2 + 32) = 0;
              *(_QWORD *)(a2 + 24) = v46;
            }
          }
          else if ( v3 )
          {
            v81 = *(_QWORD *)(v6 + 144);
            if ( v81 )
            {
              v82 = *(_QWORD *)(v81 + 176);
              if ( v82 )
              {
                if ( *(_WORD *)(v82 + 992) )
                {
                  VcResourceControlRegisters = *(_QWORD *)(v82 + 1000);
                  goto LABEL_280;
                }
              }
            }
          }
        }
        else if ( v11 == 44 )
        {
          if ( v3 )
          {
            v74 = *(_QWORD *)(v6 + 144);
            if ( v74 )
            {
              v75 = *(_QWORD *)(v74 + 176);
              if ( v75 )
              {
                if ( *(_WORD *)(v75 + 936) )
                {
                  if ( *(_WORD *)(v75 + 940) == 35 )
                  {
                    v76 = *(unsigned __int16 *)(v74 + 1656);
                    if ( (_WORD)v76 )
                    {
                      *(_DWORD *)(a2 + 32) = 0;
                      *(_DWORD *)(a2 + 16) = v76 + 2;
                      *(_QWORD *)(a2 + 24) = *(_QWORD *)(*(_QWORD *)(v6 + 144) + 1664LL);
                    }
                  }
                }
              }
            }
          }
        }
        else
        {
          v68 = v11 - 39;
          if ( v68 )
          {
            v69 = v68 - 1;
            if ( v69 )
            {
              v70 = v69 - 1;
              if ( v70 )
              {
                v71 = v70 - 1;
                if ( v71 )
                {
                  if ( v71 != 1 )
                    return 0LL;
                  if ( v3 )
                  {
                    v72 = _bittest64((const signed __int64 *)(v6 + 1744), 0x39u);
LABEL_236:
                    *(_DWORD *)(a2 + 32) = 0;
                    if ( v72 )
                    {
LABEL_74:
                      *(_QWORD *)(a2 + 24) = 0xFFFFFFFFLL;
                      goto LABEL_282;
                    }
LABEL_75:
                    *(_QWORD *)(a2 + 24) = 0LL;
                  }
                }
                else if ( v3 && PciGetParentUSB4DvsecPortType(v6, &v96) )
                {
                  if ( v96 < 2 )
                  {
                    VcResourceControlRegisters = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v6 + 144) + 176LL) + 956LL);
                    goto LABEL_280;
                  }
                  if ( v96 != 2 )
                    goto LABEL_282;
                  *(_DWORD *)(a2 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 144) + 176LL) + 968LL);
                  *(_DWORD *)(a2 + 12) = 4099;
                  *(_DWORD *)(a2 + 32) = 0;
                  Pool2 = (void *)ExAllocatePool2(
                                    64LL,
                                    *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v6 + 144) + 176LL) + 968LL),
                                    1114202960LL);
                  memmove(
                    Pool2,
                    *(const void **)(*(_QWORD *)(*(_QWORD *)(v6 + 144) + 176LL) + 960LL),
                    *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v6 + 144) + 176LL) + 968LL));
                  *(_QWORD *)(a2 + 24) = Pool2;
                  *(_DWORD *)(a2 + 32) = 0;
LABEL_93:
                  v8 = v84;
                  v10 = 4LL;
                }
              }
              else if ( v3 && PciGetParentUSB4DvsecPortType(v6, &v96) )
              {
                VcResourceControlRegisters = v96;
                goto LABEL_280;
              }
            }
            else if ( v3 && *(_WORD *)(v3 + 100) )
            {
              VcResourceControlRegisters = *(_QWORD *)(v3 + 104);
              goto LABEL_280;
            }
          }
          else if ( v3 )
          {
            if ( *(_WORD *)(v3 + 328) )
            {
              VcResourceControlRegisters = PciGetVcResourceControlRegisters(v3);
              v8 = v84;
              v10 = 4LL;
              if ( VcResourceControlRegisters )
                goto LABEL_280;
            }
          }
        }
      }
      else
      {
        if ( v11 == 38 )
        {
          if ( !v3 )
            goto LABEL_282;
          *(_QWORD *)(a2 + 24) = (unsigned int)PciGetDeviceD3ColdCapability(v6);
          goto LABEL_222;
        }
        if ( v11 > 0x20 )
        {
          v63 = v11 - 33;
          if ( !v63 )
          {
            if ( v3 )
            {
              v33 = *(_WORD *)(v3 + 274) == 0;
              goto LABEL_73;
            }
            goto LABEL_282;
          }
          v64 = v63 - 1;
          if ( !v64 )
          {
            *(_QWORD *)&v90 = *(_QWORD *)(v6 + 128);
            BYTE8(v90) = 0;
            v87 = 16;
            if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
                   40LL,
                   16LL,
                   &v90,
                   &v87) < 0
              || (DeviceSupportedLinkSubState = 0xFFFFFFFFLL, !BYTE8(v90)) )
            {
              DeviceSupportedLinkSubState = 0LL;
            }
LABEL_221:
            *(_QWORD *)(a2 + 24) = DeviceSupportedLinkSubState;
LABEL_222:
            *(_DWORD *)(a2 + 32) = 0;
            goto LABEL_93;
          }
          v65 = v64 - 1;
          if ( !v65 )
          {
            if ( !v3 )
              goto LABEL_282;
            if ( (int)PciDeviceQueryAtomics((int *)v3, &v94) >= 0 && v94 )
              *(_QWORD *)(a2 + 24) = 0xFFFFFFFFLL;
            else
              *(_QWORD *)(a2 + 24) = 0LL;
            goto LABEL_222;
          }
          v66 = v65 - 1;
          if ( !v66 )
          {
            DeviceSupportedLinkSubState = (unsigned int)PciGetDeviceSupportedLinkSubState(v6, v5, a3);
            goto LABEL_221;
          }
          if ( v66 != 1 )
            return 0LL;
          if ( (*(_DWORD *)(v6 + 1712) & 0x4000000) != 0 )
          {
            *(_QWORD *)(a2 + 24) = 0xFFFFFFFFLL;
            goto LABEL_281;
          }
        }
        else
        {
          if ( v11 == 32 )
          {
            if ( !v3 )
              goto LABEL_282;
            VcResourceControlRegisters = *(unsigned __int16 *)(v3 + 270);
            goto LABEL_280;
          }
          v56 = v11 - 25;
          if ( !v56 )
          {
            v62 = 1;
            if ( v7 )
              v62 = *(&WPP_MAIN_CB.AlignmentRequirement + 1) != 0;
            VcResourceControlRegisters = (unsigned int)-v62;
            goto LABEL_280;
          }
          v57 = v56 - 1;
          if ( !v57 )
          {
            if ( v3 && *(_WORD *)(v3 + 400) )
            {
              if ( *(int *)(v6 + 2204) >= 2 || (PciSystemWideHackFlags & 0x2000000) != 0 )
              {
                if ( *(_BYTE *)(v3 + 405) <= *(_BYTE *)(*(_QWORD *)(v6 + 144) + 384LL) )
                {
                  IsSriovDriverAvailable = PciIsSriovDriverAvailable(v6);
                  v8 = v84;
                  v10 = 4LL;
                  if ( IsSriovDriverAvailable )
                  {
                    v46 = -(__int64)((*(_QWORD *)(v6 + 1712) & 0x8000000LL) != 0) & 4;
                    goto LABEL_117;
                  }
                  *(_QWORD *)(a2 + 24) = 2LL;
                }
                else
                {
                  *(_QWORD *)(a2 + 24) = 3LL;
                }
              }
              else
              {
                *(_QWORD *)(a2 + 24) = 1LL;
              }
            }
            else
            {
              *(_QWORD *)(a2 + 24) = 5LL;
            }
            goto LABEL_281;
          }
          v58 = v57 - 3;
          if ( !v58 )
          {
            if ( !v3 )
              goto LABEL_282;
            if ( !*(_WORD *)(v3 + 268) && (PciSystemWideHackFlags & 0x2000000) == 0 )
            {
              v46 = 2LL - (*(_BYTE *)(v6 + 2200) != 0);
              goto LABEL_117;
            }
LABEL_188:
            *(_QWORD *)(a2 + 24) = 0LL;
LABEL_281:
            *(_DWORD *)(a2 + 32) = 0;
            goto LABEL_282;
          }
          v59 = v58 - 1;
          if ( v59 )
          {
            if ( v59 != 1 )
              return 0LL;
            if ( v3 )
            {
              v60 = *(_DWORD *)(v6 + 2204) == 2;
              if ( *(int *)(v6 + 2204) < 2 )
                goto LABEL_188;
              *(_DWORD *)(a2 + 32) = 0;
              if ( v60 )
                *(_QWORD *)(a2 + 24) = 3LL;
              else
                *(_QWORD *)(a2 + 24) = v10;
            }
          }
          else if ( v3 )
          {
            v33 = *(_WORD *)(v3 + 260) == 0;
            goto LABEL_73;
          }
        }
      }
    }
    else
    {
      if ( v11 == 24 )
        goto LABEL_282;
      if ( v11 <= 0xC )
      {
        if ( v11 == 12 )
        {
          if ( v5 )
          {
            v26 = *(unsigned int *)(v5 + 12);
          }
          else
          {
            if ( !(_BYTE)a3 )
              goto LABEL_282;
            v26 = *(unsigned int *)(v7 + 28);
          }
        }
        else
        {
          if ( v11 <= 6 )
          {
            if ( v11 != 6 )
            {
              v12 = v11 - 1;
              if ( v12 )
              {
                v13 = v12 - 1;
                if ( v13 )
                {
                  v14 = v13 - 1;
                  if ( v14 )
                  {
                    v15 = v14 - 1;
                    if ( v15 )
                    {
                      if ( v15 != 1 )
                        return 0LL;
                      VcResourceControlRegisters = *(unsigned __int8 *)(v6 + 47);
                    }
                    else
                    {
                      VcResourceControlRegisters = *(unsigned __int8 *)(v6 + 46);
                    }
                  }
                  else
                  {
                    VcResourceControlRegisters = *(unsigned __int8 *)(v6 + 45);
                  }
                }
                else
                {
                  CurrentDeviceSpeedAndMode = PciGetCurrentDeviceSpeedAndMode(v6, &v85, a3);
                  v8 = v84;
                  v10 = 4LL;
                  if ( CurrentDeviceSpeedAndMode < 0 )
                    goto LABEL_282;
                  VcResourceControlRegisters = v85;
                }
              }
              else
              {
                DeviceTypeProperty = PciGetDeviceTypeProperty(v6, &v86, a3);
                v8 = v84;
                if ( DeviceTypeProperty < 0 )
                  goto LABEL_282;
                VcResourceControlRegisters = v86;
              }
LABEL_280:
              *(_QWORD *)(a2 + 24) = VcResourceControlRegisters;
              goto LABEL_281;
            }
            if ( v3 )
            {
              v19 = *(unsigned __int16 *)(v3 + 42);
            }
            else
            {
              if ( !v7 )
                goto LABEL_282;
              v19 = *(unsigned __int16 *)(v7 + 16);
            }
            v20 = v19 >> 5;
LABEL_29:
            VcResourceControlRegisters = v20 & 7;
            goto LABEL_280;
          }
          v21 = v11 - 7;
          if ( !v21 )
          {
            if ( v3 )
            {
              LODWORD(v20) = *(_DWORD *)(v3 + 48);
            }
            else
            {
              if ( !v7 )
                goto LABEL_282;
              LODWORD(v20) = *(_DWORD *)(v7 + 20);
            }
            goto LABEL_29;
          }
          v22 = v21 - 1;
          if ( !v22 )
          {
            if ( v3 )
            {
              v27 = *(unsigned __int16 *)(v3 + 42);
            }
            else
            {
              if ( !v7 )
                goto LABEL_282;
              v27 = *(unsigned __int16 *)(v7 + 16);
            }
            v20 = v27 >> 12;
            goto LABEL_29;
          }
          v23 = v22 - 1;
          if ( !v23 )
          {
            if ( v5 )
            {
              LOWORD(v25) = *(_WORD *)(v5 + 16);
            }
            else
            {
              if ( !(_BYTE)a3 )
                goto LABEL_282;
              LOWORD(v25) = *(_WORD *)(v7 + 34);
            }
            goto LABEL_48;
          }
          v24 = v23 - 1;
          if ( v24 )
          {
            if ( v24 != 1 )
              return 0LL;
            if ( v5 )
            {
              v25 = *(_DWORD *)(v5 + 12);
            }
            else
            {
              if ( !(_BYTE)a3 )
                goto LABEL_282;
              v25 = *(_DWORD *)(v7 + 28);
            }
LABEL_48:
            VcResourceControlRegisters = v25 & 0xF;
            goto LABEL_280;
          }
          if ( v5 )
          {
            v26 = *(unsigned __int16 *)(v5 + 16);
          }
          else
          {
            if ( !(_BYTE)a3 )
              goto LABEL_282;
            v26 = *(unsigned __int16 *)(v7 + 34);
          }
        }
        VcResourceControlRegisters = (v26 >> 4) & 0x3F;
        goto LABEL_280;
      }
      if ( v11 > 0x12 )
      {
        v47 = v11 - 19;
        if ( v47 )
        {
          v48 = v47 - 1;
          if ( v48 )
          {
            v49 = v48 - 1;
            if ( v49 )
            {
              v50 = v49 - 1;
              if ( v50 )
              {
                if ( v50 != 1 )
                  return 0LL;
                if ( (*(_DWORD *)(*(_QWORD *)(v6 + 136) + 72LL) & 8) != 0
                  || (PciSystemWideHackFlags & 0x80u) != 0LL
                  || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0 )
                {
                  v51 = *(_QWORD *)(v6 + 216);
                  if ( v51 )
                  {
                    if ( (*(_BYTE *)(v51 + 1586) & 1) == 0
                      || (PciSystemWideHackFlags & 0x80u) != 0LL
                      || LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 6
                      || HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 3 )
                    {
                      VcResourceControlRegisters = *(unsigned __int16 *)(v3 + 1602);
                      goto LABEL_280;
                    }
                  }
                }
              }
              else if ( (*(_DWORD *)(*(_QWORD *)(v6 + 136) + 72LL) & 8) != 0
                     || (PciSystemWideHackFlags & 0x80u) != 0LL
                     || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0 )
              {
                v52 = *(_QWORD *)(v6 + 216);
                if ( v52 )
                {
                  if ( (*(_BYTE *)(v52 + 1586) & 1) == 0
                    || (PciSystemWideHackFlags & 0x80u) != 0LL
                    || LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 6
                    || HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 3 )
                  {
                    VcResourceControlRegisters = *(_DWORD *)(v3 + 140) & 0x1E0;
                    goto LABEL_280;
                  }
                }
              }
            }
            else if ( (*(_DWORD *)(*(_QWORD *)(v6 + 136) + 72LL) & 8) != 0
                   || (PciSystemWideHackFlags & 0x80u) != 0LL
                   || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0 )
            {
              v53 = *(_QWORD *)(v6 + 216);
              if ( v53 )
              {
                if ( (*(_BYTE *)(v53 + 1586) & 1) == 0
                  || (PciSystemWideHackFlags & 0x80u) != 0LL
                  || LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 6
                  || HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 3 )
                {
                  VcResourceControlRegisters = *(unsigned int *)(v3 + 136);
                  goto LABEL_280;
                }
              }
            }
          }
          else if ( (*(_DWORD *)(*(_QWORD *)(v6 + 136) + 72LL) & 8) != 0
                 || (PciSystemWideHackFlags & 0x80u) != 0LL
                 || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0 )
          {
            v54 = *(_QWORD *)(v6 + 216);
            if ( v54 )
            {
              if ( (*(_BYTE *)(v54 + 1586) & 1) == 0
                || (PciSystemWideHackFlags & 0x80u) != 0LL
                || LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 6
                || HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 3 )
              {
                VcResourceControlRegisters = *(unsigned int *)(v3 + 128);
                goto LABEL_280;
              }
            }
          }
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(v6 + 136) + 72LL) & 8) != 0
               || (PciSystemWideHackFlags & 0x80u) != 0LL
               || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0 )
        {
          v55 = *(_QWORD *)(v6 + 216);
          if ( v55 )
          {
            if ( (*(_BYTE *)(v55 + 1586) & 1) == 0
              || (PciSystemWideHackFlags & 0x80u) != 0LL
              || LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 6
              || HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 3 )
            {
              VcResourceControlRegisters = *(unsigned int *)(v3 + 124);
              goto LABEL_280;
            }
          }
        }
      }
      else if ( v11 == 18 )
      {
        if ( (*(_DWORD *)(v8 + 72) & 8) != 0 && v3 )
        {
          if ( (*(_BYTE *)(v3 + 1586) & 1) == 0
            || (PciSystemWideHackFlags & 0x80u) != 0LL
            || LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 6
            || (v44 = 1, HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 3) )
          {
            v44 = 0;
          }
          v45 = v44 != 0;
          goto LABEL_116;
        }
      }
      else
      {
        v28 = v11 - 13;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            v30 = v29 - 1;
            if ( !v30 )
            {
              if ( !*(_DWORD *)(v6 + 1312) )
                goto LABEL_282;
              VcResourceControlRegisters = *(unsigned int *)(v6 + 1316);
              goto LABEL_280;
            }
            v31 = v30 - 1;
            if ( !v31 )
            {
              a3 = v6 + 764;
              v34 = 0;
              v35 = 0;
              v36 = 0;
              v37 = 0;
              v38 = 6LL;
              do
              {
                v39 = v37;
                switch ( *(_BYTE *)(a3 - 3) )
                {
                  case 1:
                    ++v34;
                    break;
                  case 3:
                    if ( (*(_BYTE *)a3 & 4) != 0 )
                    {
                      ++v37;
                      if ( *(__int64 *)(a3 + 20) <= 0xFFFFFFFFLL )
                      {
                        v37 = v39;
                        ++v36;
                      }
                    }
                    else
                    {
                      ++v35;
                    }
                    break;
                  case 7:
                    if ( (*(_WORD *)a3 & 4) == 0 )
                      ++v35;
                    v40 = v37 + 1;
                    if ( (*(_WORD *)a3 & 4) == 0 )
                      v40 = v37;
                    v37 = v40;
                    break;
                }
                a3 += 32LL;
                --v38;
              }
              while ( v38 );
              v3 = v91;
              v6 = (__int64)a1;
              v9 = v88;
              *(_DWORD *)(a2 + 32) = 0;
              v7 = v92;
              *(_QWORD *)(a2 + 24) = v34 | ((v35 | ((v36 | ((unsigned __int64)v37 << 8)) << 8)) << 8);
              goto LABEL_93;
            }
            if ( v31 != 1 )
              return 0LL;
            if ( !v3 )
            {
              if ( !v7 )
                goto LABEL_282;
              v33 = *(_WORD *)(v7 + 40) == 0;
LABEL_73:
              *(_DWORD *)(a2 + 32) = 0;
              if ( !v33 )
                goto LABEL_74;
              goto LABEL_75;
            }
            v32 = *(_WORD *)(v3 + 112) != 0;
LABEL_266:
            *(_QWORD *)(a2 + 24) = (unsigned int)-v32;
            goto LABEL_281;
          }
          v41 = (*(_BYTE *)(v6 + 1281) == 2) | 2;
          if ( !*(_BYTE *)(v6 + 60) )
            v41 = *(_BYTE *)(v6 + 1281) == 2;
          v42 = v10 | v41;
          if ( !*(_BYTE *)(v6 + 61) )
            v42 = v41;
          if ( v42 )
          {
            VcResourceControlRegisters = v42;
            goto LABEL_280;
          }
        }
        else
        {
          if ( v3 )
          {
            VcResourceControlRegisters = (*(_DWORD *)(v3 + 96) & 1) + 1LL;
            goto LABEL_280;
          }
          if ( (_BYTE)a3 )
          {
            v43 = *(_DWORD *)(v7 + 36);
            *(_DWORD *)(a2 + 32) = 0;
            if ( (v43 & 1) != 0 )
              *(_QWORD *)(a2 + 24) = 2LL;
            else
              *(_QWORD *)(a2 + 24) = 1LL;
          }
        }
      }
    }
LABEL_282:
    v5 = v89;
    ++v9;
    LOBYTE(a3) = v95;
    a2 += 40LL;
    v88 = v9;
  }
  while ( v9 < 0x2F );
  return 0LL;
}
