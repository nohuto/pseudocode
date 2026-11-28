/*
 * XREFs of ??0CSimpleReconcileInitiator@@AEAA@P6AJ_JKK@Z0@Z @ 0x180543B08
 * Callers:
 *     ?CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z @ 0x180543B34 (-CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CSimpleReconcileInitiator *__fastcall CSimpleReconcileInitiator::CSimpleReconcileInitiator(
        CSimpleReconcileInitiator *this,
        int (*a2)(__int64, unsigned int, unsigned int))
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CSimpleReconcileInitiator::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  return this;
}
