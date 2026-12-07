/*
 * XREFs of PpmCheckRecordAllUtility
 * Callers:
 *     <none>
 * Callees:
 *     KeQueryActiveProcessorCountEx
 *     PpmParkRecordNodeStatistics
 *     PpmPerfRecordUtility
 */

void PpmCheckRecordAllUtility()
{
  unsigned __int64 v0; // rdi
  unsigned __int16 i; // bx
  unsigned __int64 v2; // rdx
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 j; // rbx
  __int64 v6; // rax
  unsigned int k; // edi

  v0 = PpmCheckRegistered.Bitmap[0];
  for ( i = 0; ; v0 = PpmCheckRegistered.Bitmap[i] )
  {
    while ( v0 )
    {
      _BitScanForward64(&v2, v0);
      v0 &= ~(1LL << v2);
      v3 = *((unsigned int *)qword_140F27D28 + 64 * i + (unsigned __int8)v2);
      if ( (unsigned int)v3 >= KeQueryActiveProcessorCountEx(0xFFFFu) )
      {
        v4 = 0LL;
      }
      else
      {
        v4 = KiProcessorBlock[v3];
      }
      PpmPerfRecordUtility(v4 + 35392);
    }
    if ( ++i >= PpmCheckRegistered.Count )
    {
      break;
    }
  }
  for ( j = PpmPerfDomainHead; (__int64 *)j != &PpmPerfDomainHead; j = *(_QWORD *)j )
  {
    for ( k = 0; k < *(_DWORD *)(j + 296); ++k )
    {
      v6 = *(_QWORD *)(j + 312);
      if ( *(_DWORD *)(v6 + 1224LL * k + 16) == 1 )
      {
        PpmPerfRecordUtility(*(_QWORD *)(v6 + 1224LL * k));
      }
    }
  }
  PpmParkRecordNodeStatistics();
}
