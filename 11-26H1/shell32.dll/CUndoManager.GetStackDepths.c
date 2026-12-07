/*
 * XREFs of ?GetStackDepths@CUndoManager@@UEAAJPEAK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUndoManager::GetStackDepths(CUndoManager *this, unsigned int *a2, unsigned int *a3)
{
  __int64 v4; // r10
  unsigned int *v6; // rax
  unsigned int v7; // edx
  _DWORD *v8; // rax

  *a2 = 0;
  *a3 = 0;
  v4 = *((_QWORD *)this + 25);
  if ( v4 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)v4 + 176LL))(
             *((_QWORD *)this + 25),
             a2,
             a3,
             a2);
  }
  v6 = (unsigned int *)*((_QWORD *)this + 10);
  if ( v6 )
  {
    v7 = *v6;
  }
  else
  {
    v7 = 0;
  }
  *a2 = v7;
  v8 = (_DWORD *)*((_QWORD *)this + 21);
  if ( v8 )
  {
    LODWORD(v8) = *v8;
  }
  *a3 = (unsigned int)v8;
  return 0LL;
}
