/*
 * XREFs of ?Realloc@CLimitedMalloc@@UEAAPEAXPEAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLimitedMalloc::Realloc(CLimitedMalloc *this, void *a2, unsigned __int64 a3)
{
  if ( a3 > *((_QWORD *)this + 3) )
  {
    return 0LL;
  }
  else
  {
    return (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), a2);
  }
}
