/*
 * XREFs of PsReturnProcessPagedPoolQuota
 * Callers:
 *     AlpcMessageDestroyProcedure
 *     AlpcpReleasePagedPoolQuota
 *     AlpcSecurityDestroyProcedure
 *     ExpAllocateHandleTable
 *     ExpFreeHandleTable
 *     ExpFreeTablePagedPool
 *     FsRtlCancelNotify
 *     FsRtlNotifyCleanupOneEntry
 *     FsRtlNotifyCompleteIrp
 *     FsRtlNotifyFilterReportChange
 *     FsRtlNotifyFilterReportChangeLiteEx
 *     LpcExitProcess
 *     MiPerformVadSplitting
 *     MiReturnVadCharges
 *     MiReturnVadQuotaCharges
 * Callees:
 *     PspReturnResourceQuota
 */

unsigned __int64 __fastcall PsReturnProcessPagedPoolQuota(ULONG_PTR BugCheckParameter1, ULONG_PTR BugCheckParameter3)
{
  __int64 *v4; // rbp
  char v5; // r15
  volatile signed __int64 *v6; // r14
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r8
  ULONG_PTR BugCheckParameter4; // r8
  unsigned __int64 v11; // r9
  signed __int64 v12; // rdx
  bool v13; // zf
  unsigned __int64 result; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // r8

  if ( (PEPROCESS)BugCheckParameter1 != PsInitialSystemProcess )
  {
    v4 = *(__int64 **)(BugCheckParameter1 + 760);
    v5 = byte_140FC2460;
    v6 = v4 + 16;
    _m_prefetchw(v4 + 16);
    v7 = v4[16];
    v8 = v4[24];
    if ( v4[26] )
    {
      if ( v8 > v7 )
      {
        v9 = qword_140F0B320;
        if ( v8 - v7 > qword_140F0B320 )
        {
          if ( qword_140F0B320 > BugCheckParameter3 )
          {
            v9 = BugCheckParameter3;
          }
          if ( v8 == _InterlockedCompareExchange64(v4 + 24, v8 - v9, v8) )
          {
            v15 = v9 + _InterlockedExchangeAdd64(v4 + 25, v9);
            if ( v15 > qword_140F0B320 )
            {
              v16 = _InterlockedExchange64(v4 + 25, 0LL);
              if ( v16 )
              {
                PspReturnResourceQuota(1u, (__int64)(v4 + 16), v16, 0);
              }
            }
          }
        }
      }
    }
    BugCheckParameter4 = BugCheckParameter3;
    while ( 1 )
    {
      do
      {
        v11 = v7;
        if ( BugCheckParameter4 < v7 )
        {
          v11 = BugCheckParameter4;
        }
        v12 = 0LL;
        if ( BugCheckParameter4 < v7 )
        {
          v12 = v7 - BugCheckParameter4;
        }
        result = _InterlockedCompareExchange64(v6, v12, v7);
        v13 = v7 == result;
        v7 = result;
      }
      while ( !v13 );
      BugCheckParameter4 -= v11;
      if ( !BugCheckParameter4 )
      {
        break;
      }
      if ( v4 == &PspSystemQuotaBlock )
      {
        KeBugCheckEx(0x21u, BugCheckParameter1, 1uLL, BugCheckParameter3, BugCheckParameter4);
      }
      v4 = &PspSystemQuotaBlock;
      v6 = &qword_140E275C0;
      _m_prefetchw(&qword_140E275C0);
      v7 = qword_140E275C0;
    }
    if ( (v5 & 4) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(BugCheckParameter1 + 520), -(__int64)BugCheckParameter3);
    }
  }
  return result;
}
