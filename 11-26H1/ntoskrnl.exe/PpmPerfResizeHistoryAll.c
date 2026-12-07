/*
 * XREFs of PpmPerfResizeHistoryAll
 * Callers:
 *     PpmReapplyPerfPolicy
 * Callees:
 *     KeGetPrcb
 *     PpmPerfResizeHistory
 */

__int64 PpmPerfResizeHistoryAll()
{
  unsigned __int64 v0; // rdi
  unsigned __int16 i; // bx
  __int64 result; // rax
  unsigned __int64 v3; // rdx
  __int64 Prcb; // rax
  __int64 j; // rbx
  unsigned int k; // edi

  v0 = PpmCheckRegistered.Bitmap[0];
  for ( i = 0; ; v0 = PpmCheckRegistered.Bitmap[i] )
  {
    while ( v0 )
    {
      _BitScanForward64(&v3, v0);
      v0 &= ~(1LL << v3);
      Prcb = KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * i + (unsigned int)(unsigned __int8)v3));
      PpmPerfResizeHistory(Prcb + 35392);
    }
    result = ++i;
    if ( i >= (unsigned int)PpmCheckRegistered.Count )
    {
      break;
    }
  }
  for ( j = PpmPerfDomainHead; (__int64 *)j != &PpmPerfDomainHead; j = *(_QWORD *)j )
  {
    for ( k = 0; k < *(_DWORD *)(j + 296); ++k )
    {
      result = *(_QWORD *)(j + 312);
      if ( *(_DWORD *)(result + 1224LL * k + 16) == 1 )
      {
        result = PpmPerfResizeHistory(*(_QWORD *)(result + 1224LL * k));
      }
    }
  }
  return result;
}
