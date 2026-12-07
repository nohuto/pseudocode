/*
 * XREFs of FsRtlRemoveBaseMcbEntry
 * Callers:
 *     FsRtlRemoveLargeMcbEntry
 * Callees:
 *     FsRtlAddEntry
 *     FsRtlRemoveLargeEntry
 *     memmove
 */

BOOLEAN __stdcall FsRtlRemoveBaseMcbEntry(PBASE_MCB Mcb, LONGLONG Vbn, LONGLONG SectorCount)
{
  LONGLONG v3; // r13
  LONGLONG v4; // r14
  ULONG v6; // ebp
  signed int v7; // r8d
  unsigned int v8; // r11d
  signed int v9; // r9d
  unsigned int v10; // eax
  __int64 v11; // rbx
  _DWORD *Mapping; // rdx
  __int64 v13; // r9
  LONGLONG v14; // r12
  int v15; // ecx
  __int64 v16; // r10
  __int64 v17; // r15
  int v18; // r8d
  int v19; // eax
  unsigned int v20; // r10d
  int v21; // r8d
  _DWORD *v22; // r9
  __int64 v23; // rbx
  __int64 v25; // rax
  __int64 v26; // rbp
  int v27; // r10d
  int v28; // r8d
  ULONG PairCount; // eax
  __int64 v30; // r8
  int v31; // r11d
  __int64 v32; // rdi
  int v33; // r11d
  int v34; // r11d
  int v35; // r13d
  int v36; // r8d
  __int64 v37; // rdx
  int v38; // r9d
  _DWORD *v39; // rcx
  int v40; // edx
  int v41; // r11d
  int v42; // ebp
  int v43; // edi
  unsigned int v44; // r13d
  __int64 v45; // r12
  __int64 v46; // rax
  __int64 v47; // rbx
  int v48; // ebp
  unsigned int v49; // [rsp+60h] [rbp+8h]
  LONGLONG v50; // [rsp+70h] [rbp+18h]

  v50 = SectorCount;
  v3 = SectorCount;
  v4 = Vbn;
  if ( !Vbn )
  {
    PairCount = Mcb->PairCount;
    if ( PairCount )
    {
      if ( SectorCount >= *((unsigned int *)Mcb->Mapping + 2 * PairCount - 2) )
      {
        Mcb->PairCount = 0;
        return 1;
      }
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_2:
        if ( v3 <= 0 )
        {
          return 1;
        }
        v6 = Mcb->PairCount;
        v7 = 0;
        v8 = v6 - 1;
        v49 = v6 - 1;
        v9 = v6 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v7 > v9 )
            {
              return 1;
            }
            v10 = (v9 + v7) / 2;
            v11 = v10;
            if ( !v10 || (unsigned int)v4 >= *((_DWORD *)Mcb->Mapping + 2 * (int)(v10 - 1)) )
            {
              break;
            }
            v9 = v10 - 1;
          }
          Mapping = Mcb->Mapping;
          if ( (unsigned int)v4 <= Mapping[2 * v10] - 1 )
          {
            break;
          }
          v7 = v10 + 1;
        }
        v13 = v10 - 1;
        v14 = v3;
        v15 = v10 ? Mapping[2 * v13] : 0;
        v16 = v4 + v3;
        v17 = 8LL * v10;
        if ( v15 != v4 )
        {
          break;
        }
        v18 = Mapping[2 * v10];
        if ( (unsigned int)(v18 - 1) >= v16 )
        {
          break;
        }
        if ( v10 )
        {
          v19 = Mapping[2 * v13];
          v20 = v11 - 1;
        }
        else
        {
          v19 = 0;
          v20 = -1;
        }
        v14 = (unsigned int)(v18 - v19);
        v3 -= v14;
        v50 = v3;
        if ( Mapping[(unsigned __int64)v17 / 4 + 1] == -1 )
        {
          goto LABEL_36;
        }
        if ( (_DWORD)v11 == v8 )
        {
          if ( (_DWORD)v11
            && ((v21 = Mapping[2 * v20 + 1], v22 = &Mapping[2 * v20], v21 == -1)
             || (v20 ? (v41 = Mapping[2 * (unsigned int)(v11 - 2)]) : (v41 = 0), ~v41 + v21 + *v22 == -1)) )
          {
            v23 = (unsigned int)(v11 + 1);
            if ( (unsigned int)v23 < v6 )
            {
              memmove(v22, &Mapping[2 * v23], 8LL * (v6 - v20 - 2));
            }
            Mcb->PairCount -= 2;
            v4 += v14;
          }
          else
          {
LABEL_59:
            FsRtlRemoveLargeEntry((__int64)Mcb, v11, 1);
            v4 += v14;
          }
        }
        else
        {
          v30 = 2 * v13;
          if ( (_DWORD)v11 )
          {
            v31 = Mapping[v30 + 1];
            if ( v31 != -1 )
            {
              v43 = v20 ? Mapping[2 * (unsigned int)(v11 - 2)] : 0;
              if ( ~v43 + v31 + Mapping[2 * v13] != -1 )
              {
                v8 = v6 - 1;
                goto LABEL_69;
              }
            }
            v32 = (unsigned int)(v11 + 1);
LABEL_43:
            v33 = Mapping[v30 + 1];
            if ( v33 == -1 )
            {
              goto LABEL_44;
            }
            v48 = v20 ? Mapping[2 * (unsigned int)(v11 - 2)] : 0;
            if ( ~v48 + v33 + Mapping[2 * v13] == -1 )
            {
              goto LABEL_44;
            }
            v8 = v49;
LABEL_89:
            if ( (unsigned int)v11 >= v8 )
            {
              goto LABEL_59;
            }
            v32 = (unsigned int)(v11 + 1);
            if ( Mapping[2 * v32 + 1] == -1 )
            {
              goto LABEL_59;
            }
            if ( (_DWORD)v11 )
            {
LABEL_44:
              v34 = Mapping[v30 + 1];
              if ( v34 == -1 )
              {
                goto LABEL_45;
              }
              v42 = v20 ? Mapping[2 * (unsigned int)(v11 - 2)] : 0;
              if ( ~v42 + v34 + Mapping[2 * v13] == -1 )
              {
                goto LABEL_45;
              }
LABEL_62:
              FsRtlRemoveLargeEntry((__int64)Mcb, v13, 2);
              v4 += v14;
            }
            else
            {
LABEL_45:
              if ( (unsigned int)v11 >= v49 || Mapping[2 * v32 + 1] == -1 )
              {
                goto LABEL_62;
              }
              Mapping[(unsigned __int64)v17 / 4 + 1] = -1;
              FsRtlRemoveLargeEntry((__int64)Mcb, v20, 1);
              v4 += v14;
            }
          }
          else
          {
LABEL_69:
            v32 = (unsigned int)(v11 + 1);
            if ( (unsigned int)v11 >= v8 || Mapping[2 * v32 + 1] == -1 )
            {
              if ( !(_DWORD)v11 )
              {
                goto LABEL_89;
              }
              goto LABEL_43;
            }
            Mapping[(unsigned __int64)v17 / 4 + 1] = -1;
            v4 += v14;
          }
        }
      }
      v25 = v10 ? (unsigned int)Mapping[2 * v13] : 0LL;
      v26 = (unsigned int)v13;
      if ( v25 == v4 )
      {
        break;
      }
      v35 = Mapping[2 * v11];
      v36 = Mapping[(unsigned __int64)v17 / 4 + 1];
      if ( (unsigned int)(v35 - 1) >= v16 )
      {
        if ( v36 == -1 )
        {
          goto LABEL_35;
        }
        if ( FsRtlAddEntry((__int64)Mcb, v11, 2) )
        {
          v37 = (unsigned int)(v11 + 1);
          *(_DWORD *)((char *)Mcb->Mapping + v17 + 4) = *((_DWORD *)Mcb->Mapping + 2 * (unsigned int)(v11 + 2) + 1);
          *(_DWORD *)((char *)Mcb->Mapping + v17) = v4;
          *((_DWORD *)Mcb->Mapping + 2 * v37 + 1) = -1;
          *((_DWORD *)Mcb->Mapping + 2 * v37) = v4 + v50;
          if ( (_DWORD)v11 )
          {
            v38 = *((_DWORD *)Mcb->Mapping + 2 * v26);
          }
          else
          {
            v38 = 0;
          }
          v39 = Mcb->Mapping;
          if ( (_DWORD)v11 == -1 )
          {
            v40 = 0;
          }
          else
          {
            v40 = v39[2 * v11];
          }
          v39[2 * (unsigned int)(v11 + 2) + 1] += v39[2 * (unsigned int)(v11 + 1)] + v39[2 * v11] - v40 - v38;
          goto LABEL_35;
        }
        return 0;
      }
      v44 = v35 - v4;
      if ( v36 != -1 )
      {
        if ( (unsigned int)v11 >= v8 || (v46 = (unsigned int)(v11 + 1), v47 = v46, Mapping[2 * v46 + 1] == -1) )
        {
          Mapping[(unsigned __int64)v17 / 4] = v4;
        }
        else
        {
          if ( !FsRtlAddEntry((__int64)Mcb, v46, 1) )
          {
            return 0;
          }
          *((_DWORD *)Mcb->Mapping + 2 * v47 + 1) = -1;
          *((_DWORD *)Mcb->Mapping + 2 * v47) = *(_DWORD *)((char *)Mcb->Mapping + v17);
          *(_DWORD *)((char *)Mcb->Mapping + v17) -= v44;
        }
      }
      v45 = v44;
      v3 = v50 - v44;
      v50 = v3;
      v4 += v45;
    }
    if ( Mapping[(unsigned __int64)v17 / 4 + 1] == -1 )
    {
      goto LABEL_35;
    }
    if ( !(_DWORD)v11 )
    {
      break;
    }
    v27 = Mapping[2 * v13 + 1];
    if ( v27 != -1 )
    {
      v28 = (_DWORD)v11 == 1 ? 0 : Mapping[2 * (unsigned int)(v11 - 2)];
      if ( ~v28 + v27 + Mapping[2 * v13] != -1 )
      {
        break;
      }
    }
    Mapping[2 * v13] += v3;
    *(_DWORD *)((char *)Mcb->Mapping + v17 + 4) += v3;
    v3 = 0LL;
    v50 = 0LL;
    v4 += v14;
  }
  if ( FsRtlAddEntry((__int64)Mcb, v11, 1) )
  {
    *(_DWORD *)((char *)Mcb->Mapping + v17 + 4) = -1;
    *(_DWORD *)((char *)Mcb->Mapping + v17) = v4 + v3;
    *((_DWORD *)Mcb->Mapping + 2 * (unsigned int)(v11 + 1) + 1) += v3;
LABEL_35:
    v3 = 0LL;
    v50 = 0LL;
LABEL_36:
    v4 += v14;
    goto LABEL_2;
  }
  return 0;
}
