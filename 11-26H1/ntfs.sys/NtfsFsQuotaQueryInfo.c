/*
 * XREFs of NtfsFsQuotaQueryInfo
 * Callers:
 *     NtfsCommonQueryQuota
 *     NtfsQueryQuotaUserSidList
 * Callees:
 *     Feature_878418235__private_IsEnabledDeviceUsageNoInline
 *     NtfsPackQuotaInfo
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 */

__int64 __fastcall NtfsFsQuotaQueryInfo(
        _QWORD *a1,
        __int64 a2,
        int a3,
        char a4,
        unsigned int **a5,
        unsigned int *a6,
        __int64 a7)
{
  unsigned int *v9; // r14
  unsigned int *v11; // rdi
  char *PoolWithTag; // rsi
  _DWORD *v14; // r12
  int Records; // ebx
  __int64 v16; // rbx
  void *v17; // rsi
  ULONG v18; // eax
  unsigned int v19; // [rsp+50h] [rbp-88h] BYREF
  int v20; // [rsp+54h] [rbp-84h]
  __int64 v21; // [rsp+58h] [rbp-80h] BYREF
  PVOID P; // [rsp+60h] [rbp-78h] BYREF
  _DWORD v23[2]; // [rsp+68h] [rbp-70h] BYREF
  unsigned int **v24; // [rsp+70h] [rbp-68h]
  __int64 v25[2]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v26; // [rsp+88h] [rbp-50h]
  __int64 v27; // [rsp+90h] [rbp-48h]
  __int64 v28; // [rsp+98h] [rbp-40h]
  unsigned int *v29; // [rsp+A0h] [rbp-38h]
  unsigned int **v32; // [rsp+100h] [rbp+28h]

  *(_OWORD *)v25 = 0LL;
  v26 = 0LL;
  LODWORD(v27) = 0;
  v23[1] = 0;
  LODWORD(v21) = 1;
  P = 0LL;
  v9 = a6;
  v19 = *a6;
  v11 = *a5;
  if ( v19 < 0x38 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x2A0592u);
    }
    return 3221225507LL;
  }
  if ( !*(_QWORD *)(a2 + 136) )
  {
    return 0LL;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 'QFtN');
  v32 = (unsigned int **)PoolWithTag;
  LODWORD(a6) = a3 + 1;
  if ( (unsigned int)(a3 + 1) < 0x100 )
  {
    LODWORD(a6) = 256;
  }
  v23[0] = 4;
  v24 = &a6;
  v14 = v23;
  while ( 1 )
  {
    Records = NtOfsReadRecords(
                a1,
                *(_QWORD *)(a2 + 136),
                (__int64)&P,
                (__int64)v14,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v21,
                (unsigned int *)v25,
                0x78u,
                PoolWithTag);
    v20 = Records;
    if ( Records < 0 )
    {
      break;
    }
    if ( !(unsigned int)Feature_878418235__private_IsEnabledDeviceUsageNoInline() || (_DWORD)v21 )
    {
      v14 = 0LL;
      v28 = 0LL;
      v16 = v27;
      if ( !(unsigned int)Feature_878418235__private_IsEnabledDeviceUsageNoInline() )
      {
        v17 = (void *)(v16 + 48);
        goto LABEL_19;
      }
      if ( (unsigned int)v26 >= 0x38 )
      {
        v17 = (void *)(v16 + 48);
        if ( RtlValidSid((PSID)(v16 + 48)) && (v18 = RtlLengthSid((PSID)(v16 + 48)), (unsigned int)v26 >= v18 + 48) )
        {
LABEL_19:
          if ( (*(_DWORD *)(v16 + 4) & 4) == 0 )
          {
            Records = NtfsPackQuotaInfo(v17, (_QWORD *)v16, (__int64)v11, &v19);
            v20 = Records;
            if ( Records < 0 || (LODWORD(a6) = *(_DWORD *)v25[1], a4) )
            {
              PoolWithTag = (char *)v32;
              break;
            }
            *a5 = v11;
            v11 = (unsigned int *)((char *)v11 + *v11);
            v29 = v11;
          }
          PoolWithTag = (char *)v32;
        }
        else
        {
          PoolWithTag = (char *)v32;
        }
      }
    }
  }
  if ( v19 == *v9 )
  {
    if ( Records != -2147483643 )
    {
      Records = -2147483622;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0x8000001A, 0x2A061Fu);
      }
      v20 = -2147483622;
    }
  }
  else
  {
    Records = 0;
    v20 = 0;
    if ( !a4 )
    {
      **a5 = 0;
    }
    if ( a7 )
    {
      *(_DWORD *)(a7 + 96) = (_DWORD)a6;
    }
    *v9 = v19;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( P )
  {
    NtOfsFreeReadContext(P);
  }
  return (unsigned int)Records;
}
