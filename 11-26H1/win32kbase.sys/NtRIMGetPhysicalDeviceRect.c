/*
 * XREFs of NtRIMGetPhysicalDeviceRect
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionIsUsermodeRIMAccessAllowed
 *     RIMGetPhysicalDeviceRect
 */

__int64 __fastcall NtRIMGetPhysicalDeviceRect(char *a1, char *a2, volatile void *a3)
{
  if ( (unsigned int)ApiSetEditionIsUsermodeRIMAccessAllowed() )
  {
    return RIMGetPhysicalDeviceRect(a1, a2, a3);
  }
  else
  {
    return 3221225506LL;
  }
}
