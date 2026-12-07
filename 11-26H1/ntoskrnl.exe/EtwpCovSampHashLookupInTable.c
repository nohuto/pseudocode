/*
 * XREFs of EtwpCovSampHashLookupInTable
 * Callers:
 *     EtwpCovSampHashMakeRoomAndAcquireLock
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpCovSampHashLookupInTable(__int64 a1, unsigned __int8 *a2, _QWORD *a3)
{
  int v4; // r11d
  int v5; // edi
  __int64 v6; // r9
  int v7; // esi
  __int64 i; // r8
  __int64 v9; // rcx
  __int64 v10; // rax

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 20);
  v6 = *(_QWORD *)(a1 + 24);
  v7 = 37 * (37 * (37 * (37 * (37 * (37 * (37 * *a2 + a2[1]) + a2[2]) + a2[3]) + a2[4]) + a2[5]) + a2[6])
     + a2[7]
     - 877075889;
  for ( i = v7 & (unsigned int)(v5 - 1); ; i = ((_DWORD)i + v4) & (unsigned int)(v5 - 1) )
  {
    v9 = *(_QWORD *)(v6 + 8 * i);
    v10 = v6 + 8 * i;
    if ( v9 == *(_QWORD *)a2 )
    {
      *a3 = v10;
      return 1LL;
    }
    if ( !v9 )
    {
      break;
    }
    if ( !v4 )
    {
      v4 = -1640531535 * v7 + 1;
      if ( ((-79
           * (37 * (37 * (37 * (37 * (37 * (37 * (37 * *a2 + a2[1]) + a2[2]) + a2[3]) + a2[4]) + a2[5]) + a2[6])
            + a2[7]
            + 79)) & 1) != 0 )
      {
        v4 = -1640531535 * v7;
      }
    }
  }
  *a3 = v10;
  return 0LL;
}
