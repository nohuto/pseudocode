/*
 * XREFs of ?Write@CStreamWithLayoutType@@UEAAJPEBXKPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStreamWithLayoutType::Write(
        CStreamWithLayoutType *this,
        const void *a2,
        __int64 a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, const void *, __int64, unsigned int *))(**((_QWORD **)this + 3) + 32LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
