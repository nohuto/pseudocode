/*
 * XREFs of NvmeControllerEssentialInitialize
 * Callers:
 *     NvmeAdapterStartMiniport
 * Callees:
 *     __security_check_cookie
 *     NvmeControllerAllocateInternalBuffer
 *     NvmeControllerCreateAdminQueue
 *     NvmeControllerCreateExtendedCommandPool
 *     NvmeControllerGetMaxTransferSize
 *     NvmeControllerGetReadyTimeout
 *     NvmeControllerInitPhase1
 *     NvmeControllerReset
 *     NvmeGetDeviceBaseEx
 *     NvmeGetRegistrySettings
 *     RaidAllocatePool
 *     RtlStringCbCopyA
 *     RtlStringCbPrintfA
 */

__int64 __fastcall NvmeControllerEssentialInitialize(PHYSICAL_ADDRESS *DeferredContext, char a2)
{
  PHYSICAL_ADDRESS v2; // r8
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 result; // rax
  __int64 v8; // rsi
  void *QuadPart; // rcx
  SIZE_T v10; // rdx
  size_t v11; // rsi
  char *Pool; // rax
  PHYSICAL_ADDRESS *v13; // r8
  PHYSICAL_ADDRESS v14; // r10
  unsigned __int64 v15; // r9
  unsigned int v16; // r10d
  unsigned int i; // edx
  __int64 v18; // r9
  PHYSICAL_ADDRESS v19; // rax
  unsigned __int64 QuadPart_high; // rcx
  int v21; // eax
  unsigned int v22; // edx
  PHYSICAL_ADDRESS v23; // rax
  unsigned int v24; // ecx
  bool v25; // zf
  int v26; // edx
  char v27; // dl
  int MaxTransferSize; // eax
  unsigned int v29; // eax
  char v30; // cl
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-D8h]
  char pszDest[128]; // [rsp+50h] [rbp-A8h] BYREF

  v2 = DeferredContext[16];
  v5 = *(_QWORD *)(v2.QuadPart + 592);
  v6 = v2.QuadPart + 176;
  if ( !v5 )
  {
    return 3221225860LL;
  }
  WORD2(DeferredContext[117].QuadPart) = *(_WORD *)(v5 + 8);
  HIWORD(DeferredContext[117].QuadPart) = *(_WORD *)(v5 + 10);
  LOBYTE(DeferredContext[118].LowPart) = *(_BYTE *)(v5 + 16);
  RtlStringCbPrintfA(
    pszDest,
    0x80uLL,
    "Segment:%u Bus:%u Device:%u Function:%u",
    (unsigned __int16)(*(_DWORD *)(v2.QuadPart + 584) >> 8),
    (unsigned __int8)*(_DWORD *)(v2.QuadPart + 584),
    **(unsigned __int16 **)(v2.QuadPart + 592),
    *(unsigned __int16 *)(*(_QWORD *)(v2.QuadPart + 592) + 2LL));
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( pszDest[v8] );
  QuadPart = (void *)DeferredContext[94].QuadPart;
  if ( QuadPart )
  {
    ExFreePoolWithTag(QuadPart, 'RCaR');
  }
  v10 = (unsigned int)(v8 + 1);
  v11 = v10;
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v10, 0x52436152u, *(void **)(DeferredContext[16].QuadPart + 8));
  DeferredContext[94].QuadPart = (__int64)Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  RtlStringCbCopyA(Pool, v11, pszDest);
  v13 = 0LL;
  v14.QuadPart = *(_DWORD *)(v5 + 24) & 0xFFFFC000;
  DeferredContext[116] = v14;
  v15 = v14.QuadPart | ((unsigned __int64)*(unsigned int *)(v5 + 28) << 32);
  DeferredContext[116].QuadPart = v15;
  v16 = *(_DWORD *)(v6 + 52);
  if ( v16 )
  {
    for ( i = 0; i < v16; ++i )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v6 + 56) + 16LL * i) == v15 )
      {
        _mm_lfence();
        v18 = *(_QWORD *)(v6 + 56);
        LODWORD(NumberOfBytes) = *(_DWORD *)(v18 + 16LL * i + 8);
        v13 = (PHYSICAL_ADDRESS *)NvmeGetDeviceBaseEx(
                                    DeferredContext[16].QuadPart,
                                    *(_DWORD *)(v6 + 8),
                                    *(_DWORD *)(v6 + 4),
                                    *(_QWORD *)(v18 + 16LL * i),
                                    NumberOfBytes,
                                    *(_BYTE *)(v18 + 16LL * i + 12) == 0).QuadPart;
        break;
      }
    }
  }
  DeferredContext[115].QuadPart = (__int64)v13;
  if ( !v13 )
  {
    DeferredContext[149].LowPart = 4;
    return 3221225858LL;
  }
  v19 = DeferredContext[115];
  DeferredContext[73] = *v13;
  QuadPart_high = HIDWORD(DeferredContext[73].QuadPart);
  DeferredContext[72].LowPart = *(_DWORD *)(v19.QuadPart + 8);
  DeferredContext[152].LowPart = 4 << (QuadPart_high & 0xF);
  DeferredContext[152].HighPart = NvmeControllerGetReadyTimeout((__int64)DeferredContext);
  if ( !a2 )
  {
    NvmeGetRegistrySettings((__int64)DeferredContext);
  }
  v21 = 3;
  v22 = 1024;
  if ( *(_DWORD *)(v6 + 20) != 1 )
  {
    v21 = 1;
  }
  DeferredContext[113].LowPart = v21;
  v23 = DeferredContext[131];
  HIWORD(DeferredContext->QuadPart) = 256;
  if ( *(_DWORD *)(v23.QuadPart + 4) )
  {
    v22 = *(_DWORD *)(v23.QuadPart + 4);
  }
  else if ( PhysicalMemorySize )
  {
    if ( (unsigned __int64)PhysicalMemorySize < 0x800000000LL )
    {
      if ( (unsigned __int64)PhysicalMemorySize <= 0x1000000000LL )
      {
        goto LABEL_29;
      }
    }
    else if ( (unsigned __int64)PhysicalMemorySize <= 0x1000000000LL )
    {
      v22 = 2048;
      goto LABEL_29;
    }
    v22 = 4096;
  }
