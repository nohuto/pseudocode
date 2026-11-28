/*
 * XREFs of PciKsrPrepare @ 0x1400863C4
 * Callers:
 *     PciKsrCallback @ 0x1400861B0 (PciKsrCallback.c)
 * Callees:
 *     PciNextBusInSegment @ 0x14000ED6C (PciNextBusInSegment.c)
 *     WPP_RECORDER_SF_ @ 0x1400177D8 (WPP_RECORDER_SF_.c)
 *     PciKsrFindDataByBusAndSlot @ 0x14003767C (PciKsrFindDataByBusAndSlot.c)
 *     PciKsrGetCachedData @ 0x1400376EC (PciKsrGetCachedData.c)
 */

__int64 PciKsrPrepare()
{
  _QWORD *Pool2; // r14
  struct _MDL *v1; // r13
  __int64 v2; // rdx
  int Default; // eax
  int v4; // edx
  unsigned int CachedData; // edi
  _QWORD *v6; // rdi
  __int64 v7; // r15
  __int64 i; // rsi
  __int64 v9; // rax
  __int64 v10; // r12
  struct _MDL *PagesForMdl; // rax
  _DWORD *v12; // rdi
  int v13; // eax
  unsigned int v14; // ecx
  _QWORD *v15; // rsi
  __int64 j; // rbp
  __int64 k; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rsi
  _DWORD *v20; // r15
  int *v21; // rax
  unsigned int v23; // [rsp+70h] [rbp+8h] BYREF
  __int64 v24; // [rsp+78h] [rbp+10h] BYREF
  struct _MDL *v25; // [rsp+80h] [rbp+18h]
  __int64 v26; // [rsp+88h] [rbp+20h] BYREF

  v26 = 0LL;
  Pool2 = 0LL;
  v23 = 0;
  v1 = 0LL;
  v24 = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
  if ( PciCfgManagedBySecurePci )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v2);
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_(Default, v4, 9, 16, (__int64)&WPP_e4f6619d28e53fa660bcd7b8267063c3_Traceguids);
    }
    CachedData = -1073741637;
  }
  else
  {
    v6 = *(_QWORD **)&PciSegmentList;
    v7 = 0LL;
    if ( !*(_QWORD *)&PciSegmentList )
      goto LABEL_35;
    do
    {
      for ( i = v6[2]; i; i = PciNextBusInSegment((_QWORD *)i) )
      {
        KeWaitForSingleObject((PVOID)(i + 200), Executive, 0, 0, 0LL);
        v9 = *(_QWORD *)(i + 184);
        while ( v9 )
        {
          v9 = *(_QWORD *)(v9 + 152);
          v7 = (unsigned int)(v7 + 1);
        }
        KeSetEvent((PRKEVENT)(i + 200), 0, 0);
      }
      v6 = (_QWORD *)*v6;
    }
    while ( v6 );
    if ( (_DWORD)v7 )
    {
      v10 = (unsigned int)v7;
      Pool2 = (_QWORD *)ExAllocatePool2(64LL, 8 * v7, 1114202960LL);
      if ( Pool2
        && (PagesForMdl = MmAllocatePagesForMdlEx(
                            0LL,
                            (PHYSICAL_ADDRESS)-1LL,
                            0LL,
                            (1004 * (_DWORD)v7 + 4111) & 0xFFFFF000,
                            MmCached,
                            0x24u),
            v25 = PagesForMdl,
            (v1 = PagesForMdl) != 0LL)
        && (v12 = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u)) != 0LL )
      {
        KsrMdlToMemoryRuns(v1, &v24, 1LL, &v23);
        v13 = KsrPersistMemory(&GUID_PCI_KSR_CONTEXT, &v24, v23, &v26);
        if ( v13 >= 0 )
        {
          v12[2] &= 0xFF000000;
          v15 = *(_QWORD **)&PciSegmentList;
          *v12 = 1481655113;
          for ( v12[1] = 5; v15; v15 = (_QWORD *)*v15 )
          {
            for ( j = v15[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
            {
              KeWaitForSingleObject((PVOID)(j + 200), Executive, 0, 0, 0LL);
              for ( k = *(_QWORD *)(j + 184); k; v12[2] ^= (v12[2] ^ (v12[2] + 1)) & 0xFFFFFF )
              {
                v18 = 251 * (v12[2] & 0xFFFFFFLL);
                v12[v18 + 4] = *(_DWORD *)(k + 32);
                HIWORD(v12[v18 + 6]) = 1;
                v12[v18 + 5] = *(_DWORD *)(k + 36);
                v12[v18 + 253] = -1;
                Pool2[v12[2] & 0xFFFFFFLL] = k;
                k = *(_QWORD *)(k + 152);
              }
              KeSetEvent((PRKEVENT)(j + 200), 0, 0);
            }
          }
          qsort(
            v12 + 4,
            (unsigned int)v7,
            0x3ECuLL,
            (int (__cdecl *)(const void *, const void *))PciKsrCompareKsrDataOnBusAndSlot);
          qsort(
            Pool2,
            (unsigned int)v7,
            8uLL,
            (int (__cdecl *)(const void *, const void *))PciKsrCompareDeviceOnBusAndSlot);
          v19 = Pool2;
          v20 = v12 + 253;
          do
          {
            v21 = *(int **)(*(_QWORD *)(*v19 + 144LL) + 176LL);
            if ( v21 )
              *v20 = ((__int64)PciKsrFindDataByBusAndSlot(
                                 *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v21 + 136LL) + 324LL),
                                 v21 + 2,
                                 (__int64)(v12 + 4),
                                 v12[2] & 0xFFFFFF)
                    - 16
                    - (__int64)v12)
                   / 1004;
            ++v19;
            v20 += 251;
            --v10;
          }
          while ( v10 );
          v1 = v25;
          PciKsrShutdownContext = (__int64)v12;
          CachedData = PciKsrGetCachedData(v12);
        }
        else
        {
          v14 = 0;
          if ( v13 != -1073741637 )
            v14 = v13;
          CachedData = v14;
        }
      }
      else
      {
        CachedData = -1073741670;
      }
    }
    else
    {
LABEL_35:
      CachedData = 0;
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
  KeLeaveCriticalRegion();
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0);
  return CachedData;
}
