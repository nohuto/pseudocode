/*
 * XREFs of VfFlushAdapterBuffers
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VF_ASSERT_MAX_IRQL
 *     VfReportIssueWithOptions
 *     ViFlushDoubleBuffer
 *     ViGetAdapterInformationInternal
 *     ViGetMapRegisterFile
 *     ViGetRealDmaAdapter
 *     ViHalPreprocessOptions
 *     ViSwap
 */

char __fastcall VfFlushAdapterBuffers(ULONG_PTR a1, ULONG_PTR a2, __int64 a3, ULONG_PTR a4, unsigned int a5, char a6)
{
  struct _LIST_ENTRY *AdapterInformationInternal; // rsi
  __int64 RealDmaAdapter; // r13
  char result; // al
  _QWORD *MapRegisterFile; // r15
  char v14; // r12
  ULONG_PTR v19; // [rsp+40h] [rbp-68h] BYREF
  __int64 v20; // [rsp+48h] [rbp-60h] BYREF
  ULONG_PTR v21[11]; // [rsp+50h] [rbp-58h] BYREF

  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  if ( !AdapterInformationInternal )
  {
    goto LABEL_4;
  }
  VF_ASSERT_MAX_IRQL();
  if ( a3 == -559026163 )
  {
    a3 = 0LL;
    goto LABEL_4;
  }
  MapRegisterFile = (_QWORD *)ViGetMapRegisterFile(a3);
  if ( !MapRegisterFile )
  {
LABEL_4:
    result = guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, a3, a4, a5, a6);
    if ( AdapterInformationInternal )
    {
      if ( result )
      {
        _InterlockedExchange((volatile __int32 *)&AdapterInformationInternal[13].Blink + 1, 0);
      }
    }
    return result;
  }
  v21[0] = a2;
  v19 = a4;
  v20 = a3;
  if ( (unsigned int)ViSwap(&v20, v21, &v19) )
  {
    v14 = guard_dispatch_icall_no_overrides(RealDmaAdapter, v21[0], v20, v19, a5, a6);
    ViFlushDoubleBuffer(MapRegisterFile, a2, a4, a5, a6);
    if ( v14 )
    {
      _InterlockedExchange((volatile __int32 *)&AdapterInformationInternal[13].Blink + 1, 0);
    }
    return v14;
  }
  else
  {
    if ( a5 )
    {
      ViHalPreprocessOptions(
        byte_140E0EBC4,
        "Cannot flush map register that isn't mapped! (Map register base %p, flushing address %p, MDL %p)",
        32LL,
        a3,
        a4,
        a2);
      VfReportIssueWithOptions(0xE6u, 0x20uLL, a3, a4, a2, byte_140E0EBC4);
    }
    return 0;
  }
}
