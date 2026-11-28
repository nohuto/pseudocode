/*
 * XREFs of NtfsFsQuotaQueryInfo @ 0x1400E67C0
 * Callers:
 *     NtfsCommonQueryQuota @ 0x1400E4C10 (NtfsCommonQueryQuota.c)
 *     NtfsQueryQuotaUserSidList @ 0x1400E76C8 (NtfsQueryQuotaUserSidList.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_878418235__private_IsEnabledDeviceUsageNoInline @ 0x14004D3A8 (Feature_878418235__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsPackQuotaInfo @ 0x1400E7080 (NtfsPackQuotaInfo.c)
 *     NtOfsFreeReadContext @ 0x140195650 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1401957EC (NtOfsReadRecords.c)
 */

__int64 __fastcall NtfsFsQuotaQueryInfo(int a1, __int64 a2, int a3, char a4, unsigned int **a5, _DWORD *a6, __int64 a7)
{
  _DWORD *v9; // r14
  unsigned int *v11; // rdi
  PVOID PoolWithTag; // rsi
  int Records; // ebx
  __int64 v15; // rbx
  void *v16; // rsi
  ULONG v17; // eax
  int v18; // [rsp+50h] [rbp-88h]
  __int64 v19; // [rsp+58h] [rbp-80h] BYREF
  PVOID P; // [rsp+60h] [rbp-78h]
  int v21; // [rsp+68h] [rbp-70h]
  int v22; // [rsp+6Ch] [rbp-6Ch]
  _DWORD **v23; // [rsp+70h] [rbp-68h]
  __int64 v24[2]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v25; // [rsp+88h] [rbp-50h]
  __int64 v26; // [rsp+90h] [rbp-48h]
  __int64 v27; // [rsp+98h] [rbp-40h]
  unsigned int *v28; // [rsp+A0h] [rbp-38h]
  PVOID v31; // [rsp+100h] [rbp+28h]

  *(_OWORD *)v24 = 0LL;
  v25 = 0LL;
  LODWORD(v26) = 0;
  v22 = 0;
  LODWORD(v19) = 1;
  P = 0LL;
  v9 = a6;
  v18 = *a6;
  v11 = *a5;
  if ( *a6 < 0x38u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x2A0592u);
    return 3221225507LL;
  }
  if ( !*(_QWORD *)(a2 + 136) )
    return 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 0x5146744Eu);
  v31 = PoolWithTag;
  LODWORD(a6) = a3 + 1;
  if ( (unsigned int)(a3 + 1) < 0x100 )
    LODWORD(a6) = 256;
  v21 = 4;
  v23 = &a6;
  while ( 1 )
  {
    Records = NtOfsReadRecords(
                a1,
                *(_QWORD *)(a2 + 136),
                (__int64)DummyCompareValues,
                0LL,
                (__int64)&v19,
                (__int64)v24,
                120,
                PoolWithTag);
    if ( Records < 0 )
      break;
    if ( !(unsigned int)Feature_878418235__private_IsEnabledDeviceUsageNoInline() || (_DWORD)v19 )
    {
      v27 = 0LL;
      v15 = v26;
      if ( !(unsigned int)Feature_878418235__private_IsEnabledDeviceUsageNoInline() )
      {
        v16 = (void *)(v15 + 48);
        goto LABEL_19;
      }
      if ( (unsigned int)v25 >= 0x38 )
      {
        v16 = (void *)(v15 + 48);
        if ( RtlValidSid((PSID)(v15 + 48)) && (v17 = RtlLengthSid((PSID)(v15 + 48)), (unsigned int)v25 >= v17 + 48) )
        {
LABEL_19:
          if ( (*(_DWORD *)(v15 + 4) & 4) == 0 )
          {
            Records = NtfsPackQuotaInfo(v16);
            if ( Records < 0 || (LODWORD(a6) = *(_DWORD *)v24[1], a4) )
            {
              PoolWithTag = v31;
              break;
            }
            *a5 = v11;
            v11 = (unsigned int *)((char *)v11 + *v11);
            v28 = v11;
          }
          PoolWithTag = v31;
        }
        else
        {
          PoolWithTag = v31;
        }
      }
    }
  }
  if ( v18 == *v9 )
  {
    if ( Records != -2147483643 )
    {
      Records = -2147483622;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x8000001A, 0x2A061Fu);
    }
  }
  else
  {
    Records = 0;
    if ( !a4 )
      **a5 = 0;
    if ( a7 )
      *(_DWORD *)(a7 + 96) = (_DWORD)a6;
    *v9 = v18;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( P )
    NtOfsFreeReadContext(P);
  return (unsigned int)Records;
}
