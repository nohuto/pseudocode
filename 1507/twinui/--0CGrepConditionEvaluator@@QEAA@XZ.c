/*
 * XREFs of ??0CGrepConditionEvaluator@@QEAA@XZ @ 0x18051F6E4
 * Callers:
 *     GrepDoesItemMatchCondition @ 0x180520494 (GrepDoesItemMatchCondition.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

CGrepConditionEvaluator *__fastcall CGrepConditionEvaluator::CGrepConditionEvaluator(CGrepConditionEvaluator *this)
{
  __int64 v2; // rdx

  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  Microsoft::WRL::WeakRef::WeakRef((CGrepConditionEvaluator *)((char *)this + 80));
  Microsoft::WRL::WeakRef::WeakRef((CGrepConditionEvaluator *)((char *)this + 88));
  *((_DWORD *)this + 44) = -1;
  *(_QWORD *)this = &CGrepConditionEvaluator::`vftable';
  *((_DWORD *)this + 24) = v2;
  *((_QWORD *)this + 13) = v2;
  *((_QWORD *)this + 23) = v2;
  *((_QWORD *)this + 24) = v2;
  *((_QWORD *)this + 25) = v2;
  memset_0((char *)this + 112, v2, (unsigned int)(v2 + 64));
  return this;
}
