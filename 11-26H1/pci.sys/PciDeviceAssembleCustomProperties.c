/*
 * XREFs of PciDeviceAssembleCustomProperties
 * Callers:
 *     PciDeviceSetCustomProperties
 * Callees:
 *     _guard_dispatch_icall
 *     memmove
 *     PciDeviceQueryAtomics
 *     PciGetCurrentDeviceSpeedAndMode
 *     PciGetDeviceD3ColdCapability
 *     PciGetDeviceSupportedLinkSubState
 *     PciGetDeviceTypeProperty
 *     PciGetParentUSB4DvsecPortType
 *     PciGetVcResourceControlRegisters
 *     PciIsSriovDriverAvailable
 */

__int64 __fastcall PciDeviceAssembleCustomProperties(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 v5; // r14
  __int64 v6; // r13
  char v7; // r8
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
  __int64 v34; // r8
  unsigned __int8 v35; // r11
  unsigned __int8 v36; // r9
  unsigned __int8 v37; // r12
  unsigned __int8 v38; // r10
  __int64 v39; // r15
  unsigned __int8 v40; // bl
  unsigned __int8 v41; // cl
  int v42; // edx
  unsigned int v43; // ecx
  int v44; // eax
  int v45; // eax
  bool v46; // cf
  __int64 v47; // rax
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  bool v61; // zf
  BOOL IsSriovDriverAvailable; // eax
  bool v63; // dl
  unsigned int v64; // ecx
  unsigned int v65; // ecx
  unsigned int v66; // ecx
  unsigned int v67; // ecx
  __int64 DeviceSupportedLinkSubState; // rax
  unsigned int v69; // ecx
  unsigned int v70; // ecx
  unsigned int v71; // ecx
  unsigned int v72; // ecx
  unsigned __int8 v73; // cf
  PVOID Pool2; // rbx
  __int64 v75; // rcx
  __int64 v76; // rax
  int v77; // eax
  unsigned int v78; // ecx
  unsigned int v79; // ecx
  unsigned int v80; // ecx
  bool v81; // al
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v85; // [rsp+30h] [rbp-48h]
  unsigned int v86; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v87; // [rsp+3Ch] [rbp-3Ch] BYREF
  int v88; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v89; // [rsp+44h] [rbp-34h]
  __int64 v90; // [rsp+48h] [rbp-30h]
  __int128 v91; // [rsp+50h] [rbp-28h] BYREF
  __int64 v92; // [rsp+60h] [rbp-18h]
  __int64 v93; // [rsp+68h] [rbp-10h]
  char v95; // [rsp+C8h] [rbp+50h] BYREF
  char v96; // [rsp+D0h] [rbp+58h]
  unsigned int v97; // [rsp+D8h] [rbp+60h] BYREF

  v2 = a1[27];
  v95 = 0;
  v86 = 0;
  v4 = 0LL;
  v90 = 0LL;
  v87 = 0;
  v5 = (__int64)a1;
  v88 = 0;
  v97 = 0;
  v92 = v2;
  v91 = 0LL;
  if ( v2 )
  {
    v4 = *(_QWORD *)(v2 + 72);
    v90 = v4;
  }
  v6 = a1[26];
  v7 = 0;
  v93 = v6;
  v96 = 0;
  if ( v6 )
  {
    v7 = *(_BYTE *)(v6 + 24);
    v96 = v7;
  }
  v8 = a1[17];
  v9 = 0;
  v85 = v8;
  v89 = 0;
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
          v78 = v11 - 45;
          if ( v78 )
          {
            v79 = v78 - 1;
            if ( v79 )
            {
              v80 = v79 - 1;
              if ( v80 )
              {
                if ( v80 != 1 )
                {
                  return 0LL;
                }
                v32 = *(_BYTE *)(v5 + 2376) != 0;
                goto LABEL_266;
              }
              if ( v2 )
              {
                v73 = _bittest64((const signed __int64 *)(v5 + 1712), 0x28u);
                goto LABEL_236;
              }
            }
            else if ( v2 )
            {
              v81 = (*(_BYTE *)(v2 + 40) & 0xFu) >= 2
                 && (*(_DWORD *)(v2 + 52) & 0x10000000) != 0
                 && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 144LL) + 176LL) == 0LL;
              v46 = v81;
LABEL_116:
              v47 = (unsigned int)-v46;
LABEL_117:
              *(_DWORD *)(a2 + 32) = 0;
              *(_QWORD *)(a2 + 24) = v47;
            }
          }
          else if ( v2 )
          {
            v82 = *(_QWORD *)(v5 + 144);
            if ( v82 )
            {
              v83 = *(_QWORD *)(v82 + 176);
              if ( v83 )
              {
                if ( *(_WORD *)(v83 + 992) )
                {
                  VcResourceControlRegisters = *(_QWORD *)(v83 + 1000);
                  goto LABEL_280;
                }
              }
            }
          }
        }
        else if ( v11 == 44 )
        {
          if ( v2 )
          {
            v75 = *(_QWORD *)(v5 + 144);
            if ( v75 )
            {
              v76 = *(_QWORD *)(v75 + 176);
              if ( v76 )
              {
                if ( *(_WORD *)(v76 + 936) )
                {
                  if ( *(_WORD *)(v76 + 940) == 35 )
                  {
                    v77 = *(unsigned __int16 *)(v75 + 1656);
                    if ( (_WORD)v77 )
                    {
                      *(_DWORD *)(a2 + 32) = 0;
                      *(_DWORD *)(a2 + 16) = v77 + 2;
                      *(_QWORD *)(a2 + 24) = *(_QWORD *)(*(_QWORD *)(v5 + 144) + 1664LL);
                    }
                  }
                }
              }
            }
          }
        }
        else
        {
          v69 = v11 - 39;
          if ( v69 )
          {
            v70 = v69 - 1;
            if ( v70 )
            {
              v71 = v70 - 1;
              if ( v71 )
              {
                v72 = v71 - 1;
                if ( v72 )
                {
                  if ( v72 != 1 )
                  {
                    return 0LL;
                  }
                  if ( v2 )
                  {
                    v73 = _bittest64((const signed __int64 *)(v5 + 1744), 0x39u);
LABEL_236:
                    *(_DWORD *)(a2 + 32) = 0;
                    if ( v73 )
                    {
LABEL_74:
                      *(_QWORD *)(a2 + 24) = 0xFFFFFFFFLL;
                      goto LABEL_282;
                    }
LABEL_75:
                    *(_QWORD *)(a2 + 24) = 0LL;
                  }
                }
                else if ( v2 && PciGetParentUSB4DvsecPortType(v5, &v97) )
                {
                  if ( v97 < 2 )
                  {
                    VcResourceControlRegisters = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 144) + 176LL) + 956LL);
                    goto LABEL_280;
                  }
                  if ( v97 != 2 )
                  {
                    goto LABEL_282;
                  }
                  *(_DWORD *)(a2 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 144) + 176LL) + 968LL);
                  *(_DWORD *)(a2 + 12) = 4099;
                  *(_DWORD *)(a2 + 32) = 0;
                  Pool2 = ExAllocatePool2(
                            POOL_FLAG_NON_PAGED,
                            *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 144) + 176LL) + 968LL),
                            'BicP');
                  memmove(
                    Pool2,
                    *(const void **)(*(_QWORD *)(*(_QWORD *)(v5 + 144) + 176LL) + 960LL),
                    *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 144) + 176LL) + 968LL));
                  *(_QWORD *)(a2 + 24) = Pool2;
                  *(_DWORD *)(a2 + 32) = 0;
