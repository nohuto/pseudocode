/*
 * XREFs of MiReserveWorkingSetSwapSpace
 * Callers:
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 * Callees:
 *     memset_0
 *     MiFreeReservationRuns
 *     MiReserveWorkingSetSwapSpaceRuns
 */

unsigned __int64 __fastcall MiReserveWorkingSetSwapSpace(
        __int64 a1,
        void *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int64 a6)
{
  unsigned int v6; // ebx
  unsigned int *v9; // rax
  unsigned int v10; // r9d
  unsigned int v11; // r9d
  unsigned __int64 result; // rax

  v6 = a4;
  v9 = *(unsigned int **)(a1 + 8LL * a4 + 22304);
  if ( a4 == a5 || a5 == 16 )
  {
    goto LABEL_11;
  }
  v10 = *v9;
  if ( (v9[43] & 0x20) != 0 )
  {
    v11 = v10 >> 1;
  }
  else
  {
    v11 = v10 - (v10 >> 6);
  }
  while ( 1 )
  {
    result = MiReserveWorkingSetSwapSpaceRuns(a1, a6, v6, v11, (unsigned __int64)a2);
    if ( !result )
    {
      break;
    }
    MiFreeReservationRuns(a1, (unsigned __int64)a2);
    memset_0(a2, 0, 0x50uLL);
    if ( v6 == a5 || a5 >= 0x10 )
    {
      return 3221226021LL;
    }
    v6 = a5;
LABEL_11:
    v11 = 1;
  }
  return result;
}
