/*
 * XREFs of ??0MonitorInformation@KeyboardHosting@@QEAA@XZ
 * Callers:
 *     ??0PositionAndSizeOptionsProvider@KeyboardHosting@@QEAA@XZ
 *     ??0TabTipAdapterPolicy@KeyboardHosting@@QEAA@XZ
 * Callees:
 *     <none>
 */

KeyboardHosting::MonitorInformation *__fastcall KeyboardHosting::MonitorInformation::MonitorInformation(
        KeyboardHosting::MonitorInformation *this)
{
  KeyboardHosting::MonitorInformation *result; // rax

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  result = this;
  *((_DWORD *)this + 4) = 100;
  *(_OWORD *)((char *)this + 20) = 0LL;
  *(_OWORD *)((char *)this + 36) = 0LL;
  *(_OWORD *)((char *)this + 52) = 0LL;
  *(_OWORD *)((char *)this + 68) = 0LL;
  return result;
}