LABEL_29:
  v24 = (unsigned __int16)DeferredContext[73].LowPart + 1;
  if ( v22 < v24 )
  {
    v24 = v22;
  }
  DeferredContext[1].LowPart = v24;
  v25 = *(_DWORD *)(v6 + 20) == 1;
  *(_DWORD *)(v6 + 48) = 3;
  *(_BYTE *)(v6 + 81) = 1;
  *(_BYTE *)(v6 + 145) = 0;
  *(_DWORD *)(v6 + 148) = 1;
  *(_DWORD *)(v6 + 160) = v25 + 1;
  v25 = *(_BYTE *)(v6 + 144) == 0x80;
  *(_DWORD *)(v6 + 216) = 0;
  if ( v25 )
  {
    *(_BYTE *)(v6 + 144) = 2;
  }
  v26 = *(_DWORD *)(v6 + 220) | 0x2B;
  *(_BYTE *)(v6 + 147) = 0;
  *(_DWORD *)(v6 + 220) = v26;
  if ( (*(_DWORD *)(DeferredContext[131].QuadPart + 24) & 2) == 0 )
  {
    *(_DWORD *)(v6 + 220) = v26 | 4;
  }
  *(_DWORD *)(v6 + 24) = 0x200000;
  result = NvmeControllerCreateAdminQueue(DeferredContext);
  if ( (int)result >= 0 )
  {
    if ( a2
      || (result = NvmeControllerAllocateInternalBuffer(DeferredContext, v6), (int)result >= 0)
      && ((*(_DWORD *)(DeferredContext[16].QuadPart + 992) & 8) == 0
       || (*(_DWORD *)(DeferredContext[131].QuadPart + 24) & 8) == 0
        ? (DeferredContext[17].QuadPart &= ~0x100000000uLL)
        : (DeferredContext[17].QuadPart |= 0x100000000uLL),
          result = NvmeControllerCreateExtendedCommandPool((_SLIST_HEADER *)DeferredContext),
          (int)result >= 0) )
    {
      result = NvmeControllerReset((__int64)DeferredContext, v27, 1);
      if ( (int)result >= 0 )
      {
        result = NvmeControllerInitPhase1(DeferredContext, 1);
        if ( (int)result >= 0 )
        {
          MaxTransferSize = NvmeControllerGetMaxTransferSize((__int64)DeferredContext);
          DeferredContext[77].HighPart = MaxTransferSize;
          *(_DWORD *)(v6 + 24) = MaxTransferSize;
          v29 = 0xA00000u / DeferredContext[77].HighPart;
          if ( v29 >= 0x20 )
          {
            v30 = 32;
          }
          else
          {
            v30 = 10;
            if ( v29 > 0xA )
            {
              v30 = 0xA00000u / DeferredContext[77].HighPart;
            }
          }
          BYTE2(DeferredContext[216].u.LowPart) = v30;
          *(_DWORD *)(v6 + 28) = 513;
          *(_BYTE *)(v6 + 72) = 1;
          *(_BYTE *)(v6 + 97) = 1;
          *(_BYTE *)(v6 + 146) = -1;
          *(_DWORD *)(v6 + 212) = 32;
          *(_DWORD *)(v6 + 204) = 32;
          *(_DWORD *)(v6 + 208) = 32;
          DeferredContext[121].QuadPart &= ~2uLL;
          return 0LL;
        }
      }
      else
      {
        DeferredContext[149].LowPart = 5;
      }
    }
  }
  return result;
}
