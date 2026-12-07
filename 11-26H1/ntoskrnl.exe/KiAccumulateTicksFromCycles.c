/*
 * XREFs of KiAccumulateTicksFromCycles
 * Callers:
 *     KiEndDebugAccumulation
 * Callees:
 *     <none>
 */

__int64 __fastcall KiAccumulateTicksFromCycles(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        int a4,
        unsigned __int64 a5)
{
  unsigned __int128 v5; // rax
  __int64 v7; // r10
  unsigned __int128 v9; // rax
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // ecx
  int v15; // ecx

  *((_QWORD *)&v5 + 1) = a2;
  *(_QWORD *)&v5 = 0xFFFFF78000000300uLL;
  v7 = *((_QWORD *)&v5 + 1);
  if ( SharedUserData.QpcFrequency )
  {
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v9 = (a3 << SharedUserData.QpcInterruptTimeIncrementShift)
         * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v10 = a5 << SharedUserData.QpcInterruptTimeIncrementShift;
    }
    else
    {
      v9 = a3 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v10 = a5;
    }
    v11 = (*((unsigned __int64 *)&v9 + 1) * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64;
    v5 = (((unsigned __int64)v10 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
       * (unsigned __int64)KiMaximumIncrementReciprocal;
    DWORD2(v5) = (*((_QWORD *)&v5 + 1) >> KiMaximumIncrementShiftCount) - (v11 >> KiMaximumIncrementShiftCount);
    if ( DWORD2(v5) )
    {
      if ( a4 )
      {
        if ( a4 == 1 )
        {
          v15 = DWORD2(v5) + *(_DWORD *)(a1 + 34500);
          *(_DWORD *)(a1 + 34508) += DWORD2(v5);
          *(_DWORD *)(a1 + 34500) = v15;
        }
        else if ( a4 == 2 || a4 == 3 )
        {
          v14 = DWORD2(v5) + *(_DWORD *)(a1 + 34500);
          *(_DWORD *)(a1 + 34512) += DWORD2(v5);
          *(_DWORD *)(a1 + 34500) = v14;
        }
      }
      else
      {
        if ( (*(_DWORD *)(v7 + 116) & 0x400) != 0
          || (*(_QWORD *)&v5 = __popcnt(*(unsigned int *)(v7 + 1100)), ((a5 >> 4) & 0x1F) >= (unsigned int)v5) )
        {
          *(_DWORD *)(a1 + 34500) += DWORD2(v5);
          *(_DWORD *)(v7 + 652) += DWORD2(v5);
        }
        else
        {
          *(_DWORD *)(a1 + 34504) += DWORD2(v5);
          *(_DWORD *)(v7 + 732) += DWORD2(v5);
        }
        if ( v7 != *(_QWORD *)(a1 + 24) )
        {
          if ( *(char *)(v7 + 195) < 16 )
          {
            *(_QWORD *)&v5 = *(_QWORD *)(v7 + 104);
            if ( (_QWORD)v5 )
            {
              v12 = *(_QWORD *)(v7 + 104);
              if ( v12 )
              {
                *(_QWORD *)&v5 = *(unsigned int *)(a1 + 216);
                v13 = v5 + v12;
                if ( v13 )
                {
                  if ( *(char *)(v7 + 195) >= 16 )
                  {
                    return v5;
                  }
                  if ( (*(_DWORD *)(v7 + 120) & 0x200) == 0 )
                  {
                    *(_QWORD *)&v5 = v13;
                    while ( (*(_BYTE *)(v5 + 128) & 2) == 0 )
                    {
                      *(_QWORD *)&v5 = *(_QWORD *)(v5 + 440);
                      if ( !(_QWORD)v5 )
                      {
                        do
                        {
                          *(_QWORD *)&v5 = *(unsigned int *)(v13 + 140);
                          if ( (_DWORD)v5 )
                          {
                            break;
                          }
                          v13 = *(_QWORD *)(v13 + 440);
                        }
                        while ( v13 );
                        if ( (_DWORD)v5 )
                        {
                          goto LABEL_23;
                        }
                        goto LABEL_22;
                      }
                    }
                    goto LABEL_23;
                  }
                }
              }
            }
          }
LABEL_22:
          if ( *(char *)(v7 + 195) < 8 )
          {
LABEL_23:
            *(_DWORD *)(a1 + 34540) += DWORD2(v5);
          }
        }
      }
    }
  }
  return v5;
}
