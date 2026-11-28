/*
 * XREFs of ?s_ActionCallback@SimpleTimer@DirectUI@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x180344C50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall DirectUI::SimpleTimer::s_ActionCallback(struct GMA_ACTIONINFO *a1)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)a1 + 1);
  if ( *((_DWORD *)a1 + 8) )
    *(_QWORD *)v1 = 0LL;
  else
    (***(void (__fastcall ****)(_QWORD))(v1 + 8))(*(_QWORD *)(v1 + 8));
}
