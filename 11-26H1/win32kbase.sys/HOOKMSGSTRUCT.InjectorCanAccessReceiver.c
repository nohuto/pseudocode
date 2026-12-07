/*
 * XREFs of ?InjectorCanAccessReceiver@HOOKMSGSTRUCT@@QEBA_NPEBUtagPROCESSINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 */

char __fastcall HOOKMSGSTRUCT::InjectorCanAccessReceiver(HOOKMSGSTRUCT *this, const struct tagPROCESSINFO *a2)
{
  const struct tagUIPI_INFO *v2; // rcx

  v2 = (HOOKMSGSTRUCT *)((char *)this + 28);
  if ( *(_DWORD *)v2 == -1 )
  {
    return 1;
  }
  else
  {
    return UIPrivilegeIsolation::CheckAccess(
             v2,
             (const struct tagUIPI_INFO *)(((unsigned __int64)a2 + 304) & -(__int64)(a2 != 0LL)),
             0);
  }
}
