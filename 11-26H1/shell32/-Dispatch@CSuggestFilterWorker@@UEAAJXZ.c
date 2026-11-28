/*
 * XREFs of ?Dispatch@CSuggestFilterWorker@@UEAAJXZ @ 0x18045F280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::Dispatch(CSuggestFilterWorker *this)
{
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r9

  v2 = *((_DWORD *)this + 19);
  v3 = v2 != 0 ? 2 : 0;
  if ( *((_DWORD *)this + 20) )
    v3 = v2 != 0 ? 3 : 1;
  v4 = *((_QWORD *)this + 13);
  v5 = *((_QWORD *)this + 20);
  *((_DWORD *)this + 20) = 1;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v4 + 24LL))(
           v4,
           *((unsigned int *)this + 21),
           v3,
           v5);
}
