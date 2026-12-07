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
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  unsigned int v8; // r10d
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  __int64 i; // rdx
  _QWORD *v14; // r8
  _QWORD v15[19]; // [rsp+20h] [rbp-98h] BYREF

  if ( byte_140F16230 )
  {
    if ( !KiCompareVarMtrr() )
    {
      KeMtrrComparisonFailed = 1;
    }
    if ( qword_140F16240 )
    {
      KiReadFixedMtrr(v15);
      if ( !KeGetCurrentPrcb()->Number )
      {
        for ( i = 0LL; (unsigned int)i < 0xB; i = (unsigned int)(i + 1) )
        {
          if ( *((_QWORD *)qword_140F16240 + i) != v15[i] )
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
    v5 = v4 & 0xFFFFFFFF9FFFFFFFuLL | 0x40000000;
    __writecr0(v5);
    __wbinvd();
    v6 = __readcr4();
    if ( (v6 & 0x80) != 0 )
    {
      __writecr4(v6 & 0xFFFFFFFFFFFFFF7FuLL);
    }
    else
    {
      KeFlushCurrentTbImmediately(v5);
    }
    v7 = KiMtrrInfo & 0xFFFFFFFFFFFFF7FFuLL;
    __writemsr(0x2FFu, KiMtrrInfo & 0xFFFFFFFFFFFFF7FFuLL);
    v8 = 0;
    if ( (_BYTE)qword_140F16228 )
    {
      do
      {
        v14 = qword_140F16238;
        __writemsr(2 * v8 + 512, *((_QWORD *)qword_140F16238 + 2 * v8));
        __writemsr(2 * v8 + 513, v14[2 * v8 + 1]);
        ++v8;
      }
      while ( v8 < (unsigned __int64)(unsigned __int8)qword_140F16228 );
    }
    if ( qword_140F16240 )
    {
      KiWriteFixedMtrr((unsigned __int64 *)qword_140F16240);
    }
    __writemsr(0x2FFu, v7 | 0x800);
    __wbinvd();
    KeFlushCurrentTbImmediately(767LL);
    __writecr0(v4);
    if ( (v6 & 0x80) != 0 )
    {
      __writecr4(v6);
    }
    KiLockStepExecution(a1);
    if ( v3 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v11 = *SchedulerAssist;
        do
        {
          v12 = v11;
          v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
        }
        while ( v12 != v11 );
        if ( (v11 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
  return 0LL;
}
