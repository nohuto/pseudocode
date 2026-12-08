/*
 * XREFs of KiFixupControlProtectionKernelModeReturnMismatch
 * Callers:
 *     KiProcessControlProtectionFromKernelMode
 * Callees:
 *     KeDisableInterrupts
 *     KiDecrementKernelShadowStack
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall KiFixupControlProtectionKernelModeReturnMismatch(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 v8; // r14
  unsigned int v10; // r15d
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  bool v21; // [rsp+50h] [rbp+8h]

  _RBX = a4;
  _R13 = a3;
  v8 = a5 != 0 ? 24LL : 8LL;
  __asm { rdsspq  rdi }
  if ( (unsigned __int64)_RDI - v8 < a1 || (unsigned __int64)(a2 - (_QWORD)_RDI + 24) >= 0x80 )
  {
    return 2147483653LL;
  }
  v21 = KeDisableInterrupts();
  v10 = 0;
  do
  {
    KiDecrementKernelShadowStack();
    ++v10;
  }
  while ( v10 < (unsigned __int64)(a5 != 0 ? 2 : 0) + 1 );
  while ( (unsigned __int64)_RDI < a2 + 24 )
  {
    _RAX = *_RDI;
    _RCX = (char *)_RDI++ - v8;
    __asm { wrssq   qword ptr [rcx], rax }
  }
  _RSI = a2 - v8;
  if ( !_RBX )
  {
    _RBX = _RSI + 24;
  }
  if ( a5 )
  {
    _RAX = _RBX + 24;
    __asm { wrssq   qword ptr [rbx], rax }
    _RAX = 16LL;
    __asm
    {
      wrssq   qword ptr [rbx+8], r13
      wrssq   qword ptr [rbx+10h], rax
    }
  }
  else
  {
    __asm { wrssq   qword ptr [rbx], r13 }
  }
  __asm { wrssq   qword ptr [rsi], rbx }
  if ( v21 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v18 = *SchedulerAssist;
      do
      {
        v19 = v18;
        v18 = _InterlockedCompareExchange(SchedulerAssist, v18 & 0xFFDFFFFF, v18);
      }
      while ( v19 != v18 );
      if ( (v18 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  return 0LL;
}
