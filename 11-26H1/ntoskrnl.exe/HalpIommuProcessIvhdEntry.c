/*
 * XREFs of HalpIommuProcessIvhdEntry
 * Callers:
 *     HalpIommuHsaDiscover
 * Callees:
 *     ExtEnvAllocateMemory
 *     ExtEnvRegisterIommu
 *     Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline
 *     HalpHsaAllocateReservedDomainList
 *     HalpIommuProcessDeviceEntries
 *     HalRegisterPermanentAddressUsage
 *     HsaProcessIvmd
 *     memset_0
 *     RtlClearBits
 */

int __fastcall HalpIommuProcessIvhdEntry(__int64 a1, __int64 a2, char a3, char *a4)
{
  bool v6; // cf
  __int64 *v7; // rax
  unsigned __int64 v8; // rsi
  char v9; // r15
  __int16 v10; // dx
  __int16 v11; // dx
  __int16 v12; // bx
  __int16 v13; // di
  __int16 v14; // r14
  bool v15; // zf
  __int16 v16; // bx
  int result; // eax
  __int64 v18; // rcx
  __int64 v19; // r14
  _QWORD *v20; // rax
  __int64 v21; // rcx
  char v22; // r8
  int v23; // edi
  int v24; // eax
  int v25; // edx
  int v26; // edi
  unsigned int *v27; // rbx
  unsigned int v28; // r8d
  __int64 v29; // rdx
  __int64 v30; // rcx
  _QWORD *v31; // rcx
  _QWORD *v32; // rax
  __int64 v33; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v35; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int *v36; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD *v37; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v38[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v39; // [rsp+68h] [rbp-A0h]
  unsigned int v40; // [rsp+6Ch] [rbp-9Ch]
  _QWORD *v41; // [rsp+90h] [rbp-78h]
  _QWORD *v42; // [rsp+98h] [rbp-70h]
  int v43; // [rsp+A0h] [rbp-68h]
  int v44; // [rsp+A4h] [rbp-64h]
  int v45; // [rsp+A8h] [rbp-60h]
  int v46; // [rsp+ACh] [rbp-5Ch]
  int v47; // [rsp+B0h] [rbp-58h]
  int v48; // [rsp+B4h] [rbp-54h]
  _QWORD v49[22]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v50[28]; // [rsp+178h] [rbp+70h] BYREF
  char v52; // [rsp+270h] [rbp+168h] BYREF
  char v53; // [rsp+278h] [rbp+170h]
  char *v54; // [rsp+280h] [rbp+178h]

  v54 = a4;
  v53 = a3;
  v35 = 0LL;
  memset_0(v50, 0, 0x98uLL);
  memset_0(v49, 0, sizeof(v49));
  v6 = *(_WORD *)(a2 + 2) < 0x28u;
  v37 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  *a4 = 0;
  LOBYTE(v33) = 0;
  v52 = 0;
  if ( v6 || *(_BYTE *)a2 != 17 && *(_BYTE *)a2 != 64 )
  {
    return -1073741811;
  }
  v7 = (__int64 *)HsaIvhdList;
  if ( (__int64 *)HsaIvhdList != &HsaIvhdList )
  {
    while ( v7[2] != *(_QWORD *)(a2 + 8) )
    {
      v7 = (__int64 *)*v7;
      if ( v7 == &HsaIvhdList )
      {
        goto LABEL_7;
      }
    }
    return 0;
  }
LABEL_7:
  v8 = *(_QWORD *)(a2 + 24);
  v9 = 1;
  v10 = 16 * ((v8 >> 45) & 1);
  if ( (*(_BYTE *)(a2 + 1) & 0x10) != 0 && (v8 & 0x600000000008LL) == 0x600000000008LL )
  {
    v11 = ((*(_QWORD *)(a2 + 24) & 2LL) != 0 ? 9 : 1) | v10;
  }
  else
  {
    v11 = ((*(_DWORD *)(a2 + 24) & 2) != 0LL ? 8 : 0) | v10;
  }
  v12 = v11 | (((*(_BYTE *)(a2 + 1) & 0x10) != 0) << 6);
  v13 = v12 | 4;
  v14 = v11 & 1;
  if ( (unsigned int)Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v14
      && (v8 & 0x20000000000LL) != 0
      && (v8 & 2) != 0
      && (v8 & 0x10) != 0
      && (v8 & 0xC000) != 0
      && (v8 & 0x1800000000LL) != 0 )
    {
      v15 = (v8 & 0x2000000000LL) == 0;
LABEL_19:
      if ( !v15 )
      {
        goto LABEL_21;
      }
    }
  }
  else if ( v14 && (v8 & 0x20000000000LL) != 0 && (v8 & 2) != 0 && (v8 & 0x10) != 0 && (v8 & 0xC000) != 0 )
  {
    v15 = (v8 & 0x1800000000LL) == 0;
    goto LABEL_19;
  }
  v13 = v12;
LABEL_21:
  if ( (v13 & 1) != 0
    && (v8 & 0xC000) != 0
    && (v8 & 0x10) != 0
    && (v8 & 0x1000000000000LL) != 0
    && (v8 & 0x1800000000LL) != 0 )
  {
    v13 |= 0x20u;
  }
  v16 = v13 | 2;
  if ( (v8 & 0x84) != 0x84 )
  {
    v16 = v13;
  }
  if ( (v16 & 1) == 0 && (v8 & 0x84) != 0x84 )
  {
    return 0;
  }
  result = HsaProcessIvmd(a2, a1 + *(unsigned int *)(a1 + 4), &v52, (__int64 *)&v36);
  if ( result >= 0 )
  {
    result = ExtEnvAllocateMemory(v18, 0x168u, &v34);
    if ( result >= 0 )
    {
      memset_0(v50, 0, 0x98uLL);
      memset_0(v49, 0, sizeof(v49));
      v19 = v34;
      v20 = (_QWORD *)(v34 + 224);
      *(_QWORD *)(v34 + 232) = v34 + 224;
      *v20 = v20;
      *(_BYTE *)(v19 + 16) = *(_BYTE *)(a2 + 1);
      *(_WORD *)(v19 + 18) = v16;
      *(_QWORD *)(v19 + 8) = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(v19 + 160) = *(unsigned __int16 *)(a2 + 16);
      *(_DWORD *)(v19 + 164) = HIBYTE(*(unsigned __int16 *)(a2 + 4));
      v21 = *(_DWORD *)(v19 + 168) ^ ((unsigned __int8)*(_DWORD *)(v19 + 168) ^ (unsigned __int8)(*(unsigned __int16 *)(a2 + 4) >> 3)) & 0x1Fu;
      *(_DWORD *)(v19 + 168) = v21;
      *(_DWORD *)(v19 + 168) = v21 ^ ((unsigned __int8)v21 ^ (unsigned __int8)(32 * *(_WORD *)(a2 + 4))) & 0xE0;
      *(_QWORD *)(v19 + 280) = HsaIommuEventLogDeferredRoutine;
      *(_DWORD *)(v19 + 256) = 275;
      *(_QWORD *)(v19 + 288) = v19;
      *(_QWORD *)(v19 + 312) = 0LL;
      *(_QWORD *)(v19 + 272) = 0LL;
      *(_QWORD *)(v19 + 336) = HsaIommuEventLogWorkerRoutine;
      *(_QWORD *)(v19 + 344) = v19;
      *(_QWORD *)(v19 + 320) = 0LL;
      result = ExtEnvAllocateMemory(v21, 0x2000u, &v35);
      if ( result >= 0 )
      {
        *(_QWORD *)(v19 + 192) = v35;
        *(_DWORD *)(v19 + 184) = 0x10000;
        RtlClearBits((PRTL_BITMAP)(v19 + 184), 0, 0x10000u);
        v22 = v53;
        *(_QWORD *)(v19 + 152) = 0LL;
        *(_QWORD *)(v19 + 248) = v19 + 240;
        *(_QWORD *)(v19 + 240) = v19 + 240;
        result = HalpIommuProcessDeviceEntries(v19, a2, v22, &v33);
        if ( result >= 0 )
        {
          result = HalRegisterPermanentAddressUsage(*(LARGE_INTEGER *)(v19 + 8), 0x2040u);
          if ( result >= 0 )
          {
            memset_0(v38, 0, 0x68uLL);
            v44 = *(_DWORD *)(v19 + 160);
            v45 = *(_DWORD *)(v19 + 164);
            v46 = *(_DWORD *)(v19 + 168);
            v41 = v50;
            v42 = v49;
            v50[0] = HsaConfigureSettings;
            v23 = 2076;
            v50[1] = HsaInitializeIommu;
            v38[0] = 0x6800000001LL;
            v38[1] = v19;
            v39 = 0;
            v43 = 1;
            v40 = 2076;
            if ( (v16 & 1) != 0 )
            {
              v50[4] = HsaCreateDevice;
              v50[5] = HsaDeleteDevice;
              v49[0] = HsaFindDevice;
              v49[5] = HsaFlushTb;
              v49[6] = HsaFlushDeviceTbOnly;
              v49[19] = HsaQueryAcpiDeviceMapping;
              v49[20] = HsaGetRidAcpiMapCount;
              if ( (unsigned int)Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline()
                && (v16 & 0x40) != 0 )
              {
                v23 = 6172;
                v40 = 6172;
                v49[21] = xKdEnumerateDebuggingDevices;
              }
              v24 = v23;
              if ( !v52 )
              {
                v23 |= 0x100u;
                v49[17] = HsaEnumerateIvmdDevices;
                v49[18] = HsaProcessReservedDomains;
                v50[8] = HsaAttachDeviceDomain;
                v50[9] = HsaDetachDeviceDomain;
                v40 = v23;
                if ( (v16 & 0x20) != 0 )
                {
                  v23 = v24 | 0x8000180;
                  v40 = v24 | 0x8000180;
                }
              }
              v23 |= 0x6000u;
              v50[10] = HsaFlushDomainTb;
              v50[11] = xHalTimerWatchdogStop;
              v50[12] = xHalTimerWatchdogStop;
              v40 = v23;
            }
            if ( (v23 & 0x80u) == 0 )
            {
              LOBYTE(v16) = v16 & 0xDF;
            }
            v25 = 0x40000;
            if ( (unsigned int)((1 << ((BYTE4(v8) & 0x1F) + 1)) - 1) < 0x40000 )
            {
              v25 = (1 << ((BYTE4(v8) & 0x1F) + 1)) - 1;
            }
            v47 = v25;
            if ( (v16 & 4) != 0 )
            {
              if ( (unsigned int)Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline() )
              {
                v26 = v23 | 0x30020;
              }
              else
              {
                v26 = v23 | 0x20020;
              }
              v23 = v26 | 2;
              v49[9] = HsaSetMessageInterruptRouting;
              v49[7] = HsaDismissPageFault;
              v49[8] = HsaGetPageFault;
              v40 = v23;
            }
            if ( (v16 & 0x24) != 0 )
            {
              v49[1] = HsaSetDeviceSvmCapabilities;
              v49[2] = HsaSetDevicePasidTable;
              v49[3] = HsaGrowPasidTable;
              v49[4] = HsaSetPasidAddressSpace;
              v49[14] = HsaMarkHiberRegions;
            }
            if ( (v16 & 2) != 0 )
            {
              v50[15] = HsaUpdateRemappingTableEntry;
              v40 = v23 & 0xFFFFFFAF | 0x40;
              v50[16] = HsaInvalidateRemappingTableEntry;
              v50[17] = HsaUpdateRemappingDestination;
              v50[13] = HsaAllocateRemappingTableEntry;
              v50[14] = HsaFreeRemappingTableEntry;
            }
            if ( (v16 & 0x25) != 0 )
            {
              v49[10] = HsaEnableInterrupt;
              v49[11] = HsaDisableInterrupt;
              v49[12] = HsaHandleInterrupt;
            }
            v27 = v36;
            v28 = *v36;
            v48 = 65534 - *v36;
            result = HalpHsaAllocateReservedDomainList(v19, 65534 - v28, v28);
            if ( result >= 0 )
            {
              *(_DWORD *)(v19 + 200) = 65534;
              *(_QWORD *)(v19 + 208) = v27;
              result = ExtEnvRegisterIommu((__int64)v38, v29, 0LL);
              if ( result >= 0 )
              {
                result = ExtEnvAllocateMemory(v30, 0x18u, &v37);
                if ( result >= 0 )
                {
                  v31 = v37;
                  v37[2] = *(_QWORD *)(a2 + 8);
                  v32 = (_QWORD *)qword_140F888B8;
                  if ( *(__int64 **)qword_140F888B8 != &HsaIvhdList )
                  {
                    __fastfail(3u);
                  }
                  *v31 = &HsaIvhdList;
                  v31[1] = v32;
                  *v32 = v31;
                  qword_140F888B8 = (__int64)v31;
                  if ( !v52 && !(_BYTE)v33 )
                  {
                    v9 = 0;
                  }
                  *v54 = v9;
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
