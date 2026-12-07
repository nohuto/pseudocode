/*
 * XREFs of HalpIvtProcessDrhdEntry
 * Callers:
 *     HalpIvtProcessDmarTable
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DmrEnumerateRmrrDomains
 *     DmrFreeRmrrTree
 *     DmrGetNextDrhdDeviceScope
 *     DmrValidateDeviceScope
 *     ExtEnvAllocateMemory
 *     ExtEnvFreeMemory
 *     ExtEnvRegisterIommu
 *     HalMapIoSpace
 *     HalpUnmapVirtualAddress
 *     HalRegisterPermanentAddressUsage
 *     HalSocRequestApi
 *     memmove
 *     memset_0
 *     RtlIsProcessorFeaturePresent
 */

__int64 __fastcall HalpIvtProcessDrhdEntry(unsigned __int64 a1, unsigned __int64 a2)
{
  int v4; // r13d
  int Memory; // esi
  __int64 v6; // rcx
  unsigned int *v7; // r15
  LARGE_INTEGER v8; // rbx
  int v9; // eax
  int v10; // edi
  __int64 v11; // rsi
  unsigned __int64 v12; // rbx
  int v13; // r10d
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rax
  bool v16; // r8
  unsigned __int64 v17; // rax
  _BYTE *NextDrhdDeviceScope; // rax
  unsigned __int64 v19; // r11
  bool v20; // zf
  bool v21; // zf
  char v22; // cl
  int v23; // eax
  _DWORD *v24; // rdx
  int v25; // eax
  unsigned int v26; // r15d
  unsigned int v27; // r13d
  __int64 v28; // rdx
  _QWORD *v29; // rdi
  int v30; // ecx
  __int16 v31; // ax
  __int64 v32; // rcx
  _QWORD *v33; // rbx
  unsigned int v34; // r8d
  unsigned int v35; // edx
  __int64 v36; // rcx
  unsigned __int64 v37; // rdi
  __int64 v38; // rcx
  char v40; // [rsp+30h] [rbp-D0h] BYREF
  char v41[3]; // [rsp+31h] [rbp-CFh] BYREF
  int v42; // [rsp+34h] [rbp-CCh] BYREF
  int v43; // [rsp+38h] [rbp-C8h]
  unsigned int v44; // [rsp+3Ch] [rbp-C4h]
  int v45; // [rsp+40h] [rbp-C0h]
  int v46; // [rsp+44h] [rbp-BCh]
  unsigned int *v47; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v48; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v49; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v50[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v51; // [rsp+78h] [rbp-88h]
  int v52; // [rsp+80h] [rbp-80h]
  int v53; // [rsp+84h] [rbp-7Ch]
  _QWORD *v54; // [rsp+A8h] [rbp-58h]
  __int64 (__fastcall **v55)(); // [rsp+B0h] [rbp-50h]
  int v56; // [rsp+B8h] [rbp-48h]
  int v57; // [rsp+BCh] [rbp-44h]
  int v58; // [rsp+C8h] [rbp-38h]
  unsigned int v59; // [rsp+CCh] [rbp-34h]
  __int64 (__fastcall *v60)(); // [rsp+E0h] [rbp-20h] BYREF
  __int64 (__fastcall *v61)(__int64, __int64, int, char); // [rsp+E8h] [rbp-18h]
  void (__fastcall *v62)(__int64, __int64, __int64, char); // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v63)(__int64, __int64, __int64, unsigned int, int, int); // [rsp+F8h] [rbp-8h]
  __int64 (__fastcall *v64)(__int64, __int64, __int64, unsigned int, _BYTE *); // [rsp+100h] [rbp+0h]
  void (__fastcall *v65)(__int64, int, __int64, _EX_RUNDOWN_REF *, _QWORD *, unsigned int, __int64); // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v66)(__int64, unsigned __int16, char); // [rsp+110h] [rbp+10h]
  char (__fastcall *v67)(__int64, unsigned int, __int16, __int16, int); // [rsp+118h] [rbp+18h]
  __int64 (__fastcall *v68)(_QWORD *, int *, _QWORD *, _WORD *, unsigned __int64 *, __int64 *); // [rsp+120h] [rbp+20h]
  __int64 (__fastcall *v69)(); // [rsp+128h] [rbp+28h]
  __int64 (__fastcall *v70)(); // [rsp+130h] [rbp+30h]
  __int64 (__fastcall *v71)(); // [rsp+138h] [rbp+38h]
  char (__fastcall *v72)(__int64); // [rsp+140h] [rbp+40h]
  __int64 (__fastcall *v73)(); // [rsp+148h] [rbp+48h]
  __int64 (__fastcall *v74)(); // [rsp+150h] [rbp+50h]
  __int64 (__fastcall *v75)(__int64, unsigned __int16, char); // [rsp+158h] [rbp+58h]
  __int64 (__fastcall *v76)(_QWORD *, __int64, unsigned int); // [rsp+160h] [rbp+60h]
  __int64 (__fastcall *v77)(); // [rsp+168h] [rbp+68h]
  __int64 (__fastcall *v78)(); // [rsp+170h] [rbp+70h]
  __int64 (__fastcall *v79)(__int64, __int64, char); // [rsp+188h] [rbp+88h]
  _QWORD v80[28]; // [rsp+190h] [rbp+90h] BYREF
  char v82; // [rsp+288h] [rbp+188h] BYREF
  int v83; // [rsp+290h] [rbp+190h]
  char v84; // [rsp+298h] [rbp+198h] BYREF

  v4 = 152;
  v82 = 0;
  v49 = 0LL;
  memset_0(v80, 0, 0x98uLL);
  memset_0(&v60, 0, 0xB0uLL);
  v48 = 0LL;
  v83 = 0;
  v47 = 0LL;
  v84 = 0;
  v41[0] = 0;
  v40 = 0;
  if ( *(_WORD *)a2 )
  {
    return (unsigned int)-1073741823;
  }
  if ( *(_WORD *)(a2 + 2) < 0x10u )
  {
    return (unsigned int)-1073741811;
  }
  Memory = 0;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    return (unsigned int)Memory;
  }
  if ( (int)HalSocRequestApi(16LL, 0LL, 2, 0x10u, &v49) < 0
    || !(unsigned __int8)guard_dispatch_icall_no_overrides((__int64)&v84, v41, &v40, &v82) )
  {
    v82 = 0;
  }
  Memory = ExtEnvAllocateMemory(v6, 0x18u, &v47);
  if ( Memory >= 0 )
  {
    v7 = v47;
    Memory = DmrEnumerateRmrrDomains(a1, a2 + 4, (__int64)v47);
    if ( Memory >= 0 )
    {
      memset_0(v50, 0, 0x68uLL);
      memset_0(v80, 0, 0x98uLL);
      memset_0(&v60, 0, 0xB0uLL);
      v50[1] = 104;
      v8 = *(LARGE_INTEGER *)(a2 + 8);
      v50[0] = 1;
      *(_QWORD *)&v49 = HalMapIoSpace(v8, 0x220uLL, MmNonCached);
      if ( !(_QWORD)v49 )
      {
        Memory = -1073741670;
        goto LABEL_88;
      }
      Memory = HalRegisterPermanentAddressUsage(v8, 0x220u);
      if ( Memory >= 0 )
      {
        LOBYTE(v4) = 0;
        v45 = *(unsigned __int16 *)(a2 + 2);
        v52 = v45 + 456;
        v54 = v80;
        v55 = &v60;
        v80[0] = IvtConfigureSettings;
        v80[1] = IvtInitializeIommu;
        v80[2] = IvtAllocateDomain;
        v80[3] = IvtFreeDomain;
        v80[4] = IvtCreateDevice;
        v80[5] = IvtDeleteDevice;
        v73 = IvtCheckForReservedRegion;
        v60 = IvtFindDevice;
        v77 = IvtEnumerateRmrrDevices;
        v9 = *(unsigned __int16 *)(a2 + 6);
        v56 = 2;
        v10 = 4;
        v57 = v9;
        v44 = v4;
        LOBYTE(v83) = 0;
        v51 = 0LL;
        v53 = 4;
        v11 = *(_QWORD *)(v49 + 8);
        v12 = v11 & 0xFFFFFFFFFFFFEEFFuLL;
        _BitScanReverse((unsigned int *)&v13, ((unsigned __int16)(*(_WORD *)(v49 + 8) & 0xEEFF) >> 8) & 0x1F);
        v43 = v13;
        v14 = *(_QWORD *)(v49 + 16);
        v15 = 1LL << (((unsigned __int8)(v14 >> 35) & 0x1Fu) + 1);
        if ( v15 > 0x100000 )
        {
          LODWORD(v15) = 0x100000;
        }
        v58 = v15;
        if ( (v14 & 0x18) == 24 && (*(_BYTE *)(a1 + 37) & 3) == 1 )
        {
          v80[15] = IvtUpdateRemappingTableEntry;
          v10 = 68;
          v53 = 68;
          v80[16] = IvtInvalidateRemappingTableEntry;
          v80[17] = IvtUpdateRemappingDestination;
        }
        if ( v82 == 2 )
        {
          v16 = 0;
          if ( (v11 & 0xC0000000000000LL) == 0xC0000000000000LL )
          {
            v16 = (v14 & 2) != 0 && (v11 & 0x80u) == 0LL && (v14 & 0x40) != 0 && (v11 & 0xE00) != 0;
          }
          if ( (v11 & 0x10) == 0 && v16 )
          {
            v46 = v13;
            v80[10] = IvtFlushDomainTb;
            v80[11] = xHalTimerWatchdogStop;
            v80[12] = xHalTimerWatchdogStop;
            v80[8] = IvtAttachDeviceDomain;
            v80[9] = IvtDetachDeviceDomain;
            v78 = IvtProcessReservedDomains;
            _BitScanReverse64(&v17, ((v11 & 0xFFFFFFFFFFFFEEFFuLL) >> 8) & 0x1F);
            v10 |= (((_DWORD)v17 << 13) + 0x2000) | 0x100;
            v53 = v10;
          }
        }
        if ( (v14 & 0x2480000000000LL) == 0x2480000000000LL && (v10 & 0x100) != 0 )
        {
          v4 = RtlIsProcessorFeaturePresent(0x3Du) != 0;
          v44 = v4;
        }
        NextDrhdDeviceScope = (_BYTE *)DmrGetNextDrhdDeviceScope(a2, 0LL);
        if ( (_BYTE)v4 )
        {
          v21 = (v14 & 0x1000000000000LL) == 0;
        }
        else
        {
          if ( NextDrhdDeviceScope
            && *NextDrhdDeviceScope == 1
            && NextDrhdDeviceScope[1] == 8
            && !NextDrhdDeviceScope[5]
            && NextDrhdDeviceScope[6] == 2
            && !NextDrhdDeviceScope[7]
            && !*(_WORD *)(a2 + 6)
            && ((unsigned int)v11 & 0x3F0000) < 0x2F0000uLL )
          {
            if ( !HalpIommuEnableGpuIdentityMapping )
            {
              v10 &= ~0x100u;
              v53 = v10;
            }
            if ( v43 )
            {
              v20 = ((v12 >> 34) & 2) == 0;
            }
            else
            {
              v20 = (v11 & 0x400000000LL) == 0;
            }
            if ( !v20 )
            {
              LOBYTE(v83) = 1;
            }
          }
          v21 = (v14 & 1) == 0;
        }
        if ( !v21 )
        {
          v10 |= 0x800u;
          v53 = v10;
        }
        if ( v84 != 6 || v40 != -67 || (v22 = 1, v41[0] > 1u) )
        {
          v22 = 0;
        }
        if ( (_BYTE)v4 )
        {
          if ( (v14 & 0x800004000000LL) == 0x800004000000LL && !v22 )
          {
            if ( (v11 & 0x1000000000000000LL) != 0 )
            {
              v10 |= 0x10000080u;
            }
            else
            {
              v10 |= 0x8000080u;
            }
            v53 = v10;
            v63 = IvtGrowPasidTable;
            v64 = IvtSetPasidAddressSpace;
            v74 = IvtMarkHiberRegions;
            v61 = IvtSetDeviceSvmCapabilities;
            v62 = IvtSetDevicePasidTable;
            v65 = IvtFlushTb;
          }
          if ( (v14 & 0x1850224000004LL) == 0x1850224000004LL )
          {
            v23 = v10;
            v10 |= 0x20u;
            v53 = v10;
            if ( (v14 & 0x80000000) != 0 )
            {
              v10 = v23 | 0x10020;
              v53 = v23 | 0x10020;
            }
            v61 = IvtSetDeviceSvmCapabilities;
            v62 = IvtSetDevicePasidTable;
            v63 = IvtGrowPasidTable;
            v64 = IvtSetPasidAddressSpace;
            v74 = IvtMarkHiberRegions;
            v67 = IvtDismissPageFault;
            v68 = IvtGetPageFault;
            v75 = IvtDrainSvmPageRequests;
            v76 = IvtCancelPageRequests;
            v65 = IvtFlushTb;
            v79 = IvtConfigureAts;
            v66 = IvtFlushDeviceTbOnly;
          }
          if ( (v14 & 4) != 0 )
          {
            v10 |= 0x1000u;
            v79 = IvtConfigureAts;
            v53 = v10;
            v65 = IvtFlushTb;
            v66 = IvtFlushDeviceTbOnly;
          }
        }
        v42 = 0;
        v24 = (_DWORD *)((unsigned __int64)&v42 & -(__int64)((_BYTE)v83 != 0));
        v25 = 1 << (2 * (v11 & 7) + 4);
        if ( v24 )
        {
          *v24 = --v25;
        }
        v26 = *v7;
        v46 = v25 - 1;
        v27 = v25 - 1 - v26;
        v59 = v27;
        if ( (v10 & 0x120) != 0 || (v10 & 0x80u) != 0 )
        {
          v10 |= 0x12u;
          v70 = IvtEnableInterrupt;
          v71 = IvtDisableInterrupt;
          v72 = IvtHandleInterrupt;
          v69 = IvtSetMessageInterruptRouting;
          v53 = v10;
        }
        if ( (int)DmrValidateDeviceScope(v19, a2) < 0 && (v10 & 0x20) != 0 )
        {
          KeBugCheckEx(0x5Cu, 0x500uLL, 3uLL, 0LL, 0LL);
        }
        Memory = ExtEnvRegisterIommu((__int64)v50, v28, &v48);
        if ( Memory >= 0 )
        {
          v29 = v48;
          v30 = v45 - 16;
          *v48 = *(_QWORD *)(a2 + 8);
          *((_DWORD *)v29 + 63) = *(unsigned __int16 *)(a2 + 6);
          v29[27] = v12;
          v29[28] = v14;
          v29[35] = v29 + 59;
          *((_DWORD *)v29 + 64) = v30;
          *((_BYTE *)v29 + 268) = *(_BYTE *)(a2 + 4) & 1;
          *((_DWORD *)v29 + 65) = v46;
          *((_DWORD *)v29 + 66) = v42;
          *((_DWORD *)v29 + 62) = v43;
          v29[26] = 0LL;
          v29[30] = v29 + 29;
          v29[29] = v29 + 29;
          v29[8] = v29 + 7;
          v29[7] = v29 + 7;
          v29[10] = v29 + 9;
          v29[9] = v29 + 9;
          v29[12] = v29 + 11;
          v29[11] = v29 + 11;
          v29[49] = IvtIommuFaultLogDeferredRoutine;
          *((_DWORD *)v29 + 92) = 275;
          v29[50] = v29;
          v29[53] = 0LL;
          v29[48] = 0LL;
          v29[56] = IvtIommuFaultLogWorkerRoutine;
          v31 = v53;
          v29[57] = v29;
          v29[54] = 0LL;
          if ( (v31 & 0x100) != 0 )
          {
            *((_BYTE *)v29 + 318) = 1;
          }
          if ( (v31 & 0x80u) != 0 )
          {
            *((_BYTE *)v29 + 360) = 1;
          }
          v32 = v44;
          *((_BYTE *)v29 + 320) = v44;
          if ( (v31 & 0x20) != 0 )
          {
            *((_BYTE *)v29 + 316) = 1;
          }
          if ( (v31 & 0x1000) != 0 )
          {
            *((_BYTE *)v29 + 317) = 1;
          }
          if ( (_BYTE)v83 )
          {
            *((_BYTE *)v29 + 319) = 1;
          }
          v33 = v29 + 44;
          *((_DWORD *)v29 + 68) = v29[28] & 1;
          v29[43] = v47;
          Memory = ExtEnvAllocateMemory(v32, (16 * v26) | 8, v29 + 44);
          if ( Memory >= 0 && (v34 = 0, (*(_DWORD *)*v33 = v26) != 0) )
          {
            do
            {
              v35 = v34 + v27;
              v36 = v34++;
              *(_DWORD *)(*v33 + 16 * v36 + 8) = v35;
            }
            while ( v34 < v26 );
          }
          else if ( Memory < 0 )
          {
            goto LABEL_87;
          }
          memmove((void *)v29[35], (const void *)(a2 + 16), (unsigned int)(v45 - 16));
        }
      }
LABEL_87:
      HalpUnmapVirtualAddress(v49, 1u, 0);
      if ( Memory >= 0 )
      {
        return (unsigned int)Memory;
      }
    }
  }
LABEL_88:
  v37 = (unsigned __int64)v47;
  if ( v47 )
  {
    DmrFreeRmrrTree((__int64)v47);
    ExtEnvFreeMemory(v38, v37);
  }
  return (unsigned int)Memory;
}
