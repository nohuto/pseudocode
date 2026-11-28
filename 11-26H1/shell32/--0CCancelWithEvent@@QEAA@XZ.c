/*
 * XREFs of ??0CCancelWithEvent@@QEAA@XZ @ 0x1804D163C
 * Callers:
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804D1690 (-CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CCancelWithEvent *__fastcall CCancelWithEvent::CCancelWithEvent(CCancelWithEvent *this)
{
  CCancelWithEvent *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CCancelWithEvent::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  return result;
}
