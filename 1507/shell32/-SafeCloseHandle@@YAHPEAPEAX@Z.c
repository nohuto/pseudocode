/*
 * XREFs of ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1800A80C8
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800A73BC (-_ProcessDetach@@YAXH@Z.c)
 *     ?Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ @ 0x1801325C0 (-Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ.c)
 *     ?Release@CHandleStream@@UEAAKXZ @ 0x1804143B0 (-Release@CHandleStream@@UEAAKXZ.c)
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x180468480 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SafeCloseHandle(void **a1)
{
  void *v1; // rdx
  BOOL result; // eax

  v1 = *a1;
  result = 1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CloseHandle(v1);
  }
  return result;
}
