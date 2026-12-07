/*
 * XREFs of NvmeAdapterGetControllerLogPageSync
 * Callers:
 *     NvmeAdapterPerformFabricControllerDiscovery
 *     NvmeNamespacePopulateLogSenseInformationalExceptions
 *     NvmeNamespacePopulateLogSenseTemperature
 *     NvmeNamespaceScsiModeSenseRequest
 * Callees:
 *     BuildNvmeGetLogPageCommand
 *     McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer
 *     NvmeAdapterProcessControllerQueueRequestSync
 *     RaidAllocateNvmeSrb
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeAdapterGetControllerLogPageSync(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        char a7,
        _QWORD *a8,
        _BYTE *a9,
        _BYTE *a10)
{
  __int64 v10; // r13
  SIZE_T v11; // rbx
  char *v14; // rbp
  char *NvmeSrb; // rdi
  int v16; // esi
  char v17; // r12
  __int64 v18; // rdx
  PVOID Pool; // r15
  unsigned int v20; // r8d
  unsigned int i; // ecx
  __int64 v22; // r8
  __int64 v23; // r9
  _WORD *v24; // rdx
  const char *v25; // rbx
  __int64 v26; // rcx
  int v28; // [rsp+30h] [rbp-108h]
  int v29; // [rsp+C8h] [rbp-70h]
  int v30; // [rsp+D8h] [rbp-60h]
  int v31; // [rsp+E8h] [rbp-50h]
  char v32; // [rsp+108h] [rbp-30h]

  v10 = *(_QWORD *)(a1 + 128);
  v11 = a4;
  v14 = 0LL;
  NvmeSrb = (char *)RaidAllocateNvmeSrb(a1, 0);
  if ( NvmeSrb )
  {
    v17 = v11;
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v11, 0x52436152u, *(void **)(v10 + 8));
    if ( !Pool )
    {
      v16 = -1073741801;
LABEL_28:
      ExFreePoolWithTag(NvmeSrb, 'rSaR');
      return (unsigned int)v16;
    }
    if ( NvmeSrb[2] == 40 )
    {
      v20 = *((_DWORD *)NvmeSrb + 14);
      if ( v20 )
      {
        for ( i = 0; i < v20; ++i )
        {
          v18 = *(unsigned int *)&NvmeSrb[4 * i + 120];
          if ( (unsigned int)v18 >= 0x80 && (unsigned int)v18 < *((_DWORD *)NvmeSrb + 4) )
          {
            v14 = &NvmeSrb[v18];
            if ( *(_DWORD *)&NvmeSrb[v18] == 67 )
            {
              goto LABEL_14;
            }
          }
        }
        v14 = 0LL;
      }
    }
LABEL_14:
    LOBYTE(v18) = (*(_BYTE *)(*(_QWORD *)(a1 + 592) + 261LL) & 4) != 0;
    BuildNvmeGetLogPageCommand(*(_DWORD *)(a1 + 576), v18, a3, v11, v18, a5, v28, a7, v14 + 16);
    *((_DWORD *)NvmeSrb + 15) = v11;
    *((_QWORD *)NvmeSrb + 8) = Pool;
    *((_DWORD *)NvmeSrb + 6) = 64;
    v14[80] = 1;
    *((_WORD *)v14 + 41) = 1;
    *((_WORD *)v14 + 53) = 0;
    v16 = NvmeAdapterProcessControllerQueueRequestSync(
            *(_QWORD *)(a1 + 712),
            (__int64)NvmeSrb,
            v22,
            v23,
            1,
            0LL,
            0LL,
            0);
    if ( v16 >= 0 )
    {
      v24 = v14 + 86;
      if ( NvmeSrb[3] == 1 && (*v24 & 0xFFE) == 0 )
      {
        *a8 = Pool;
        goto LABEL_28;
      }
      if ( a9 )
      {
        *a9 = (*v24 >> 9) & 7;
      }
      if ( a10 )
      {
        *a10 = *v24 >> 1;
      }
      v16 = -1073741823;
    }
    if ( (byte_1401784BA & 1) != 0 )
    {
      v25 = (const char *)&dword_14015881C;
      v26 = *((unsigned __int16 *)v14 + 43);
      if ( *(_QWORD *)(a1 + 752) )
      {
        v25 = *(const char **)(a1 + 752);
      }
      v32 = (unsigned __int16)v26 >> 1;
      LOWORD(v26) = (unsigned __int16)v26 >> 9;
      LOBYTE(v26) = v26 & 7;
      McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer(
        v26,
        a3,
        a1 + 841,
        *(_DWORD *)(v10 + 56),
        v10 + 1048,
        *(const wchar_t **)(v10 + 1032),
        *(const char **)(a1 + 792),
        *(_WORD *)(a1 + 4),
        0,
        *(_BYTE *)(a1 + 744),
        v25,
        (const char *)(a1 + 800),
        (const char *)(a1 + 841),
        "Get Log Page command",
        "NamespaceId",
        -1,
        "LogPageIdentifier",
        a3,
        "LogPageSize",
        v17,
        "LogPageOffset",
        a5,
        "LogSpecificIdentifier",
        0,
        byte_1401570AC,
        v29,
        byte_1401570AC,
        v30,
        byte_1401570AC,
        v31,
        v16,
        NvmeSrb[3],
        v26,
        v32);
    }
    ExFreePoolWithTag(Pool, 'RCaR');
    goto LABEL_28;
  }
  return (unsigned int)-1073741801;
}
