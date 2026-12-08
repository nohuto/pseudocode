/*
 * XREFs of KiSetPageAttributesTable
 * Callers:
 *     KeRestoreProcessorSpecificFeatures
 *     KiInitializeKernel
 * Callees:
 *     KeDisableInterrupts
 *     KeFlushCurrentTbImmediately
 *     KiRemoveSystemWorkPriorityKick
 */

void KiSetPageAttributesTable()
{
  bool v0; // di
  int v1; // r8d
  __int64 v2; // rdx
  char v3; // r9
  __int64 v4; // rax
  int v5; // ecx
  int v6; // ebx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  unsigned __int64 v11; // [rsp+30h] [rbp+10h]
  unsigned __int64 v12; // [rsp+38h] [rbp+18h]

  v11 = 0x7010600070106LL;
  v0 = KeDisableInterrupts();
  v12 = __readmsr(0x277u);
  v2 = 0LL;
  while ( (unsigned int)v2 < 8 )
  {
    v3 = *((_BYTE *)&v12 + v2);
    v4 = (unsigned int)v2;
    if ( v3 == 6 && *((_BYTE *)&v11 + v2) != 6 )
    {
      v6 = 2;
LABEL_11:
      __wbinvd();
      goto LABEL_12;
    }
    v2 = (unsigned int)(v2 + 1);
    v5 = v1 | 1;
    if ( v3 == *((_BYTE *)&v11 + v4) )
    {
      v5 = v1;
    }
    v1 = v5;
  }
  if ( !v1 )
  {
    goto LABEL_15;
  }
  v6 = v1 & 2;
  if ( (v1 & 2) != 0 )
  {
    goto LABEL_11;
  }
LABEL_12:
  KeFlushCurrentTbImmediately();
  __writemsr(0x277u, v11);
  if ( v6 )
  {
    __wbinvd();
  }
  KeFlushCurrentTbImmediately();
LABEL_15:
  if ( v0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v9 = *SchedulerAssist;
      do
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange(SchedulerAssist, v9 & 0xFFDFFFFF, v9);
      }
      while ( v10 != v9 );
      if ( (v9 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
}
