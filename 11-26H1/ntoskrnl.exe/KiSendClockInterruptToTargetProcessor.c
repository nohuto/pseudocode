/*
 * XREFs of KiSendClockInterruptToTargetProcessor
 * Callers:
 *     ExpUpdateTimerConfigurationWorker
 *     KeResumeClockTimerFromIdle
 *     KeSetClockInterval
 *     KeSetTimer2
 *     KiAdjustTimer2DueTimes
 *     KiInsertTimerTable
 *     KiTimer2Expiration
 * Callees:
 *     __security_check_cookie
 *     HalpInterruptSendIpi
 *     KeRemoveProcessorAffinityEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 *     memset_0
 *     PoInitiateProcessorWake
 */

__int64 __fastcall KiSendClockInterruptToTargetProcessor(unsigned int a1)
{
  __int64 v1; // rbx
  unsigned __int16 v2; // di
  unsigned int v3; // r8d
  __int64 v4; // rcx
  unsigned __int16 i; // cx
  int v6; // ebx
  unsigned __int16 v7; // dx
  unsigned __int16 v8; // bx
  unsigned __int16 v9; // cx
  __int64 v10; // rax
  unsigned __int8 CurrentIrql; // di
  __int64 v12; // rdx
  unsigned int Number; // r12d
  char v14; // bl
  unsigned __int64 v15; // rsi
  unsigned __int16 j; // r14
  __int64 v17; // r15
  __int64 result; // rax
  __int128 v19; // [rsp+38h] [rbp-C8h] BYREF
  int v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v22[33]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+160h] [rbp+60h]
  _QWORD Src[33]; // [rsp+168h] [rbp+68h] BYREF

  v1 = a1;
  memset_0(Src, 0, 0x100uLL);
  v23 = 2097153LL;
  memset_0(Src, 0, 0x100uLL);
  v2 = 1;
  v3 = *((_DWORD *)KiGlobalState + v1);
  v4 = v3 >> 6;
  if ( (_DWORD)v4 )
  {
    if ( WORD1(v23) <= (unsigned int)v4 )
    {
      goto LABEL_3;
    }
    LOWORD(v23) = v4 + 1;
  }
  Src[(unsigned int)v4] = Src[v4] | (1LL << (v3 & 0x3F));
  v2 = v23;
LABEL_3:
  v20 = 0;
  v19 = 0LL;
  memset_0(v22, 0, 0x100uLL);
  v21 = 2097153LL;
  memset_0(v22, 0, 0x100uLL);
  for ( i = 0; ; ++i )
  {
    if ( i >= v2 )
    {
      v6 = -1073741811;
      goto LABEL_8;
    }
    if ( Src[i] )
    {
      break;
    }
  }
  v7 = WORD1(v21);
  HIDWORD(v21) = 0;
  v8 = WORD1(v21);
  if ( v2 <= WORD1(v21) )
  {
    v8 = v2;
  }
  v9 = 0;
  LOWORD(v21) = v8;
  if ( v8 )
  {
    memmove(v22, Src, 8LL * v8);
    v7 = WORD1(v21);
    v9 = v8;
  }
  if ( v9 < v7 )
  {
    do
    {
      v10 = v9++;
      v22[v10] = 0LL;
    }
    while ( v9 < WORD1(v21) );
  }
  CurrentIrql = KeGetCurrentIrql();
  v12 = 15LL;
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  Number = KeGetPcr()->Prcb.Number;
  v14 = 0;
  v15 = v22[0];
  for ( j = 0; ; v15 = v22[j] )
  {
    while ( v15 )
    {
      _BitScanForward64((unsigned __int64 *)&v12, v15);
      v15 &= ~(1LL << v12);
      v17 = *((unsigned int *)qword_140F27D28 + 64 * j + (unsigned __int8)v12);
      if ( (_DWORD)v17 == Number
        || (*(_DWORD *)(*(_QWORD *)(HalpInterruptProcessorPcr + 8 * v17) + 228LL) & 1) == 0
        || PoInitiateProcessorWake(v17) )
      {
        v14 = 1;
      }
      else
      {
        KeRemoveProcessorAffinityEx((unsigned __int16 *)&v21, v17);
      }
    }
    result = ++j;
    if ( j >= (unsigned int)(unsigned __int16)v21 )
    {
      break;
    }
  }
  if ( v14 )
  {
    LODWORD(v19) = 2;
    *((_QWORD *)&v19 + 1) = &v21;
    result = HalpInterruptSendIpi((__int64)&v19, 0xD2u);
    v6 = result;
  }
  else
  {
    v6 = 0;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v12) = CurrentIrql;
    result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
  }
  __writecr8(CurrentIrql);
  if ( v6 < 0 )
  {
LABEL_8:
    KeBugCheckEx(0x5Cu, 0x201uLL, HalpInterruptController, v6, 0LL);
  }
  return result;
}
