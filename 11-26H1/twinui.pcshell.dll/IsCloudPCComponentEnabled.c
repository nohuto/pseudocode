/*
 * XREFs of ?IsCloudPCComponentEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AreVirtualDesktopsEnabled@@YA_NXZ
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 */

char IsCloudPCComponentEnabled(void)
{
  if ( (unsigned int)CloudPCHelpers::GetCloudPCMode() )
  {
    return 1;
  }
  else
  {
    return AreVirtualDesktopsEnabled();
  }
}
