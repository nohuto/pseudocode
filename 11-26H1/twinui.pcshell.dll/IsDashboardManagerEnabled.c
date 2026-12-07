/*
 * XREFs of ?IsDashboardManagerEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsComponentEnabledInProfile@ShellComponentFilter@@QEAA_NAEBU_GUID@@@Z
 */

char IsDashboardManagerEnabled(void)
{
  return ShellComponentFilter::IsComponentEnabledInProfile(shellComponentFilter, &stru_1807E9DA0);
}
