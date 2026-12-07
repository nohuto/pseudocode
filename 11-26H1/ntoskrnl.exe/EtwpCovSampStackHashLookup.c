/*
 * XREFs of EtwpCovSampStackHashLookup
 * Callers:
 *     EtwpCovSampCaptureBufferMapAddressesAndQueue
 *     EtwpCovSampStackHashCheck
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpCovSampStackHashLookup(__int64 a1, int a2, _QWORD *a3)
{
  int v3; // r10d
  __int64 i; // r9
  _DWORD *v6; // rcx
  __int64 result; // rax

  v3 = 0;
  for ( i = a2 & (unsigned int)(*(_DWORD *)(a1 + 20) - 1); ; i = (*(_DWORD *)(a1 + 20) - 1) & (unsigned int)(v3 + i) )
  {
    v6 = (_DWORD *)(a1 + 24 + 4 * i);
    if ( *v6 == a2 )
    {
      break;
    }
    if ( !*(_DWORD *)(a1 + 4 * i + 24) )
    {
      result = 0LL;
      goto LABEL_10;
    }
    if ( !v3 )
    {
      v3 = -1640531535 * a2 + 1;
      if ( ((-79 * (_BYTE)a2) & 1) != 0 )
      {
        v3 = -1640531535 * a2;
      }
    }
  }
  result = 1LL;
LABEL_10:
  *a3 = v6;
  return result;
}
