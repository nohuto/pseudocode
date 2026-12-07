/*
 * XREFs of ??0EventTime@CMouseProcessor@@QEAA@_K000@Z
 * Callers:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@W4MouseInputDataProcessingPrivate@@W4MouseInputDataProcessingOptions@@@Z
 * Callees:
 *     <none>
 */

CMouseProcessor::EventTime *__fastcall CMouseProcessor::EventTime::EventTime(
        CMouseProcessor::EventTime *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  CMouseProcessor::EventTime *result; // rax

  *((_QWORD *)this + 3) = a5;
  result = this;
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = a3;
  *((_QWORD *)this + 2) = a4;
  return result;
}
