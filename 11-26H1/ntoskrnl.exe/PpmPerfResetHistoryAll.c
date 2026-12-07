/*
 * XREFs of PpmPerfResetHistoryAll
 * Callers:
 *     PpmCheckReInit
 * Callees:
 *     KeGetPrcb
 *     PpmPerfResetHistory
 */

void PpmPerfResetHistoryAll()
{
  unsigned __int64 v0; // rdi
  unsigned __int16 i; // bx
  unsigned __int64 v2; // rdx
  __int64 Prcb; // rax
  __int64 j; // rbx
  unsigned int k; // edi
  __int64 v6; // rax

  v0 = PpmCheckRegistered.Bitmap[0];
  for ( i = 0; ; v0 = PpmCheckRegistered.Bitmap[i] )
  {
    while ( v0 )
    {
      _BitScanForward64(&v2, v0);
      v0 &= ~(1LL << v2);
      Prcb = KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * i + (unsigned int)(unsigned __int8)v2));
      PpmPerfResetHistory(Prcb + 35392);
    }
    if ( ++i >= (unsigned int)PpmCheckRegistered.Count )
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
        PpmPerfResetHistory(*(_QWORD *)(v6 + 1224LL * k));
      }
    }
  }
}
