/*
 * XREFs of MiUpdateLargePageCandidateValue
 * Callers:
 *     MiInsertFreeZeroPage
 *     MiInsertPageInList
 *     MiInsertPagesInList
 *     MiMirrorZeroFreeListsCallback
 *     MiReplaceTransitionPageInList
 *     MiReplenishPageSlist
 *     MiSwapNumaStandbyPage
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlinkSingleBatchPage
 *     MiUnlinkStandbyPage
 *     MiUpdateLargePageCandidates
 *     MiWalkPagesOnLists
 * Callees:
 *     KeSetEvent
 *     MiRecordLargePageCandidate
 */

void __fastcall MiUpdateLargePageCandidateValue(__int64 a1, ULONG_PTR a2, int a3, char a4, volatile signed __int16 *a5)
{
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // bp
  __int64 v11; // rax
  int v12; // r8d
  char *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // ecx
  __int16 v17; // ax
  int v18; // edx
  volatile signed __int16 *v19; // r8
  volatile signed __int16 v20; // bp
  volatile signed __int32 *v21; // rdx
  volatile signed __int32 v22; // eax
  int i; // r10d
  int v24; // edx

  if ( a5 )
  {
    *a5 = 0;
  }
  if ( *(_BYTE *)(a1 + 16486) )
  {
    switch ( a3 )
    {
      case 3:
        v9 = ((a4 & 2) != 0) - 33;
        if ( (a4 & 1) != 0 )
        {
          v9 = 33 - ((a4 & 2) != 0);
        }
        v10 = 1;
        v11 = ((_BYTE)v9
             + (unsigned __int8)_InterlockedExchangeAdd16(
                                  (volatile signed __int16 *)(qword_140E3C1F8 + 2 * (a2 >> 4)),
                                  v9)) & 0x1F;
        if ( v11 == 16 )
        {
          v12 = dword_140E2DA44;
          if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
            || (v13 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, a2 < *(_QWORD *)v13)
            || dword_140E2DA40 != dword_140E2DA44 && a2 >= *((_QWORD *)v13 + 2) )
          {
            for ( i = 0; ; i = v24 + 1 )
            {
              while ( 1 )
              {
                if ( v12 < i )
                {
                  KeBugCheckEx(0x1Au, 0x5180uLL, a2, 0LL, 0LL);
                }
                v24 = (i + v12) >> 1;
                v13 = (char *)qword_140E2DAA0 + 16 * v24;
                if ( a2 >= *(_QWORD *)v13 )
                {
                  break;
                }
                if ( !v24 )
                {
                  KeBugCheckEx(0x1Au, 0x5180uLL, a2, (ULONG_PTR)v13, 0LL);
                }
                v12 = v24 - 1;
              }
              if ( v24 == dword_140E2DA44 || a2 < *((_QWORD *)v13 + 2) )
              {
                break;
              }
            }
            dword_140E2DA40 = (i + v12) >> 1;
          }
          v14 = qword_140E38090;
          v15 = 56320LL * *((unsigned int *)v13 + 2);
          _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 16) + v15 + 56256));
          _InterlockedIncrement64((volatile signed __int64 *)(v15 + v14 + 56232));
          _InterlockedOr(
            (volatile signed __int32 *)(*(_QWORD *)(a1 + 16816) + 4 * (a2 >> 18)),
            1 << ((a2 >> 13) & 0x1F));
          if ( !*(_DWORD *)(a1 + 16964) )
          {
            KeSetEvent((PRKEVENT)(a1 + 16960), 0, 0);
          }
        }
        else if ( v11 == 15 && (a4 & 1) == 0 && (a4 & 2) == 0 )
        {
          MiRecordLargePageCandidate(a1, a2, 2u, 1);
        }
        v16 = 1;
        v17 = -1;
        v18 = -1;
        break;
      case 2:
        v10 = 1040;
        v16 = 16;
        v17 = -1040;
        v18 = -16;
        break;
      case 1:
        v10 = 512;
        v16 = 524800;
        v17 = -512;
        v18 = -524800;
        break;
      default:
        v17 = 0;
        v16 = 0x40000;
        v10 = 0;
        v18 = -262144;
        break;
    }
    if ( (a4 & 1) == 0 )
    {
      v10 = v17;
      v16 = v18;
    }
    v19 = (volatile signed __int16 *)(*(_QWORD *)(a1 + 16768) + 2 * (a2 >> 9));
    if ( *(_BYTE *)(a1 + 16486) == 1 )
    {
      *v19 += v10;
      v20 = *v19;
    }
    else
    {
      v20 = _InterlockedExchangeAdd16(v19, v10) + v10;
    }
    if ( a3 == 2 )
    {
      *a5 = v20;
    }
    v21 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 16824) + 4 * (a2 >> 18));
    if ( *(_BYTE *)(a1 + 16486) == 1 )
    {
      *v21 += v16;
      v22 = *v21;
    }
    else
    {
      v22 = v16 + _InterlockedExchangeAdd(v21, v16);
    }
    if ( a3 == 1 )
    {
      *(_DWORD *)a5 = v22;
    }
  }
}
