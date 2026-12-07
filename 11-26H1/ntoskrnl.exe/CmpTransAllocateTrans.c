/*
 * XREFs of CmpTransAllocateTrans
 * Callers:
 *     CmpTransSearchAddLightWeightTrans
 *     CmpTransSearchAddTrans
 * Callees:
 *     CmpBindHiveToTrans
 *     ExAllocatePool2
 */

char *__fastcall CmpTransAllocateTrans(__int64 a1, __int128 *a2, __int64 a3, __int64 a4)
{
  char *Pool2; // rax
  char *v9; // rdx
  __int128 v11; // xmm0

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0xB8uLL, 'rTMC');
  v9 = Pool2;
  if ( Pool2 )
  {
    *((_QWORD *)Pool2 + 7) = a1;
    *((_QWORD *)Pool2 + 13) = 0xFFFFFFFF00000000uLL;
    *((_DWORD *)Pool2 + 12) = 8;
    *((_QWORD *)Pool2 + 8) = a3;
    if ( (a1 & 1) != 0 )
    {
      *((_DWORD *)Pool2 + 12) = 136;
    }
    if ( a2 )
    {
      v11 = *a2;
    }
    else
    {
      if ( (a1 & 1) != 0 )
      {
LABEL_6:
        *((_QWORD *)Pool2 + 1) = Pool2;
        *(_QWORD *)Pool2 = Pool2;
        *((_QWORD *)Pool2 + 3) = Pool2 + 16;
        *((_QWORD *)Pool2 + 2) = Pool2 + 16;
        *((_QWORD *)Pool2 + 5) = Pool2 + 32;
        *((_QWORD *)Pool2 + 4) = Pool2 + 32;
        CmpBindHiveToTrans(a4, (__int64)Pool2);
        return v9;
      }
      v11 = *(_OWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 176);
    }
    *(_OWORD *)(Pool2 + 88) = v11;
    goto LABEL_6;
  }
  return v9;
}
