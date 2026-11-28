/*
 * XREFs of ?Seek@CStreamWithLayoutType@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x18044C460
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStreamWithLayoutType::Seek(
        CStreamWithLayoutType *this,
        union _LARGE_INTEGER a2,
        __int64 a3,
        union _ULARGE_INTEGER *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, union _LARGE_INTEGER, __int64, union _ULARGE_INTEGER *))(**((_QWORD **)this + 3) + 40LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
