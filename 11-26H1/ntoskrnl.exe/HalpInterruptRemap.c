/*
 * XREFs of HalpInterruptRemap
 * Callers:
 *     HaliAddInterruptRemapping
 *     HalpInterruptConnect
 *     HalpIommuConfigureInterrupt
 *     HalpTimerConfigureInterrupt
 * Callees:
 *     HalpHvMapDeviceMsiRange
 *     HalpHvMapIoApicDeviceInterrupt
 *     HalpInterruptApplyOverrides
 *     HalpInterruptDestinationToTarget
 *     HalpInterruptFindBestRouting
 *     HalpInterruptGsiToLine
 *     HalpInterruptLookupController
 *     HalpInterruptModel
 *     HalpInterruptRemapUpdateDeliveryMode
 *     HalpInterruptSetProblemEx
 *     HalpInterruptSetRemappedLineStateInternal
 *     HalpIommuUpdateRemappingTableEntry
 *     HalpIrtAllocateIndex
 *     HalpIrtFreeIndex
 *     HalpPopulateMsiMessages
 */

__int64 __fastcall HalpInterruptRemap(unsigned int a1, unsigned int a2, __int64 a3, char a4, __int64 a5, ULONG a6)
{
  int *v6; // rsi
  char v7; // al
  unsigned int *v8; // r15
  int *v9; // r10
  __int64 v10; // r14
  unsigned __int64 v11; // r8
  unsigned int v12; // r11d
  __int128 *v13; // rcx
  unsigned int v14; // edi
  unsigned int v15; // r12d
  int v16; // eax
  int BestRouting; // ebx
  int v18; // eax
  int v20; // edx
  int v21; // r8d
  unsigned int i; // ebx
  __int64 v23; // rcx
  int v24; // edx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  unsigned int v28; // ecx
  __int64 v29; // rcx
  ULONG_PTR v30; // r13
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned int v34; // edx
  int v35; // eax
  int v36; // eax
  unsigned int v37; // [rsp+28h] [rbp-79h]
  unsigned int v38; // [rsp+48h] [rbp-59h] BYREF
  __int128 v39; // [rsp+50h] [rbp-51h] BYREF
  __int64 v40; // [rsp+60h] [rbp-41h]
  __int128 v41; // [rsp+68h] [rbp-39h] BYREF
  __int128 v42; // [rsp+78h] [rbp-29h] BYREF
  __int128 v43; // [rsp+88h] [rbp-19h]
  __int64 v44; // [rsp+98h] [rbp-9h]
  unsigned int v46; // [rsp+100h] [rbp+5Fh]
  char v48; // [rsp+110h] [rbp+6Fh]

  v48 = a4;
  v46 = a2;
  v6 = (int *)a5;
  *(_QWORD *)&v39 = 1LL;
  v41 = 0LL;
  v38 = -1;
  v7 = *(_BYTE *)(a5 + 8);
  v8 = (unsigned int *)(a5 + 40);
  v9 = (int *)a3;
  *(_QWORD *)((char *)&v39 + 4) = 0LL;
  v10 = a5 + 24;
  v11 = (unsigned __int64)*(unsigned __int8 *)(a5 + 4) >> 4;
  v42 = 0LL;
  v12 = a1;
  LODWORD(v42) = -1;
  v13 = &HalpHwToSwIrqlMap;
  v40 = a5 + 40;
  *((_BYTE *)&HalpHwToSwIrqlMap + v11) = v7;
  v14 = -1;
  v15 = a6;
  v44 = 0LL;
  LODWORD(v41) = v6[3];
  DWORD2(v41) = v6[4];
  LODWORD(v44) = v6[1];
  v16 = *v6;
  *((_QWORD *)&v39 + 1) = v10;
  HIDWORD(v41) = 16;
  DWORD1(v42) = 1;
  v43 = 0LL;
  if ( !v16 )
  {
    v28 = v6[14];
    a5 = 0LL;
    if ( (int)HalpInterruptGsiToLine(v28, &a5) >= 0 )
    {
      HalpInterruptApplyOverrides((__int64)&a5, &v41, (_DWORD *)&v41 + 2);
      if ( (_DWORD)v41 == 3 )
      {
        BYTE4(v41) = 1;
        DWORD2(v41) = 0;
        LODWORD(v41) = 2;
      }
      else if ( (_DWORD)v41 == 4 )
      {
        BYTE4(v41) = 1;
        DWORD2(v41) = 0;
        LODWORD(v41) = 1;
      }
      else
      {
        BYTE4(v41) = 0;
      }
      v30 = HalpInterruptLookupController(a5);
      if ( v30 )
      {
        BestRouting = HalpInterruptDestinationToTarget(v29, (__int64)&v39, (_DWORD *)&v42 + 2);
        if ( BestRouting < 0 )
        {
          v37 = 2894;
          goto LABEL_17;
        }
        BestRouting = HalpInterruptFindBestRouting((int *)&a5, v42, (__int64)&v42);
        if ( BestRouting < 0 )
        {
          return (unsigned int)BestRouting;
        }
        HalpInterruptRemapUpdateDeliveryMode((__int64)v6, (__int64)&v41);
        if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) != 0
          && (unsigned int)HalpInterruptModel(HalpInterruptController, v31, v32, v33) == 1 )
        {
          v34 = *v8;
          if ( (*v8 & 0x40000000) == 0 )
          {
            v35 = HalpIrtAllocateIndex(&v38, 1u, a1, v46, a3, v48, v6);
            BestRouting = v35;
            if ( v35 < 0 )
            {
              HalpInterruptSetProblemEx(
                0LL,
                31,
                v35,
                (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
                0xB77u);
              goto LABEL_8;
            }
            v14 = v38;
            v34 = v38 & 0x3FFFFFFF | *v8 & 0xC0000000;
            *v8 = v34;
          }
          HalpIommuUpdateRemappingTableEntry(0, v34 & 0x3FFFFFFF, (__int64)&v41);
          v36 = *v8 & 0x3FFFFFFF;
          DWORD2(v42) = 7;
          LODWORD(v43) = v36;
          v10 = (__int64)(v6 + 6);
        }
        if ( qword_140FBC2C8 )
        {
          v26 = HalpHvMapIoApicDeviceInterrupt(*(_DWORD *)(v30 + 256), (__int64)&v41, v10);
          BestRouting = v26;
          if ( v26 < 0 )
          {
            v37 = 2965;
            goto LABEL_25;
          }
        }
        HIDWORD(v41) &= ~0x10u;
        v27 = HalpInterruptSetRemappedLineStateInternal(v30, (int *)&a5, (__int64)&v41);
        goto LABEL_51;
      }
      HalpInterruptSetProblemEx(0LL, 17, 1, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xB3Fu);
    }
    else
    {
      HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xB12u);
    }
    return (unsigned int)-1073741811;
  }
  if ( v16 != 3 )
  {
    BestRouting = -1073741823;
    HalpInterruptSetProblemEx(0LL, 19, 2, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xBAEu);
    return (unsigned int)BestRouting;
  }
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) == 0 )
  {
LABEL_22:
    if ( qword_140FBC2C8 )
    {
      v26 = HalpHvMapDeviceMsiRange(v12, a2, v9, a4, (__int64)v6, v15);
      BestRouting = v26;
      if ( v26 < 0 )
      {
        v37 = 2791;
LABEL_25:
        v21 = v26;
        v20 = 31;
        goto LABEL_18;
      }
      return 0;
    }
    v27 = HalpPopulateMsiMessages((__int64)&v39, (__int64)v6, v15);
LABEL_51:
    BestRouting = v27;
    if ( v27 < 0 )
    {
      goto LABEL_9;
    }
    return 0;
  }
  if ( (*v8 & 0x40000000) != 0 )
  {
    v14 = *v8 & 0x3FFFFFFF;
    goto LABEL_15;
  }
  v18 = HalpIrtAllocateIndex(&v38, a6, v12, a2, (__int64)v9, a4, v6);
  BestRouting = v18;
  if ( v18 >= 0 )
  {
    v14 = v38;
LABEL_15:
    BestRouting = HalpInterruptDestinationToTarget((__int64)v13, (__int64)&v39, (_DWORD *)&v42 + 2);
    if ( BestRouting < 0 )
    {
      v37 = 2758;
LABEL_17:
      v20 = 19;
      v21 = 1;
LABEL_18:
      HalpInterruptSetProblemEx(0LL, v20, v21, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", v37);
      goto LABEL_9;
    }
    HalpInterruptRemapUpdateDeliveryMode((__int64)v6, (__int64)&v41);
    for ( i = 0; i < v15; ++i )
    {
      v23 = 22LL * i;
      v24 = v6[v23 + 10] ^ (v6[v23 + 10] ^ (i + v14)) & 0x3FFFFFFF;
      v25 = v6[v23 + 1];
      v6[v23 + 10] = v24;
      LODWORD(v44) = v25;
      HalpIommuUpdateRemappingTableEntry(1, v24 & 0x3FFFFFFF, (__int64)&v41);
    }
    v12 = a1;
    a2 = v46;
    v9 = (int *)a3;
    a4 = v48;
    goto LABEL_22;
  }
  HalpInterruptSetProblemEx(0LL, 31, v18, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xAB6u);
LABEL_8:
  v14 = v38;
LABEL_9:
  if ( v14 != -1 && (*v8 & 0x40000000) == 0 )
  {
    HalpIrtFreeIndex(v14, v15, *v6);
  }
  return (unsigned int)BestRouting;
}
