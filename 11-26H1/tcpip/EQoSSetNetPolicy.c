/*
 * XREFs of EQoSSetNetPolicy @ 0x140180B34
 * Callers:
 *     EQoSCreateNetPolicy @ 0x14017FC34 (EQoSCreateNetPolicy.c)
 *     EQoSpBuildFinalPacketTable @ 0x14025D208 (EQoSpBuildFinalPacketTable.c)
 * Callees:
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall EQoSSetNetPolicy(
        unsigned __int16 *a1,
        void *a2,
        __int64 a3,
        _DWORD *a4,
        const void **a5,
        __int64 a6,
        _OWORD *a7,
        __int64 *a8)
{
  unsigned int v10; // eax
  __int128 v11; // xmm0
  __int64 result; // rax

  *a4 = 0;
  if ( a5 && *(_WORD *)a5 )
  {
    *((_QWORD *)a1 + 1) = a2;
    v10 = *(unsigned __int16 *)a5;
    *a1 = v10;
    a1[1] = v10;
    memmove(a2, a5[1], v10);
    *a4 = *a1;
  }
  else
  {
    *(_OWORD *)a1 = 0LL;
  }
  *((_OWORD *)a1 + 1) = *a7;
  *((_OWORD *)a1 + 2) = a7[1];
  *((_OWORD *)a1 + 3) = a7[2];
  *((_OWORD *)a1 + 4) = a7[3];
  *((_OWORD *)a1 + 5) = a7[4];
  *((_OWORD *)a1 + 6) = a7[5];
  v11 = *(_OWORD *)((char *)a7 + 92);
  *((_QWORD *)a1 + 16) = a6;
  *(_OWORD *)(a1 + 54) = v11;
  _InterlockedIncrement((volatile signed __int32 *)(a6 + 16));
  result = *a8;
  *((_QWORD *)a1 + 17) = *a8;
  *a8 = 0LL;
  return result;
}
