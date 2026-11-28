/*
 * XREFs of ?Alloc@CLimitedMalloc@@UEAAPEAX_K@Z @ 0x180517C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLimitedMalloc::Alloc(CLimitedMalloc *this, unsigned __int64 a2)
{
  if ( a2 > *((_QWORD *)this + 3) )
    return 0LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2));
}
