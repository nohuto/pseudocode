/*
 * XREFs of BgpFwReservePoolSwap
 * Callers:
 *     BgpFwLibraryInitialize
 *     ResFwFreeContext
 * Callees:
 *     BgpFwInitializeReservePool
 */

void __fastcall BgpFwReservePoolSwap(int a1, __int64 a2, unsigned int a3, unsigned int *a4)
{
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      qword_140E65210 = qword_140E65218;
      *(_QWORD *)&qword_140E3F0A0 = qword_140E3F098;
      stru_140E65220 = (RTL_BITMAP)xmmword_140E65238;
    }
  }
  else
  {
    qword_140E3F098 = *(_QWORD *)&qword_140E3F0A0;
    qword_140E65218 = qword_140E65210;
    xmmword_140E65238 = (__int128)stru_140E65220;
    BgpFwInitializeReservePool(a2, a3, a4);
  }
}
