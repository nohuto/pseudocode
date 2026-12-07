/*
 * XREFs of PspChangeProcessExecutionState
 * Callers:
 *     PspAssignProcessToJob
 *     PspExecuteJobFreezeThawCallback
 *     PspInsertThread
 *     PspRemoveProcessFromJobChain
 *     PsSwapProcessWorkingSet
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmInSwapWorkingSet
 *     MmOutSwapWorkingSet
 *     PsApplyDeepFreezeOptimizations
 *     PsFreezeProcess
 *     PsRemoveDeepFreezeOptimizations
 *     PsThawMultiProcess
 */

__int64 __fastcall PspChangeProcessExecutionState(PEPROCESS Process)
{
  unsigned int v2; // r15d
  unsigned __int32 v3; // eax
  int v4; // esi
  unsigned __int32 v5; // edx
  unsigned __int32 v6; // ett
  char v7; // r13
  char v8; // r12
  char v9; // r14
  unsigned __int8 v10; // bl
  char v11; // bl
  char v12; // di
  int v13; // eax
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  signed __int32 v17; // [rsp+20h] [rbp-88h]
  char v18; // [rsp+20h] [rbp-88h]
  signed __int32 v19; // [rsp+20h] [rbp-88h]
  unsigned int v20; // [rsp+24h] [rbp-84h] BYREF
  _OWORD v21[3]; // [rsp+28h] [rbp-80h] BYREF

  memset(v21, 0, sizeof(v21));
  v2 = 0;
  _m_prefetchw(&Process[4].Padding[3]);
  v3 = Process[4].Padding[3];
  while ( (v3 & 1) == 0 )
  {
    v4 = HIWORD(v3) | HIBYTE(v3);
    v5 = v3 >> 8;
    if ( (BYTE2(v3) | HIBYTE(v3)) == BYTE1(v3) )
    {
      break;
    }
    v17 = v3;
    LOBYTE(v17) = v3 | 1;
    v6 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)&Process[4].Padding[3], v17, v3);
    v18 = v3;
    if ( v6 == v3 )
    {
      v7 = 0;
      v8 = 0;
LABEL_7:
      v9 = 0;
      v10 = v5 ^ v4;
      if ( !v8 )
      {
        KiStackAttachProcess(Process, 0, (__int64)v21);
        v8 = 1;
      }
      if ( (v10 & 2) != 0 )
      {
        if ( (v4 & 2) != 0 )
        {
          v9 = 1;
        }
        else
        {
          MmInSwapWorkingSet(Process);
        }
      }
      if ( (v10 & 4) != 0 && (v4 & 4) == 0 )
      {
        v20 = 1;
        PsRemoveDeepFreezeOptimizations((__int64)Process, &v20);
      }
      if ( (v10 & 1) != 0 )
      {
        v7 = 1;
        if ( (v4 & 1) != 0 )
        {
          PsFreezeProcess(Process, 1);
        }
        else
        {
          PsThawMultiProcess(Process, 1, 1u);
        }
      }
      if ( ((unsigned __int8)v4 & v10 & 4) != 0 )
      {
        v20 = 1;
        PsApplyDeepFreezeOptimizations((__int64)Process, &v20);
      }
      v11 = v4;
      v12 = v4;
      if ( v9 )
      {
        v13 = MmOutSwapWorkingSet(Process, PspOutSwapSharedPages != 0);
        if ( v13 < 0 )
        {
          if ( v13 == -1073741671 )
          {
            v2 = -1073741671;
          }
          v11 = v4 & 0xFD;
        }
      }
      _m_prefetchw(&Process[4].Padding[3]);
      v14 = Process[4].Padding[3];
      do
      {
        LOBYTE(v4) = BYTE2(v14) | HIBYTE(v14);
        if ( (BYTE2(v14) | HIBYTE(v14)) != v12 && (BYTE2(v14) | HIBYTE(v14)) != v11 )
        {
          LOBYTE(v5) = v11;
          goto LABEL_7;
        }
        LOBYTE(v19) = v18 & 0xFE;
        BYTE1(v19) = v11;
        BYTE2(v19) = BYTE2(v14);
        HIBYTE(v19) = HIBYTE(v14);
        v15 = v14;
        v14 = _InterlockedCompareExchange((volatile signed __int32 *)&Process[4].Padding[3], v19, v14);
        v18 = v14;
      }
      while ( v15 != v14 );
      KiUnstackDetachProcess((__int64)v21, 0);
      if ( v7 && ExGetExtensionTable((_EX_RUNDOWN_REF *)PspMmcssExtensionHost) )
      {
        guard_dispatch_icall_no_overrides((__int64)Process);
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspMmcssExtensionHost);
      }
      return v2;
    }
  }
  return v2;
}
