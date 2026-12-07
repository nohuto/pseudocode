/*
 * XREFs of ?vFreeBlocks@PATH_CORE@@QEAAXXZ
 * Callers:
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ?GrepDeleteOneGdiObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@PEAVOBJECT@@@Z
 *     ?reinit@PATH_CORE@@QEAAXXZ
 *     ?vCleanupRegionsAndPaths@@YAXK@Z
 *     ?vFreeBlocks@EPATHOBJ@@QEAAXXZ
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 * Callees:
 *     ?freepathalloc@@YAXPEAVPATHALLOC@@@Z
 */

void __fastcall PATH_CORE::vFreeBlocks(char **this)
{
  char *v2; // rcx
  char *v3; // rdi

  v2 = *this;
  if ( v2 )
  {
    do
    {
      v3 = *(char **)v2;
      if ( *((_DWORD *)v2 + 4) == 4032 )
      {
        freepathalloc(v2);
      }
      v2 = v3;
    }
    while ( v3 );
  }
  *this = 0LL;
  this[1] = 0LL;
  this[2] = 0LL;
}
