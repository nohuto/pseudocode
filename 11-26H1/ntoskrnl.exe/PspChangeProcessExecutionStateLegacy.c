/*
 * XREFs of PspChangeProcessExecutionStateLegacy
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
 *     ExReleaseRundownProtection_0
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmInSwapWorkingSet
 *     MmOutSwapWorkingSet
 *     PsApplyDeepFreezeOptimizations
 *     PsFreezeProcess
 *     PsRemoveDeepFreezeOptimizations
 *     PsThawProcess
 */

__int64 __fastcall PspChangeProcessExecutionStateLegacy(PEPROCESS Process)
{
  unsigned int v2; // r12d
  unsigned __int32 v3; // eax
  unsigned __int32 v4; // esi
  unsigned __int32 v5; // ebx
  unsigned __int32 v6; // ett
  char v7; // r13
  char v8; // r15
  char v9; // r14
  unsigned __int8 v10; // di
  char v11; // di
  int v12; // eax
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  signed __int32 v16; // [rsp+20h] [rbp-88h]
  signed __int32 v17; // [rsp+20h] [rbp-88h]
  unsigned int v18; // [rsp+24h] [rbp-84h] BYREF
  _OWORD v19[3]; // [rsp+28h] [rbp-80h] BYREF

  memset(v19, 0, sizeof(v19));
  v2 = 0;
  _m_prefetchw(&Process[4].Padding[3]);
  v3 = Process[4].Padding[3];
  while ( (v3 & 1) == 0 )
  {
    v4 = HIWORD(v3);
    v5 = v3 >> 8;
    if ( BYTE2(v3) == BYTE1(v3) )
    {
      break;
    }
    v16 = v3;
    LOBYTE(v16) = v3 | 1;
    v6 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)&Process[4].Padding[3], v16, v3);
    v17 = v3;
    if ( v6 == v3 )
    {
      v7 = 0;
      v8 = 0;
LABEL_7:
      v9 = 0;
      v10 = v5 ^ v4;
      if ( !v8 )
      {
        KiStackAttachProcess(Process, 0, (__int64)v19);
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
        v18 = 1;
        PsRemoveDeepFreezeOptimizations((__int64)Process, &v18);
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
          PsThawProcess(Process, 1);
        }
      }
      if ( ((unsigned __int8)v4 & v10 & 4) != 0 )
      {
        v18 = 1;
        PsApplyDeepFreezeOptimizations((__int64)Process, &v18);
      }
      LOBYTE(v5) = v4;
      v11 = v4;
      if ( v9 )
      {
        v12 = MmOutSwapWorkingSet(Process, PspOutSwapSharedPages != 0);
        if ( v12 < 0 )
        {
          if ( v12 == -1073741671 )
          {
            v2 = -1073741671;
          }
          LOBYTE(v5) = v4 & 0xFD;
        }
      }
      _m_prefetchw(&Process[4].Padding[3]);
      v13 = Process[4].Padding[3];
      do
      {
        LOBYTE(v4) = BYTE2(v13);
        if ( BYTE2(v13) != v11 && BYTE2(v13) != (_BYTE)v5 )
        {
          goto LABEL_7;
        }
        LOBYTE(v17) = v17 & 0xFE;
        BYTE1(v17) = v5;
        BYTE2(v17) = v5;
        v14 = v13;
        v13 = _InterlockedCompareExchange((volatile signed __int32 *)&Process[4].Padding[3], v17, v13);
        v17 = v13;
      }
      while ( v14 != v13 );
      KiUnstackDetachProcess((__int64)v19, 0);
      if ( v7 && ExGetExtensionTable((_EX_RUNDOWN_REF *)PspMmcssExtensionHost) )
      {
        guard_dispatch_icall_no_overrides((__int64)Process);
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(PspMmcssExtensionHost + 88));
      }
      return v2;
    }
  }
  return v2;
}
