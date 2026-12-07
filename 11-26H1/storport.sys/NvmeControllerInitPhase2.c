/*
 * XREFs of NvmeControllerInitPhase2
 * Callers:
 *     NvmeControllerAdvancedInitialize
 *     NvmeControllerPowerUp
 *     NvmeControllerReinitialize
 * Callees:
 *     __security_check_cookie
 *     NvmeControllerConfigureCQIoPolling
 *     NvmeControllerGetFeaturesSupportedCacheCapabilities
 *     NvmeControllerGetInterruptMessageInfo
 *     NvmeControllerInitHostMemoryBuffer
 *     NvmeControllerInitializePerfOptions
 *     NvmeControllerIoQueuesCreation
 *     NvmeControllerIoQueuesInitialize
 *     NvmeControllerIoSqToCqMapping
 *     NvmeControllerProcessorToSqMapping
 *     NvmeControllerSetArbitration
 *     NvmeControllerSetInterruptCoalescing
 *     NvmeControllerSetIoQueueCount
 *     StorpMarkDeviceFailed
 */

__int64 __fastcall NvmeControllerInitPhase2(__int64 a1, __int64 a2, char a3)
{
  char v4; // r14
  bool v6; // si
  __int64 v7; // rax
  __int64 v8; // rcx
  int InterruptMessageInfo; // edi
  const wchar_t *v10; // rcx
  __int64 v11; // rsi
  __int16 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v16; // [rsp+50h] [rbp-48h] BYREF
  __int64 v17; // [rsp+58h] [rbp-40h] BYREF
  int v18; // [rsp+60h] [rbp-38h]
  int v19; // [rsp+64h] [rbp-34h]

  v4 = a2;
  v16 = 0LL;
  v19 = 0;
  v6 = 0;
  if ( !*(_DWORD *)(a1 + 656) )
  {
    v7 = *(_QWORD *)(a1 + 592);
    if ( v7 )
    {
      v6 = *(_DWORD *)(v7 + 516) == 0;
    }
  }
  if ( (_BYTE)a2 )
  {
    v8 = *(_QWORD *)(a1 + 128);
    if ( (*(_DWORD *)(v8 + 144) & 0x1000LL) != 0 && (*(_DWORD *)(v8 + 416) & 0x200) == 0 )
    {
      InterruptMessageInfo = NvmeControllerGetInterruptMessageInfo(a1);
      if ( InterruptMessageInfo < 0 )
      {
        *(_DWORD *)(a1 + 1192) = 33;
        v10 = L"Get interrupt information failed";
        goto LABEL_41;
      }
    }
  }
  if ( !v6 )
  {
    v11 = a1 + 1048;
    if ( (*(_QWORD *)(a1 + 968) & 0x2000LL) != 0 && *(_QWORD *)v11 )
    {
      *(_DWORD *)(*(_QWORD *)v11 + 92LL) = 0xFFFF;
    }
    LOBYTE(a2) = v4 == 0;
    InterruptMessageInfo = NvmeControllerSetIoQueueCount(a1, a2, a3);
    if ( InterruptMessageInfo < 0 )
    {
      *(_DWORD *)(a1 + 1192) = 12;
      v10 = L"Set IO queue count failed";
      goto LABEL_41;
    }
    if ( !*(_WORD *)(a1 + 26) || !*(_WORD *)(a1 + 22) )
    {
      *(_DWORD *)(a1 + 1192) = 12;
      goto LABEL_45;
    }
    if ( *(_QWORD *)v11 && (*(_DWORD *)(*(_QWORD *)v11 + 24LL) & 4) == 0 && *(_BYTE *)(a1 + 1728) != 1 )
    {
      NvmeControllerSetInterruptCoalescing((_SLIST_HEADER *)a1, a3);
      NvmeControllerSetArbitration((_SLIST_HEADER *)a1, a3);
    }
    if ( v4 )
    {
      if ( (*(_QWORD *)(a1 + 968) & 0x800000LL) == 0
        && *(_BYTE *)(a1 + 1728) != 1
        && !NvmeControllerInitializePerfOptions(a1) )
      {
        *(_WORD *)(a1 + 26) = 0;
        v10 = L"Initialize perf options failed";
        *(_WORD *)(a1 + 22) = 0;
        InterruptMessageInfo = -1073741595;
        *(_DWORD *)(a1 + 1192) = 21;
        goto LABEL_41;
      }
      InterruptMessageInfo = NvmeControllerIoQueuesInitialize(a1);
      if ( InterruptMessageInfo < 0 )
      {
        *(_DWORD *)(a1 + 1192) = 13;
        v10 = L"Initialize IO queues failed";
        goto LABEL_41;
      }
      InterruptMessageInfo = NvmeControllerIoSqToCqMapping(a1);
      if ( InterruptMessageInfo < 0 )
      {
        *(_DWORD *)(a1 + 1192) = 32;
        v10 = L"IO queues mapping failed";
        goto LABEL_41;
      }
      InterruptMessageInfo = NvmeControllerProcessorToSqMapping(a1);
      if ( InterruptMessageInfo < 0 )
      {
        *(_DWORD *)(a1 + 1192) = 32;
        v10 = L"Processor to SQ mapping failed";
        goto LABEL_41;
      }
      NvmeControllerConfigureCQIoPolling(a1);
    }
    if ( *(_WORD *)(a1 + 26) && *(_WORD *)(a1 + 22) )
    {
      if ( (!*(_QWORD *)v11 || (*(_DWORD *)(*(_QWORD *)v11 + 96LL) & 4) == 0) && !a3 )
      {
        InterruptMessageInfo = -1073741822;
        v10 = L"IO queues async creation failed";
LABEL_41:
        v12 = *(_WORD *)(a1 + 1192);
        v17 = *(_QWORD *)(a1 + 968);
        v18 = *(_DWORD *)(a1 + 1192);
        StorpMarkDeviceFailed(*(_QWORD *)(a1 + 128), 0LL, 0, v12, v10, 8u, &v16, 0x10u, &v17);
        v13 = *(_QWORD *)(a1 + 1288);
        if ( v13 )
        {
          ++*(_DWORD *)(v13 + 20);
        }
        return (unsigned int)InterruptMessageInfo;
      }
      InterruptMessageInfo = NvmeControllerIoQueuesCreation(a1, a3);
      if ( InterruptMessageInfo < 0 )
      {
        v10 = L"IO queues sync creation failed";
        goto LABEL_41;
      }
    }
  }
  NvmeControllerInitHostMemoryBuffer((_SLIST_HEADER *)a1, a3);
  NvmeControllerGetFeaturesSupportedCacheCapabilities(a1, a3);
  InterruptMessageInfo = 0;
LABEL_45:
  v14 = *(_QWORD *)(a1 + 1288);
  if ( v14 )
  {
    ++*(_DWORD *)(v14 + 16);
  }
  return (unsigned int)InterruptMessageInfo;
}
