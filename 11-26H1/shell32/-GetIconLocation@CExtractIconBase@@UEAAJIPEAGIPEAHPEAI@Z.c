/*
 * XREFs of ?GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18017FD70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtractIconBase::GetIconLocation(CExtractIconBase *this, __int64 a2, unsigned __int16 *a3)
{
  return (*(__int64 (__fastcall **)(char *, __int64, unsigned __int16 *))(*((_QWORD *)this - 1) + 40LL))(
           (char *)this - 8,
           a2,
           a3);
}
