/*
 * XREFs of PiDrvDbEnumNodes
 * Callers:
 *     PpDevCfgInit
 * Callees:
 *     PiDevCfgInitDriverDatabaseCallback
 */

__int64 PiDrvDbEnumNodes()
{
  __int64 i; // rbx

  for ( i = PiDrvDbNodeList;
        (__int64 *)i != &PiDrvDbNodeList
     && PiDevCfgInitDriverDatabaseCallback(*(const WCHAR **)(i + 24), *(unsigned int *)(i + 64), 0LL);
        i = *(_QWORD *)i )
  {
    ;
  }
  return 0LL;
}
