/*
 * XREFs of ?test_id@?$tip_test@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@QEBA?AU_GUID@@XZ @ 0x18021E7EC
 * Callers:
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180336DD8 (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::test_id(
        __int64 a1,
        _OWORD *a2)
{
  if ( *(_QWORD *)a1 )
    *a2 = *(_OWORD *)(*(_QWORD *)a1 + 152LL);
  else
    *a2 = 0LL;
  return a2;
}
