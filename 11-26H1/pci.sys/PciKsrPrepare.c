/*
 * XREFs of PciKsrPrepare
 * Callers:
 *     PciKsrCallback
 * Callees:
 *     PciKsrFindDataByBusAndSlot
 *     PciKsrGetCachedData
 *     PciNextBusInSegment
 *     WPP_RECORDER_SF_
 */

__int64 PciKsrPrepare()
{
  _QWORD *Pool2; // r14
  _MDL *v1; // r13
  RECORDER_LOG Default; // rax
  unsigned int CachedData; // edi
  _QWORD *v4; // rdi
  __int64 v5; // r15
  __int64 i; // rsi
  __int64 v7; // rax
  __int64 v8; // r12
  _MDL *PagesForMdl; // rax
  _DWORD *v10; // rdi
  int v11; // eax
  unsigned int v12; // ecx
  _QWORD *v13; // rsi
  __int64 j; // rbp
  __int64 k; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rsi
  _DWORD *v18; // r15
  int *v19; // rax
  unsigned int v21; // [rsp+70h] [rbp+8h] BYREF
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF
  _MDL *v23; // [rsp+80h] [rbp+18h]
  __int64 v24; // [rsp+88h] [rbp+20h] BYREF

  v24 = 0LL;
  Pool2 = 0LL;
  v21 = 0;
  v1 = 0LL;
  v22 = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  if ( PciCfgManagedBySecurePci )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_(Default, 2u, 9u, 0x10u, (LPGUID)&WPP_e4f6619d28e53fa660bcd7b8267063c3_Traceguids);
    }
    CachedData = -1073741637;
  }
  else
  {
    v4 = *(_QWORD **)&PciSegmentList;
    v5 = 0LL;
    if ( !*(_QWORD *)&PciSegmentList )
    {
      goto LABEL_35;
    }
    do
    {
      for ( i = v4[2]; i; i = PciNextBusInSegment((_QWORD *)i) )
      {
        KeWaitForSingleObject((PVOID)(i + 200), Executive, 0, 0, 0LL);
        v7 = *(_QWORD *)(i + 184);
        while ( v7 )
        {
          v7 = *(_QWORD *)(v7 + 152);
          v5 = (unsigned int)(v5 + 1);
        }
        KeSetEvent((PRKEVENT)(i + 200), 0, 0);
      }
      v4 = (_QWORD *)*v4;
    }
    while ( v4 );
    if ( (_DWORD)v5 )
    {
      v8 = (unsigned int)v5;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v5, 'BicP');
      if ( Pool2
        && (PagesForMdl = MmAllocatePagesForMdlEx(
                            0LL,
                            (PHYSICAL_ADDRESS)-1LL,
                            0LL,
                            (1004 * (_DWORD)v5 + 4111) & 0xFFFFF000,
                            MmCached,
                            0x24u),
            v23 = PagesForMdl,
            (v1 = PagesForMdl) != 0LL)
        && (v10 = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u)) != 0LL )
      {
        KsrMdlToMemoryRuns((__int64)v1, (__int64)&v22, 1LL, (__int64)&v21);
        v11 = KsrPersistMemory((__int64)&GUID_PCI_KSR_CONTEXT, (__int64)&v22, v21, (__int64)&v24);
        if ( v11 >= 0 )
        {
          v10[2] &= 0xFF000000;
          v13 = *(_QWORD **)&PciSegmentList;
          *v10 = 1481655113;
          for ( v10[1] = 5; v13; v13 = (_QWORD *)*v13 )
          {
            for ( j = v13[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
            {
              KeWaitForSingleObject((PVOID)(j + 200), Executive, 0, 0, 0LL);
              for ( k = *(_QWORD *)(j + 184); k; v10[2] ^= (v10[2] ^ (v10[2] + 1)) & 0xFFFFFF )
              {
                v16 = 251 * (v10[2] & 0xFFFFFFLL);
                v10[v16 + 4] = *(_DWORD *)(k + 32);
                HIWORD(v10[v16 + 6]) = 1;
                v10[v16 + 5] = *(_DWORD *)(k + 36);
                v10[v16 + 253] = -1;
                Pool2[v10[2] & 0xFFFFFFLL] = k;
                k = *(_QWORD *)(k + 152);
              }
              KeSetEvent((PRKEVENT)(j + 200), 0, 0);
            }
          }
          qsort(
            v10 + 4,
            (unsigned int)v5,
            0x3ECuLL,
            (int (__cdecl *)(const void *, const void *))PciKsrCompareKsrDataOnBusAndSlot);
          qsort(
            Pool2,
            (unsigned int)v5,
            8uLL,
            (int (__cdecl *)(const void *, const void *))PciKsrCompareDeviceOnBusAndSlot);
          v17 = Pool2;
          v18 = v10 + 253;
          do
          {
            v19 = *(int **)(*(_QWORD *)(*v17 + 144LL) + 176LL);
            if ( v19 )
            {
              *v18 = ((__int64)PciKsrFindDataByBusAndSlot(
                                 *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v19 + 136LL) + 324LL),
                                 v19 + 2,
                                 (__int64)(v10 + 4),
                                 v10[2] & 0xFFFFFF)
                    - 16
                    - (__int64)v10)
                   / 1004;
            }
            ++v17;
            v18 += 251;
            --v8;
          }
          while ( v8 );
          v1 = v23;
          PciKsrShutdownContext = (__int64)v10;
          CachedData = PciKsrGetCachedData(v10);
        }
        else
        {
          v12 = 0;
          if ( v11 != -1073741637 )
          {
            v12 = v11;
          }
          CachedData = v12;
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
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return CachedData;
}
