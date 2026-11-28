/*
 * XREFs of ??0ActivityContext@@QEAA@XZ @ 0x1805E5600
 * Callers:
 *     ?GetActivityContext@DefaultActivityContextStore@@UEAAJW4EntPlatStateMachine@@AEBU_GUID@@PEAPEAVActivityContext@@@Z @ 0x1805E3860 (-GetActivityContext@DefaultActivityContextStore@@UEAAJW4EntPlatStateMachine@@AEBU_GUID@@PEAPEAVA.c)
 *     ?GetActivityContextFromStore@DefaultActivityContextStore@@UEAAJAEBU_GUID@@PEAPEAVActivityContext@@@Z @ 0x1805E3A30 (-GetActivityContextFromStore@DefaultActivityContextStore@@UEAAJAEBU_GUID@@PEAPEAVActivityContext.c)
 * Callees:
 *     <none>
 */

ActivityContext *__fastcall ActivityContext::ActivityContext(ActivityContext *this)
{
  ActivityContext *result; // rax

  *((_DWORD *)this + 8) = 23;
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &ActivityContext::`vftable';
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 12) = 7LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_WORD *)this + 36) = 0;
  *((_QWORD *)this + 16) = 7LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_WORD *)this + 52) = 0;
  *((_QWORD *)this + 20) = 7LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_WORD *)this + 68) = 0;
  *((_QWORD *)this + 24) = 7LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_WORD *)this + 84) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 61) = 1;
  *((_QWORD *)this + 31) = 1LL;
  result = this;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 97) = 0LL;
  *((_WORD *)this + 128) = 0;
  return result;
}
