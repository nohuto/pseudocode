/*
 * XREFs of ?GetStackDepths@CUndoManager@@UEAAJPEAK0@Z @ 0x18028B2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUndoManager::GetStackDepths(CUndoManager *this, unsigned int *a2, unsigned int *a3)
{
  __int64 result; // rax
  __int64 v6; // r14
  unsigned int *v7; // rdx
  unsigned int v8; // r8d
  unsigned int *v9; // rdx
  unsigned int v10; // ecx

  result = 0LL;
  *a2 = 0;
  *a3 = 0;
  v6 = *((_QWORD *)this + 21);
  if ( v6 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *, unsigned int *))(*(_QWORD *)v6 + 176LL))(
             *((_QWORD *)this + 21),
             a2,
             a3);
  v7 = (unsigned int *)*((_QWORD *)this + 9);
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  *a2 = v8;
  v9 = (unsigned int *)*((_QWORD *)this + 18);
  if ( v9 )
    v10 = *v9;
  else
    v10 = 0;
  *a3 = v10;
  return result;
}
