/*
 * XREFs of ?GetParentState@CCommonParentUndoUnit@@UEAAJPEAK@Z @ 0x18028B260
 * Callers:
 *     ?GetOpenParentState@CUndoManager@@UEAAJPEAK@Z @ 0x18028B1C0 (-GetOpenParentState@CUndoManager@@UEAAJPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCommonParentUndoUnit::GetParentState(CCommonParentUndoUnit *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rsi

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0;
    result = 0LL;
    v3 = *((_QWORD *)this + 4);
    if ( v3 )
      return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v3 + 88LL))(*((_QWORD *)this + 4), a2);
  }
  return result;
}
