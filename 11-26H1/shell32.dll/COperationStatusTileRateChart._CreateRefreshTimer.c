/*
 * XREFs of ?_CreateRefreshTimer@COperationStatusTileRateChart@@AEAAJXZ
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall COperationStatusTileRateChart::_CreateRefreshTimer(COperationStatusTileRateChart *this)
{
  _QWORD *v2; // rax
  unsigned int v3; // edx

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    *((_DWORD *)v2 + 4) = 1015222895;
    *((_DWORD *)v2 + 5) = -1;
    *((_QWORD *)this + 258) = v2;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
