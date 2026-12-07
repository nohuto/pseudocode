/*
 * XREFs of PiDrvDbSuspendNodes
 * Callers:
 *     PiDrvDbInit
 * Callees:
 *     DrvDbSuspendDatabase
 */

__int64 __fastcall PiDrvDbSuspendNodes(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // di
  int v3; // edx

  v1 = PiDrvDbNodeList;
  v2 = a1;
  v3 = 0;
  while ( (__int64 *)v1 != &PiDrvDbNodeList )
  {
    if ( (*(_DWORD *)(v1 + 64) & 2) == 0 )
    {
      v3 = DrvDbSuspendDatabase(a1, *(const WCHAR **)(v1 + 24), v2);
      if ( v3 < 0 )
      {
        break;
      }
    }
    v1 = *(_QWORD *)v1;
  }
  return (unsigned int)v3;
}
