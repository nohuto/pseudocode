/*
 * XREFs of FsRtlSplitBaseMcb
 * Callers:
 *     FsRtlSplitLargeMcb
 * Callees:
 *     FsRtlAddEntry
 *     FsRtlFindLargeIndex
 */

BOOLEAN __stdcall FsRtlSplitBaseMcb(PBASE_MCB Mcb, LONGLONG Vbn, LONGLONG Amount)
{
  int v3; // r15d
  int v4; // ebp
  BOOLEAN v6; // si
  __int64 v7; // rbx
  _DWORD *Mapping; // rdx
  int v9; // eax
  __int64 v10; // r8
  int v11; // r11d
  int v12; // r9d
  int v13; // eax
  __int64 v15; // r8
  __int64 v16; // r10
  int v17; // edx
  _DWORD *v18; // r8
  int v19; // eax
  unsigned int v20; // [rsp+50h] [rbp+8h] BYREF

  v3 = Amount;
  v20 = 0;
  v4 = Vbn;
  if ( FsRtlFindLargeIndex((__int64)Mcb, Vbn, (int *)&v20) )
  {
    v7 = v20;
    Mapping = Mcb->Mapping;
    v6 = 1;
    if ( Mapping[2 * v20 + 1] == -1 )
    {
      goto LABEL_32;
    }
    if ( v20 )
    {
      v9 = Mapping[2 * v20 - 2];
    }
    else
    {
      v9 = 0;
    }
    if ( v9 == v4 )
    {
      if ( !v20 )
      {
        goto LABEL_16;
      }
      v10 = v20 - 1;
      v11 = Mapping[2 * v10 + 1];
      if ( v11 == -1 || (v20 != 1 ? (v12 = Mapping[2 * v20 - 4]) : (v12 = 0), ~v12 + v11 + Mapping[2 * v10] == -1) )
      {
        LODWORD(v7) = v20 - 1;
        goto LABEL_32;
      }
    }
    if ( v20 )
    {
      v13 = Mapping[2 * v20 - 2];
LABEL_18:
      if ( v13 == v4 )
      {
        if ( FsRtlAddEntry((__int64)Mcb, v20, 1) )
        {
          *((_DWORD *)Mcb->Mapping + 2 * v7 + 1) = -1;
          *((_DWORD *)Mcb->Mapping + 2 * v7) = v3 + v4;
          goto LABEL_31;
        }
      }
      else if ( FsRtlAddEntry((__int64)Mcb, v20, 2) )
      {
        v15 = (unsigned int)(v7 + 1);
        v16 = (unsigned int)(v7 + 2);
        *((_DWORD *)Mcb->Mapping + 2 * v7 + 1) = *((_DWORD *)Mcb->Mapping + 2 * v16 + 1);
        *((_DWORD *)Mcb->Mapping + 2 * v7) = v4;
        *((_DWORD *)Mcb->Mapping + 2 * v15 + 1) = -1;
        *((_DWORD *)Mcb->Mapping + 2 * v15) = v3 + v4;
        if ( (_DWORD)v7 == -1 )
        {
          v17 = 0;
        }
        else
        {
          v17 = *((_DWORD *)Mcb->Mapping + 2 * v7);
        }
        v18 = Mcb->Mapping;
        if ( (_DWORD)v7 )
        {
          v19 = v18[2 * (unsigned int)(v7 - 1)];
        }
        else
        {
          v19 = 0;
        }
        LODWORD(v7) = v7 + 2;
        v18[2 * v16 + 1] += v17 - v19;
LABEL_32:
        while ( (unsigned int)v7 < Mcb->PairCount )
        {
          *((_DWORD *)Mcb->Mapping + 2 * (unsigned int)v7) += v3;
LABEL_31:
          LODWORD(v7) = v7 + 1;
        }
        return v6;
      }
      return 0;
    }
LABEL_16:
    v13 = 0;
    goto LABEL_18;
  }
  return 0;
}
