/*
 * XREFs of PoGetPerfStateAndParkingInfo
 * Callers:
 *     ExpQueryProcessorInformationCounters
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     KeGetPrcb
 *     KeGetProcessorIndexFromNumber
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     PopExecuteOnTargetProcessors
 *     PpmGetThroughputInfoCallback
 *     PpmPerfGetCurrentState
 */

void __fastcall PoGetPerfStateAndParkingInfo(PPROCESSOR_NUMBER ProcNumber, __int64 a2, __int64 a3, _QWORD *a4)
{
  ULONG ProcessorIndexFromNumber; // eax
  __int64 Prcb; // rax
  _DWORD *v10; // rdi
  __int64 v11; // rsi
  unsigned int v12; // r11d
  unsigned int v13; // eax
  unsigned __int8 CurrentIrql; // bl
  __int64 v15; // rdi
  int ThroughputInfoCallback; // esi
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // r10d
  __int64 v20; // rcx
  unsigned int v21[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v23[33]; // [rsp+48h] [rbp-B8h] BYREF

  memset_0(&v22, 0, 0x108uLL);
  v21[0] = 0;
  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(ProcNumber);
  Prcb = KeGetPrcb(ProcessorIndexFromNumber);
  v10 = *(_DWORD **)(Prcb + 35392);
  v11 = Prcb;
  PpmPerfGetCurrentState(Prcb, (_DWORD *)(a2 + 4), v21, (unsigned int *)(a2 + 8), (_DWORD *)a2, (_DWORD *)(a2 + 24));
  if ( v10 )
  {
    v17 = v10[138];
    v12 = v10[114];
    if ( v17 <= v10[139] )
    {
      v17 = v10[139];
    }
    *(_DWORD *)(a2 + 12) = v17;
    v18 = v10[136];
    if ( v18 >= v10[137] )
    {
      v18 = v10[137];
    }
    *(_DWORD *)(a2 + 16) = v18;
    if ( v10[115] != v10[117] )
    {
      *(_BYTE *)(a2 + 28) = 1;
    }
    if ( v18 < 0x64 )
    {
      *(_DWORD *)(a2 + 24) |= 1u;
    }
    v13 = 100 * v21[0] / v10[114];
  }
  else
  {
    v12 = *(_DWORD *)(v11 + 68);
    v13 = 100;
  }
  *(_DWORD *)(a2 + 20) = v13;
  *(_BYTE *)(a2 + 29) = *(_BYTE *)(v11 + 35492);
  if ( a4 )
  {
    *a4 = *(_QWORD *)(v11 + 35496);
  }
  if ( a3 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v15 = v12;
    ThroughputInfoCallback = PpmGetThroughputInfoCallback((LARGE_INTEGER *)v11, a3, v12);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( ThroughputInfoCallback < 0 )
    {
      v22 = 2097153LL;
      memset_0(v23, 0, 0x100uLL);
      v19 = *((_DWORD *)KiGlobalState + KeGetProcessorIndexFromNumber(ProcNumber));
      v20 = v19 >> 6;
      if ( (unsigned __int16)v22 <= (unsigned int)v20 )
      {
        if ( WORD1(v22) <= (unsigned int)v20 )
        {
          goto LABEL_25;
        }
        LOWORD(v22) = v20 + 1;
      }
      v23[(unsigned int)v20] = v23[v20] | (1LL << (v19 & 0x3F));
LABEL_25:
      PopExecuteOnTargetProcessors((__int64)&v22, (__int64)PpmGetThroughputInfoCallback, a3, v15);
    }
  }
}
