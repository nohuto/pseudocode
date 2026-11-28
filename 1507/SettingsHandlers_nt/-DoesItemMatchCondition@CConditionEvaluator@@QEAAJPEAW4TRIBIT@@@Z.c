/*
 * XREFs of ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18023E560
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18023CF8C (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     GrepDoesItemMatchCondition @ 0x18023D830 (GrepDoesItemMatchCondition.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18023DB8C (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x180076210 (TemplateEventDescriptor.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18023F4D4 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 */

__int64 __fastcall CConditionEvaluator::DoesItemMatchCondition(CConditionEvaluator *this, enum TRIBIT *a2)
{
  int *v4; // rax
  unsigned int DoesItemMatchConditionWorker; // ebx

  *(_DWORD *)a2 = 2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &ShellTraceId_Shell32_CConditionEvaluator_DoesItemMatchCondition_Start);
  v4 = 0LL;
  if ( *((_QWORD *)this + 6) )
    v4 = (int *)((char *)this + 56);
  DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                   this,
                                   *((struct ICondition **)this + 2),
                                   0,
                                   a2,
                                   v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &ShellTraceId_Shell32_CConditionEvaluator_DoesItemMatchCondition_Stop);
  return DoesItemMatchConditionWorker;
}
