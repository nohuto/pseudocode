/*
 * XREFs of KeLoadMTRR
 * Callers:
 *     HalpPostSleepMP
 *     KiLoadMTRRTarget
 * Callees:
 *     KeDisableInterrupts
 *     KeFlushCurrentTbImmediately
 *     KiCompareVarMtrr
 *     KiLockStepExecution
 *     KiReadFixedMtrr
 *     KiRemoveSystemWorkPriorityKick
 *     KiWriteFixedMtrr
 */

__int64 __fastcall KeLoadMTRR(__int64 a1)
{
  bool v3; // r15
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned int v7; // r10d
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 i; // rdx
  _QWORD *v13; // r8
  _QWORD v14[19]; // [rsp+20h] [rbp-98h] BYREF

  if ( byte_140F16230 )
  {
    if ( !KiCompareVarMtrr() )
    {
      KeMtrrComparisonFailed = 1;
    }
    if ( qword_140F16240 )
    {
      KiReadFixedMtrr(v14);
      if ( !KeGetCurrentPrcb()->Number )
      {
        for ( i = 0LL; (unsigned int)i < 0xB; i = (unsigned int)(i + 1) )
        {
          if ( *((_QWORD *)qword_140F16240 + i) != v14[i] )
          {
            KeMtrrComparisonFailed = 1;
            break;
          }
        }
      }
    }
    v3 = KeDisableInterrupts();
    KiLockStepExecution(a1);
    v4 = __readcr0();
    __writecr0(v4 & 0xFFFFFFFF9FFFFFFFuLL | 0x40000000);
    __wbinvd();
    v5 = __readcr4();
    if ( (v5 & 0x80) != 0 )
    {
      __writecr4(v5 & 0xFFFFFFFFFFFFFF7FuLL);
    }
    else
    {
      KeFlushCurrentTbImmediately();
    }
    v6 = KiMtrrInfo & 0xFFFFFFFFFFFFF7FFuLL;
    __writemsr(0x2FFu, KiMtrrInfo & 0xFFFFFFFFFFFFF7FFuLL);
    v7 = 0;
    if ( (_BYTE)qword_140F16228 )
    {
      do
      {
        v13 = qword_140F16238;
        __writemsr(2 * v7 + 512, *((_QWORD *)qword_140F16238 + 2 * v7));
        __writemsr(2 * v7 + 513, v13[2 * v7 + 1]);
        ++v7;
      }
      while ( v7 < (unsigned __int64)(unsigned __int8)qword_140F16228 );
    }
    if ( qword_140F16240 )
    {
      KiWriteFixedMtrr((unsigned __int64 *)qword_140F16240);
    }
    __writemsr(0x2FFu, v6 | 0x800);
    __wbinvd();
    KeFlushCurrentTbImmediately();
    __writecr0(v4);
    if ( (v5 & 0x80) != 0 )
    {
      __writecr4(v5);
    }
    KiLockStepExecution(a1);
    if ( v3 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v10 = *SchedulerAssist;
        do
        {
          v11 = v10;
          v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
        }
        while ( v11 != v10 );
        if ( (v10 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
  return 0LL;
}
