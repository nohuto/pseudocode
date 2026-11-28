/*
 * XREFs of IppStartControlPoolManager @ 0x1C00A2490
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 */

__int64 IppStartControlPoolManager()
{
  ULONG MaximumProcessorCount; // ebx
  unsigned int v1; // esi
  PVOID PoolWithTag; // rax
  PVOID v3; // rax
  char *v4; // rax
  char *v5; // rdi
  _QWORD *v6; // rdx
  __int64 v7; // r9
  _QWORD *v8; // rax
  PVOID v9; // rax
  unsigned int v10; // ebx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = 8 * MaximumProcessorCount;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8 * MaximumProcessorCount, 0x71725049u);
  qword_1C01C6F58 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_8a6421bd865db3fd82887b496f74f8a6_Traceguids);
    }
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, 8 * MaximumProcessorCount);
  v3 = ExAllocatePoolWithTag((POOL_TYPE)512, v1, 0x76705049u);
  qword_1C01C6F60 = v3;
  if ( !v3 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_8a6421bd865db3fd82887b496f74f8a6_Traceguids);
    }
    goto LABEL_21;
  }
  memset(v3, 0, v1);
  v4 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 112 * MaximumProcessorCount, 0x676E7049u);
  ForwardInjectionPerProcessorState = v4;
  v5 = v4;
  if ( !v4 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_8a6421bd865db3fd82887b496f74f8a6_Traceguids);
    }
    goto LABEL_20;
  }
  memset(v4, 0, 112 * MaximumProcessorCount);
  if ( MaximumProcessorCount )
  {
    v6 = v5 + 80;
    v7 = MaximumProcessorCount;
    do
    {
      v8 = v6 + 2;
      *v6 = 0LL;
      v6[1] = v6;
      v6[3] = v6 + 2;
      v6 += 14;
      *v8 = 0LL;
      --v7;
    }
    while ( v7 );
  }
  v9 = ExAllocatePoolWithTag((POOL_TYPE)512, v1, 0x676E7049u);
  SendPerProcessorState = v9;
  if ( !v9 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_8a6421bd865db3fd82887b496f74f8a6_Traceguids);
    }
    ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
LABEL_20:
    ExFreePoolWithTag(qword_1C01C6F60, 0);
LABEL_21:
    ExFreePoolWithTag(qword_1C01C6F58, 0);
    return 3221225626LL;
  }
  memset(v9, 0, v1);
  v10 = dword_1C01C6F40;
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              qword_1C01C6F58,
              21000LL,
              1903317065LL,
              (unsigned int)dword_1C01C6F40,
              0LL,
              0LL,
              0LL) >= 0
    && (int)NetioAllocateOpaquePerProcessorContext(qword_1C01C6F60, 4928LL, 1903317065LL, v10, 0LL, 0LL, 0LL) >= 0
    && (int)NetioAllocateOpaquePerProcessorContext(SendPerProcessorState, 1448LL, 1903317065LL, v10, 0LL, 0LL, 0LL) >= 0 )
  {
    _InterlockedExchangeAdd(&IpModuleStatus, 2u);
    return 0LL;
  }
  if ( SendPerProcessorState )
  {
    NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
    ExFreePoolWithTag(SendPerProcessorState, 0);
    SendPerProcessorState = 0LL;
  }
  if ( ForwardInjectionPerProcessorState )
    ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
  if ( qword_1C01C6F58 )
  {
    NetioFreeOpaquePerProcessorContext(qword_1C01C6F58, 0LL);
    ExFreePoolWithTag(qword_1C01C6F58, 0);
    qword_1C01C6F58 = 0LL;
  }
  if ( qword_1C01C6F60 )
  {
    NetioFreeOpaquePerProcessorContext(qword_1C01C6F60, 0LL);
    ExFreePoolWithTag(qword_1C01C6F60, 0);
    qword_1C01C6F60 = 0LL;
  }
  return 3221225626LL;
}
