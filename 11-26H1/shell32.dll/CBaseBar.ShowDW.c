/*
 * XREFs of ?ShowDW@CBaseBar@@MEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseBar::ShowDW(CBaseBar *this, int a2)
{
  BOOL v2; // r9d
  __int64 v4; // rcx

  v2 = a2 != 0;
  if ( ((*((_DWORD *)this + 26) & 1) != 0) == v2 )
  {
    return 0LL;
  }
  *((_DWORD *)this + 26) = v2 | *((_DWORD *)this + 26) & 0xFFFFFFFE;
  v4 = *((_QWORD *)this + 9);
  if ( v4 )
  {
    return (*(__int64 (__fastcall **)(__int64, bool))(*(_QWORD *)v4 + 56LL))(v4, a2 != 0);
  }
  else
  {
    return 2147549183LL;
  }
}
