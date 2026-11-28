/*
 * XREFs of ?Release@?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@AEAAKXZ @ 0x1804971AC
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180493290 (--1-$com_ptr_t@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@Uerr_returnc.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180497948 (-ensure_data@-$tip_test@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@ti.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1804981A8 (-reset@-$com_ptr_t@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@Uerr_ret.c)
 * Callees:
 *     ??1?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@QEAA@XZ @ 0x180264988 (--1-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 72);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>::~merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
