/*
 * XREFs of ?ResetEnumerator@CAutoComplete@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ
 */

__int64 __fastcall CAutoComplete::ResetEnumerator(CAutoComplete *this)
{
  struct _DPA *v2; // rcx
  HWND v3; // rcx

  CAutoComplete::_StopSearch((CAutoComplete *)((char *)this - 16));
  v2 = (struct _DPA *)*((_QWORD *)this + 148);
  *((_DWORD *)this + 276) = 0;
  CAutoComplete::_FreeDPAPtrs(v2);
  v3 = (HWND)*((_QWORD *)this + 158);
  *((_QWORD *)this + 148) = 0LL;
  if ( v3 && IsWindowVisible(v3) )
  {
    CAutoComplete::_StartCompletion((CAutoComplete *)((char *)this - 16), 0, 1);
  }
  return 0LL;
}
