/*
 * XREFs of EPATHOBJ_vCloseAllFigures
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseAllFigures@PATH_CORE@@QEAAKXZ
 */

__int64 __fastcall EPATHOBJ_vCloseAllFigures(__int64 a1)
{
  __int64 result; // rax

  result = PATH_CORE::CloseAllFigures((PATH_CORE *)(*(_QWORD *)(a1 + 8) + 24LL));
  *(_DWORD *)(a1 + 4) += result;
  return result;
}
