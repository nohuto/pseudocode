/*
 * XREFs of EmonFindCounterToDisable
 * Callers:
 *     EmonDisableMonitoring
 * Callees:
 *     <none>
 */

char __fastcall EmonFindCounterToDisable(__int64 a1, int a2, _DWORD *a3, _DWORD *a4)
{
  char v4; // di
  __int64 j; // r10
  unsigned int i; // r11d
  __int64 v9; // r8
  int v10; // edx
  char result; // al

  v4 = 0;
  LODWORD(j) = 0;
  for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
  {
    v9 = *(_QWORD *)(a1 + 16);
    v10 = 0;
    for ( j = 0LL; (unsigned int)j <= *(_DWORD *)(a1 + 8); j = (unsigned int)(j + 1) )
    {
      if ( *(_DWORD *)(v9 + 48 * j + 28) != 3 && ++v10 > i )
      {
        goto LABEL_9;
      }
    }
    j = 0xFFFFFFFFLL;
LABEL_9:
    if ( !*(_DWORD *)(v9 + 48 * j + 24) && *(_DWORD *)(v9 + 48 * j + 36) == a2 )
    {
      v4 = 1;
      break;
    }
  }
  result = v4;
  *a4 = *(_DWORD *)a1;
  *a3 = j;
  return result;
}
