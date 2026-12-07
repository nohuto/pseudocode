/*
 * XREFs of ?bRectl@RGNOBJ@@QEBAHXZ
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNOBJ::bRectl(RGNOBJ *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx

  v1 = 0;
  v2 = (*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL);
  if ( qword_1402ACAE8 )
  {
    LOBYTE(v1) = (*(unsigned int (__fastcall **)(__int64))(*qword_1402ACAE8 + 24LL))(v2) != 0;
  }
  else
  {
    LOBYTE(v1) = *(_DWORD *)(v2 + 16) == 56;
  }
  return v1;
}