LABEL_93:
                  v8 = v85;
                  v10 = 4LL;
                }
              }
              else if ( v2 && PciGetParentUSB4DvsecPortType(v5, &v97) )
              {
                VcResourceControlRegisters = v97;
                goto LABEL_280;
              }
            }
            else if ( v2 && *(_WORD *)(v2 + 100) )
            {
              VcResourceControlRegisters = *(_QWORD *)(v2 + 104);
              goto LABEL_280;
            }
          }
          else if ( v2 )
          {
            if ( *(_WORD *)(v2 + 328) )
            {
              VcResourceControlRegisters = (__int64)PciGetVcResourceControlRegisters(v2);
              v8 = v85;
              v10 = 4LL;
              if ( VcResourceControlRegisters )
              {
                goto LABEL_280;
              }
            }
          }
        }
      }
      else
      {
        if ( v11 == 38 )
        {
          if ( !v2 )
          {
            goto LABEL_282;
          }
          *(_QWORD *)(a2 + 24) = (unsigned int)PciGetDeviceD3ColdCapability(v5);
          goto LABEL_222;
        }
        if ( v11 > 0x20 )
        {
          v64 = v11 - 33;
          if ( !v64 )
          {
            if ( v2 )
            {
              v33 = *(_WORD *)(v2 + 274) == 0;
              goto LABEL_73;
            }
            goto LABEL_282;
          }
          v65 = v64 - 1;
          if ( !v65 )
          {
            *(_QWORD *)&v91 = *(_QWORD *)(v5 + 128);
            BYTE8(v91) = 0;
            v88 = 16;
            if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
                   40LL,
                   16LL,
                   &v91,
                   &v88) < 0
              || (DeviceSupportedLinkSubState = 0xFFFFFFFFLL, !BYTE8(v91)) )
            {
              DeviceSupportedLinkSubState = 0LL;
            }
LABEL_221:
            *(_QWORD *)(a2 + 24) = DeviceSupportedLinkSubState;
LABEL_222:
            *(_DWORD *)(a2 + 32) = 0;
            goto LABEL_93;
          }
          v66 = v65 - 1;
          if ( !v66 )
          {
            if ( !v2 )
            {
              goto LABEL_282;
            }
            if ( (int)PciDeviceQueryAtomics((int *)v2, &v95) >= 0 && v95 )
            {
              *(_QWORD *)(a2 + 24) = 0xFFFFFFFFLL;
            }
            else
            {
              *(_QWORD *)(a2 + 24) = 0LL;
            }
            goto LABEL_222;
          }
          v67 = v66 - 1;
          if ( !v67 )
          {
            DeviceSupportedLinkSubState = (unsigned int)PciGetDeviceSupportedLinkSubState(v5);
            goto LABEL_221;
          }
          if ( v67 != 1 )
          {
            return 0LL;
          }
          if ( (*(_DWORD *)(v5 + 1712) & 0x4000000) != 0 )
          {
            *(_QWORD *)(a2 + 24) = 0xFFFFFFFFLL;
            goto LABEL_281;
          }
        }
        else
        {
          if ( v11 == 32 )
          {
            if ( !v2 )
            {
              goto LABEL_282;
            }
            VcResourceControlRegisters = *(unsigned __int16 *)(v2 + 270);
            goto LABEL_280;
          }
          v57 = v11 - 25;
          if ( !v57 )
          {
            v63 = 1;
            if ( v6 )
            {
              v63 = PciEnableLegacyPcieRuntimePme != 0;
            }
            VcResourceControlRegisters = (unsigned int)-v63;
            goto LABEL_280;
          }
          v58 = v57 - 1;
          if ( !v58 )
          {
            if ( v2 && *(_WORD *)(v2 + 400) )
            {
              if ( *(int *)(v5 + 2204) >= 2 || (PciSystemWideHackFlags & 0x2000000) != 0 )
              {
                if ( *(_BYTE *)(v2 + 405) <= *(_BYTE *)(*(_QWORD *)(v5 + 144) + 384LL) )
                {
                  IsSriovDriverAvailable = PciIsSriovDriverAvailable(v5);
                  v8 = v85;
                  v10 = 4LL;
                  if ( IsSriovDriverAvailable )
                  {
                    v47 = -(__int64)((*(_QWORD *)(v5 + 1712) & 0x8000000LL) != 0) & 4;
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
          v59 = v58 - 3;
          if ( !v59 )
          {
            if ( !v2 )
            {
              goto LABEL_282;
            }
            if ( !*(_WORD *)(v2 + 268) && (PciSystemWideHackFlags & 0x2000000) == 0 )
            {
              v47 = 2LL - (*(_BYTE *)(v5 + 2200) != 0);
              goto LABEL_117;
            }
LABEL_188:
            *(_QWORD *)(a2 + 24) = 0LL;
LABEL_281:
            *(_DWORD *)(a2 + 32) = 0;
            goto LABEL_282;
          }
          v60 = v59 - 1;
          if ( v60 )
          {
            if ( v60 != 1 )
            {
              return 0LL;
            }
            if ( v2 )
            {
              v61 = *(_DWORD *)(v5 + 2204) == 2;
              if ( *(int *)(v5 + 2204) < 2 )
              {
                goto LABEL_188;
              }
              *(_DWORD *)(a2 + 32) = 0;
              if ( v61 )
              {
                *(_QWORD *)(a2 + 24) = 3LL;
              }
              else
              {
                *(_QWORD *)(a2 + 24) = v10;
              }
            }
          }
          else if ( v2 )
          {
            v33 = *(_WORD *)(v2 + 260) == 0;
            goto LABEL_73;
          }
        }
      }
    }
    else
    {
      if ( v11 == 24 )
      {
        goto LABEL_282;
      }
      if ( v11 <= 0xC )
      {
        if ( v11 == 12 )
        {
          if ( v4 )
          {
            v26 = *(unsigned int *)(v4 + 12);
          }
          else
          {
            if ( !v7 )
            {
              goto LABEL_282;
            }
            v26 = *(unsigned int *)(v6 + 28);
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
                      {
                        return 0LL;
                      }
                      VcResourceControlRegisters = *(unsigned __int8 *)(v5 + 47);
                    }
                    else
                    {
                      VcResourceControlRegisters = *(unsigned __int8 *)(v5 + 46);
                    }
                  }
                  else
                  {
                    VcResourceControlRegisters = *(unsigned __int8 *)(v5 + 45);
                  }
                }
                else
                {
                  CurrentDeviceSpeedAndMode = PciGetCurrentDeviceSpeedAndMode(v5, &v86);
                  v8 = v85;
                  v10 = 4LL;
                  if ( CurrentDeviceSpeedAndMode < 0 )
                  {
                    goto LABEL_282;
                  }
                  VcResourceControlRegisters = v86;
                }
              }
              else
              {
                DeviceTypeProperty = PciGetDeviceTypeProperty(v5, &v87);
                v8 = v85;
                if ( DeviceTypeProperty < 0 )
                {
                  goto LABEL_282;
                }
                VcResourceControlRegisters = v87;
              }
LABEL_280:
              *(_QWORD *)(a2 + 24) = VcResourceControlRegisters;
              goto LABEL_281;
            }
            if ( v2 )
            {
              v19 = *(unsigned __int16 *)(v2 + 42);
            }
            else
            {
              if ( !v6 )
              {
                goto LABEL_282;
              }
              v19 = *(unsigned __int16 *)(v6 + 16);
            }
            v20 = v19 >> 5;
LABEL_29:
            VcResourceControlRegisters = v20 & 7;
            goto LABEL_280;
          }
          v21 = v11 - 7;
          if ( !v21 )
          {
            if ( v2 )
            {
              LODWORD(v20) = *(_DWORD *)(v2 + 48);
            }
            else
            {
              if ( !v6 )
              {
                goto LABEL_282;
              }
              LODWORD(v20) = *(_DWORD *)(v6 + 20);
            }
            goto LABEL_29;
          }
          v22 = v21 - 1;
          if ( !v22 )
          {
            if ( v2 )
            {
              v27 = *(unsigned __int16 *)(v2 + 42);
            }
            else
            {
              if ( !v6 )
              {
                goto LABEL_282;
              }
              v27 = *(unsigned __int16 *)(v6 + 16);
            }
            v20 = v27 >> 12;
            goto LABEL_29;
          }
          v23 = v22 - 1;
          if ( !v23 )
          {
            if ( v4 )
            {
              LOWORD(v25) = *(_WORD *)(v4 + 16);
            }
            else
            {
              if ( !v7 )
              {
                goto LABEL_282;
              }
              LOWORD(v25) = *(_WORD *)(v6 + 34);
            }
            goto LABEL_48;
          }
          v24 = v23 - 1;
          if ( v24 )
          {
            if ( v24 != 1 )
            {
              return 0LL;
            }
            if ( v4 )
            {
              v25 = *(_DWORD *)(v4 + 12);
            }
            else
            {
              if ( !v7 )
              {
                goto LABEL_282;
              }
              v25 = *(_DWORD *)(v6 + 28);
            }
LABEL_48:
            VcResourceControlRegisters = v25 & 0xF;
            goto LABEL_280;
          }
          if ( v4 )
          {
            v26 = *(unsigned __int16 *)(v4 + 16);
          }
          else
          {
            if ( !v7 )
            {
              goto LABEL_282;
            }
            v26 = *(unsigned __int16 *)(v6 + 34);
          }
        }
        VcResourceControlRegisters = (v26 >> 4) & 0x3F;
        goto LABEL_280;
      }
      if ( v11 > 0x12 )
      {
        v48 = v11 - 19;
        if ( v48 )
        {
          v49 = v48 - 1;
          if ( v49 )
          {
            v50 = v49 - 1;
            if ( v50 )
            {
              v51 = v50 - 1;
              if ( v51 )
              {
                if ( v51 != 1 )
                {
                  return 0LL;
                }
                if ( (*(_DWORD *)(*(_QWORD *)(v5 + 136) + 72LL) & 8) != 0
                  || (PciSystemWideHackFlags & 0x80u) != 0LL
                  || (TestOscOverride[0] & 8) != 0 )
                {
                  v52 = *(_QWORD *)(v5 + 216);
                  if ( v52 )
                  {
                    if ( (*(_BYTE *)(v52 + 1586) & 1) == 0
                      || (PciSystemWideHackFlags & 0x80u) != 0LL
                      || PciAcpiMajorVersion != 6
                      || PciAcpiMinorVersion >= 3u )
                    {
                      VcResourceControlRegisters = *(unsigned __int16 *)(v2 + 1602);
                      goto LABEL_280;
                    }
                  }
                }
              }
              else if ( (*(_DWORD *)(*(_QWORD *)(v5 + 136) + 72LL) & 8) != 0
                     || (PciSystemWideHackFlags & 0x80u) != 0LL
                     || (TestOscOverride[0] & 8) != 0 )
              {
                v53 = *(_QWORD *)(v5 + 216);
                if ( v53 )
                {
                  if ( (*(_BYTE *)(v53 + 1586) & 1) == 0
                    || (PciSystemWideHackFlags & 0x80u) != 0LL
                    || PciAcpiMajorVersion != 6
                    || PciAcpiMinorVersion >= 3u )
                  {
                    VcResourceControlRegisters = *(_DWORD *)(v2 + 140) & 0x1E0;
                    goto LABEL_280;
                  }
                }
              }
            }
            else if ( (*(_DWORD *)(*(_QWORD *)(v5 + 136) + 72LL) & 8) != 0
                   || (PciSystemWideHackFlags & 0x80u) != 0LL
                   || (TestOscOverride[0] & 8) != 0 )
            {
              v54 = *(_QWORD *)(v5 + 216);
              if ( v54 )
              {
                if ( (*(_BYTE *)(v54 + 1586) & 1) == 0
                  || (PciSystemWideHackFlags & 0x80u) != 0LL
                  || PciAcpiMajorVersion != 6
                  || PciAcpiMinorVersion >= 3u )
                {
                  VcResourceControlRegisters = *(unsigned int *)(v2 + 136);
                  goto LABEL_280;
                }
              }
            }
          }
          else if ( (*(_DWORD *)(*(_QWORD *)(v5 + 136) + 72LL) & 8) != 0
                 || (PciSystemWideHackFlags & 0x80u) != 0LL
                 || (TestOscOverride[0] & 8) != 0 )
          {
            v55 = *(_QWORD *)(v5 + 216);
            if ( v55 )
            {
              if ( (*(_BYTE *)(v55 + 1586) & 1) == 0
                || (PciSystemWideHackFlags & 0x80u) != 0LL
                || PciAcpiMajorVersion != 6
                || PciAcpiMinorVersion >= 3u )
              {
                VcResourceControlRegisters = *(unsigned int *)(v2 + 128);
                goto LABEL_280;
              }
            }
          }
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(v5 + 136) + 72LL) & 8) != 0
               || (PciSystemWideHackFlags & 0x80u) != 0LL
               || (TestOscOverride[0] & 8) != 0 )
        {
          v56 = *(_QWORD *)(v5 + 216);
          if ( v56 )
          {
            if ( (*(_BYTE *)(v56 + 1586) & 1) == 0
              || (PciSystemWideHackFlags & 0x80u) != 0LL
              || PciAcpiMajorVersion != 6
              || PciAcpiMinorVersion >= 3u )
            {
              VcResourceControlRegisters = *(unsigned int *)(v2 + 124);
              goto LABEL_280;
            }
          }
        }
      }
      else if ( v11 == 18 )
      {
        if ( (*(_DWORD *)(v8 + 72) & 8) != 0 && v2 )
        {
          if ( (*(_BYTE *)(v2 + 1586) & 1) == 0
            || (PciSystemWideHackFlags & 0x80u) != 0LL
            || PciAcpiMajorVersion != 6
            || (v45 = 1, PciAcpiMinorVersion >= 3u) )
          {
            v45 = 0;
          }
          v46 = v45 != 0;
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
              if ( !*(_DWORD *)(v5 + 1312) )
              {
                goto LABEL_282;
              }
              VcResourceControlRegisters = *(unsigned int *)(v5 + 1316);
              goto LABEL_280;
            }
            v31 = v30 - 1;
            if ( !v31 )
            {
              v34 = v5 + 764;
              v35 = 0;
              v36 = 0;
              v37 = 0;
              v38 = 0;
              v39 = 6LL;
              do
              {
                v40 = v38;
                switch ( *(_BYTE *)(v34 - 3) )
                {
                  case 1:
                    ++v35;
                    break;
                  case 3:
                    if ( (*(_BYTE *)v34 & 4) != 0 )
                    {
                      ++v38;
                      if ( *(__int64 *)(v34 + 20) <= 0xFFFFFFFFLL )
                      {
                        v38 = v40;
                        ++v37;
                      }
                    }
                    else
                    {
                      ++v36;
                    }
                    break;
                  case 7:
                    if ( (*(_WORD *)v34 & 4) == 0 )
                    {
                      ++v36;
                    }
                    v41 = v38 + 1;
                    if ( (*(_WORD *)v34 & 4) == 0 )
                    {
                      v41 = v38;
                    }
                    v38 = v41;
                    break;
                }
                v34 += 32LL;
                --v39;
              }
              while ( v39 );
              v2 = v92;
              v5 = (__int64)a1;
              v9 = v89;
              *(_DWORD *)(a2 + 32) = 0;
              v6 = v93;
              *(_QWORD *)(a2 + 24) = v35 | ((v36 | ((v37 | ((unsigned __int64)v38 << 8)) << 8)) << 8);
              goto LABEL_93;
            }
            if ( v31 != 1 )
            {
              return 0LL;
            }
            if ( !v2 )
            {
              if ( !v6 )
              {
                goto LABEL_282;
              }
              v33 = *(_WORD *)(v6 + 40) == 0;
LABEL_73:
              *(_DWORD *)(a2 + 32) = 0;
              if ( !v33 )
              {
                goto LABEL_74;
              }
              goto LABEL_75;
            }
            v32 = *(_WORD *)(v2 + 112) != 0;
LABEL_266:
            *(_QWORD *)(a2 + 24) = (unsigned int)-v32;
            goto LABEL_281;
          }
          v42 = (*(_BYTE *)(v5 + 1281) == 2) | 2;
          if ( !*(_BYTE *)(v5 + 60) )
          {
            v42 = *(_BYTE *)(v5 + 1281) == 2;
          }
          v43 = v10 | v42;
          if ( !*(_BYTE *)(v5 + 61) )
          {
            v43 = v42;
          }
          if ( v43 )
          {
            VcResourceControlRegisters = v43;
            goto LABEL_280;
          }
        }
        else
        {
          if ( v2 )
          {
            VcResourceControlRegisters = (*(_DWORD *)(v2 + 96) & 1) + 1LL;
            goto LABEL_280;
          }
          if ( v7 )
          {
            v44 = *(_DWORD *)(v6 + 36);
            *(_DWORD *)(a2 + 32) = 0;
            if ( (v44 & 1) != 0 )
            {
              *(_QWORD *)(a2 + 24) = 2LL;
            }
            else
            {
              *(_QWORD *)(a2 + 24) = 1LL;
            }
          }
        }
      }
    }
LABEL_282:
    v4 = v90;
    ++v9;
    v7 = v96;
    a2 += 40LL;
    v89 = v9;
  }
  while ( v9 < 0x2F );
  return 0LL;
}
