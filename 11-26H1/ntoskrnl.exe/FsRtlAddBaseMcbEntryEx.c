/*
 * XREFs of FsRtlAddBaseMcbEntryEx
 * Callers:
 *     FsRtlAddBaseMcbEntry
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     ExFreeToPagedLookasideList
 *     FsRtlAddEntry
 *     FsRtlRemoveLargeEntry
 *     memmove
 *     RtlRaiseStatus
 */

NTSTATUS __stdcall FsRtlAddBaseMcbEntryEx(PBASE_MCB Mcb, LONGLONG Vbn, LONGLONG Lbn, LONGLONG SectorCount)
{
  int v4; // r13d
  int v5; // r15d
  unsigned int v6; // ebx
  signed int v8; // r8d
  ULONG PairCount; // r14d
  int v10; // esi
  signed int v11; // r9d
  unsigned int v12; // eax
  unsigned int v13; // ecx
  _DWORD *Mapping; // r10
  int v15; // r9d
  unsigned int v16; // r11d
  int v17; // edx
  int v19; // ecx
  int v20; // eax
  ULONG v21; // edx
  __int64 v22; // rbp
  PVOID v23; // rsi
  ULONG v24; // eax
  __int64 v25; // rdx
  int v26; // esi
  int i; // r9d
  int v28; // eax
  __int64 v29; // rdx
  _DWORD *v30; // r9
  signed int v31; // r8d
  signed int v32; // r10d
  unsigned int v33; // eax
  __int64 v34; // rsi
  ULONG MaximumPairCount; // edx
  __int64 v36; // rbp
  PVOID v37; // rsi
  ULONG v38; // eax
  __int64 v39; // r8
  int v40; // r15d
  unsigned int v41; // r14d
  unsigned int v42; // ecx
  unsigned int v43; // edx
  unsigned int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rcx
  ULONG v47; // r14d
  PVOID v48; // rax
  __int64 v49; // rax
  _DWORD *v50; // rdx
  int v51; // r9d
  int v52; // r10d
  int v53; // ecx
  int v54; // eax
  __int64 v55; // r10
  int v56; // eax
  unsigned int v57; // eax
  int v58; // eax
  int v59; // eax
  int v60; // edx
  __int64 v61; // r11
  int v62; // eax
  int v63; // edx
  int v64; // ecx
  int v65; // eax
  PVOID v66; // rdx
  int v67; // edx
  int v68; // ecx
  int v69; // edx
  int v70; // ecx
  int v71; // eax
  __int64 v72; // rcx
  ULONG v73; // r14d
  PVOID PoolWithTag; // rax
  int v75; // ecx
  PVOID v76; // rdx
  int v77; // ecx
  __int64 v78; // r14
  unsigned int v79; // [rsp+60h] [rbp+8h]
  ULONG v80; // [rsp+68h] [rbp+10h]
  int v81; // [rsp+70h] [rbp+18h]

  v81 = Lbn;
  v4 = SectorCount;
  v5 = Lbn;
  v6 = Vbn;
  if ( Vbn >= 0 && Lbn >= 0 && SectorCount > 0 )
  {
    v8 = 0;
    PairCount = Mcb->PairCount;
    v80 = PairCount;
    v10 = PairCount - 1;
    v79 = PairCount - 1;
    v11 = PairCount - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v8 > v11 )
        {
          goto LABEL_22;
        }
        v12 = (v11 + v8) / 2;
        v13 = v12;
        if ( !v12 || (unsigned int)Vbn >= *((_DWORD *)Mcb->Mapping + 2 * (int)v12 - 2) )
        {
          break;
        }
        v11 = v12 - 1;
      }
      Mapping = Mcb->Mapping;
      if ( (unsigned int)Vbn <= Mapping[2 * v12] - 1 )
      {
        break;
      }
      v8 = v12 + 1;
    }
    v15 = Mapping[2 * v12 + 1];
    v16 = v4 + Vbn - 1;
    if ( v15 == -1 )
    {
      for ( i = 0; ; i = v28 + 1 )
      {
        while ( 1 )
        {
          if ( i > v10 )
          {
            goto LABEL_21;
          }
          v28 = (v10 + i) / 2;
          if ( !v28 || v16 >= Mapping[2 * v28 - 2] )
          {
            break;
          }
          v10 = v28 - 1;
        }
        if ( v16 <= Mapping[2 * v28] - 1 )
        {
          break;
        }
      }
      v29 = (unsigned int)(v28 - 1);
      if ( v13 == (_DWORD)v29 )
      {
        if ( v28 )
        {
          v19 = Mapping[2 * v29];
        }
        else
        {
          v19 = 0;
        }
        if ( Mapping[2 * v28 + 1] != v5 + v19 - v6 )
        {
          return STATUS_UNSUCCESSFUL;
        }
        if ( v28 )
        {
          v20 = Mapping[2 * v29];
        }
        else
        {
          v20 = 0;
        }
        v4 = v20 - v6;
      }
    }
    else
    {
      if ( v12 )
      {
        v17 = Mapping[2 * v12 - 2];
      }
      else
      {
        v17 = 0;
      }
      if ( v5 != v6 + v15 - v17 )
      {
        return STATUS_UNSUCCESSFUL;
      }
      v26 = Mapping[2 * v12];
      if ( v16 <= v26 - 1 )
      {
        return 0;
      }
      if ( v12 < PairCount )
      {
        v6 = Mapping[2 * v12];
        if ( v12 == -1 )
        {
          v6 = 0;
        }
      }
      else
      {
        v6 = 0;
      }
      if ( v12 )
      {
        v75 = Mapping[2 * v12 - 2];
      }
      else
      {
        v75 = 0;
      }
      v5 = v15 + v26 - v75;
      v81 = v5;
      v4 = v16 - v6 + 1;
    }
LABEL_21:
    v10 = PairCount - 1;
LABEL_22:
    if ( PairCount )
    {
      v30 = Mcb->Mapping;
      if ( v30[2 * PairCount - 2] > v6 )
      {
        v31 = 0;
        v32 = v10;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v31 > v32 )
            {
              goto LABEL_79;
            }
            v33 = (v32 + v31) / 2;
            v34 = v33;
            if ( !v33 || v6 >= v30[2 * v33 - 2] )
            {
              break;
            }
            v32 = v33 - 1;
          }
          if ( v6 <= v30[2 * v33] - 1 )
          {
            break;
          }
          v31 = v33 + 1;
        }
        if ( v30[2 * v33 + 1] != -1 )
        {
          return STATUS_UNSUCCESSFUL;
        }
        v39 = v33 - 1;
        if ( v33 )
        {
          if ( v30[2 * v39] > v6 )
          {
            return STATUS_UNSUCCESSFUL;
          }
        }
        v40 = v30[2 * v33];
        v41 = v6 + v4;
        v42 = v6 + v4 - 1;
        v43 = v40 - 1;
        if ( v42 > v40 - 1 )
        {
          return STATUS_UNSUCCESSFUL;
        }
        if ( v33 )
        {
          v44 = v30[2 * v39];
        }
        else
        {
          v44 = 0;
        }
        if ( v44 >= v6 || v42 >= v43 )
        {
          v55 = 2 * v39;
          if ( (_DWORD)v34 )
          {
            v56 = v30[v55];
          }
          else
          {
            v56 = 0;
          }
          if ( v56 == v6 && v42 < v43 )
          {
            if ( (_DWORD)v34 )
            {
              v69 = v30[v55 + 1];
              if ( v69 == -1 )
              {
                v71 = 0;
              }
              else
              {
                if ( (_DWORD)v34 == 1 )
                {
                  v70 = 0;
                }
                else
                {
                  v70 = v30[2 * (unsigned int)(v34 - 2)];
                }
                v71 = v69 + v30[v55] - v70;
              }
            }
            else
            {
              v71 = 0;
            }
            if ( v71 == v81 )
            {
              if ( (_DWORD)v34 )
              {
                v30[v55] += v4;
                return 0;
              }
              if ( FsRtlAddEntry((__int64)Mcb, 0, 1) )
              {
                *((_DWORD *)Mcb->Mapping + 1) = v81;
                *(_DWORD *)Mcb->Mapping = v4;
                return 0;
              }
            }
            else if ( FsRtlAddEntry((__int64)Mcb, v34, 1) )
            {
              *((_DWORD *)Mcb->Mapping + 2 * v34 + 1) = v81;
              *((_DWORD *)Mcb->Mapping + 2 * v34) = v41;
              return 0;
            }
          }
          else
          {
            if ( (_DWORD)v34 )
            {
              v57 = v30[v55];
            }
            else
            {
              v57 = 0;
            }
            if ( v57 >= v6 || v40 != v41 )
            {
              if ( (_DWORD)v34 )
              {
                v67 = v30[v55 + 1];
                if ( v67 == -1 )
                {
                  v58 = 0;
                }
                else
                {
                  if ( (_DWORD)v34 == 1 )
                  {
                    v68 = 0;
                  }
                  else
                  {
                    v68 = v30[2 * (unsigned int)(v34 - 2)];
                  }
                  v58 = v67 + v30[v55] - v68;
                }
              }
              else
              {
                v58 = 0;
              }
              if ( v58 == v81 )
              {
                if ( (unsigned int)v34 >= v79 )
                {
                  v59 = -1;
                }
                else
                {
                  v59 = v30[2 * (unsigned int)(v34 + 1) + 1];
                }
                v60 = v81 + v4;
                v61 = (unsigned int)(v34 + 1);
                if ( v59 == v81 + v4 )
                {
                  if ( (_DWORD)v34 )
                  {
                    v30[v55] = v30[2 * v61];
                    FsRtlRemoveLargeEntry((__int64)Mcb, v34, 2);
                  }
                  else
                  {
                    v30[3] = v81;
                    FsRtlRemoveLargeEntry((__int64)Mcb, 0, 1);
                  }
                  return 0;
                }
              }
              else
              {
                v60 = v81 + v4;
                v61 = (unsigned int)(v34 + 1);
              }
              if ( (unsigned int)v34 >= v79 )
              {
                v62 = -1;
              }
              else
              {
                v62 = v30[2 * (unsigned int)(v34 + 1) + 1];
              }
              if ( v62 == v60 )
              {
                v30[2 * v61 + 1] = v81;
              }
              else
              {
                if ( !(_DWORD)v34
                  || ((v63 = v30[v55 + 1], v63 == -1)
                    ? (v65 = 0)
                    : ((_DWORD)v34 != 1 ? (v64 = v30[2 * (unsigned int)(v34 - 2)]) : (v64 = 0),
                       v65 = v63 + v30[v55] - v64),
                      v65 != v81) )
                {
                  v30[2 * v34 + 1] = v81;
                  return 0;
                }
                v30[v55] = v40;
              }
              FsRtlRemoveLargeEntry((__int64)Mcb, v34, 1);
              return 0;
            }
            if ( (unsigned int)v34 >= v79 )
            {
              v77 = -1;
            }
            else
            {
              v77 = v30[2 * (unsigned int)(v34 + 1) + 1];
            }
            v78 = (unsigned int)(v34 + 1);
            if ( v77 == v81 + v4 )
            {
              v30[2 * v34] = v6;
              *((_DWORD *)Mcb->Mapping + 2 * v78 + 1) = v81;
              return 0;
            }
            if ( FsRtlAddEntry((__int64)Mcb, v34, 1) )
            {
              *((_DWORD *)Mcb->Mapping + 2 * v34 + 1) = -1;
              *((_DWORD *)Mcb->Mapping + 2 * v34) = v6;
              *((_DWORD *)Mcb->Mapping + 2 * v78 + 1) = v81;
              return 0;
            }
          }
        }
        else if ( FsRtlAddEntry((__int64)Mcb, v34, 2) )
        {
          v45 = (unsigned int)(v34 + 1);
          *((_DWORD *)Mcb->Mapping + 2 * v34 + 1) = -1;
          *((_DWORD *)Mcb->Mapping + 2 * v34) = v6;
          *((_DWORD *)Mcb->Mapping + 2 * v45 + 1) = v81;
          *((_DWORD *)Mcb->Mapping + 2 * v45) = v41;
          return 0;
        }
        return STATUS_INSUFFICIENT_RESOURCES;
      }
LABEL_79:
      v49 = PairCount - 1;
      v50 = Mcb->Mapping;
      v51 = v30[2 * v49];
      if ( v51 == v6 )
      {
        v52 = v50[2 * v49 + 1];
        if ( v52 == -1 )
        {
          v54 = 0;
        }
        else
        {
          v53 = PairCount == 1 ? 0 : v50[2 * PairCount - 4];
          v54 = v52 + v51 - v53;
        }
        if ( v54 == v5 )
        {
          v50[2 * PairCount - 2] = v51 + v4;
          return 0;
        }
      }
    }
    if ( v6 && (!PairCount || *((_DWORD *)Mcb->Mapping + 2 * PairCount - 2) != v6) )
    {
      MaximumPairCount = Mcb->MaximumPairCount;
      v36 = PairCount + 2;
      if ( (unsigned int)v36 <= Mcb->MaximumPairCount )
      {
        v37 = Mcb->Mapping;
        goto LABEL_58;
      }
      v72 = 2 * MaximumPairCount;
      if ( MaximumPairCount >= 0x800 )
      {
        v72 = MaximumPairCount + 2048;
      }
      v73 = v72;
      if ( (unsigned __int64)(8 * v72) <= 0xFFFFFFFF )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)Mcb->PoolType, (unsigned int)(8 * v72), 'miSF');
        v37 = PoolWithTag;
        if ( PoolWithTag )
        {
          memmove(PoolWithTag, Mcb->Mapping, 8LL * Mcb->PairCount);
          if ( Mcb->MaximumPairCount == 15 )
          {
            v76 = Mcb->Mapping;
            if ( Mcb->PoolType == 1 )
            {
              ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)&FsRtlFirstPagedMappingLookasideList, v76);
            }
            else
            {
              ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&FsRtlFirstNonPagedMappingLookasideList, v76);
            }
            Mcb->MaximumPairCount = v73;
            PairCount = v80;
            Mcb->Mapping = v37;
          }
          else
          {
            ExFreePoolWithTag(Mcb->Mapping, 0);
            Mcb->MaximumPairCount = v73;
            PairCount = v80;
            Mcb->Mapping = v37;
          }
LABEL_58:
          v38 = Mcb->PairCount;
          if ( PairCount < v38 )
          {
            memmove((char *)Mcb->Mapping + 8 * v36, (char *)Mcb->Mapping + 8 * PairCount, 8LL * (v38 - PairCount));
            v37 = Mcb->Mapping;
          }
          Mcb->PairCount += 2;
          v25 = PairCount + 1;
          *((_DWORD *)v37 + 2 * PairCount + 1) = -1;
          *((_DWORD *)Mcb->Mapping + 2 * PairCount) = v6;
          *((_DWORD *)Mcb->Mapping + 2 * v25 + 1) = v5;
          goto LABEL_29;
        }
      }
      if ( (Mcb->Flags & 1) != 0 )
      {
LABEL_139:
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    v21 = Mcb->MaximumPairCount;
    v22 = PairCount + 1;
    if ( (unsigned int)v22 > Mcb->MaximumPairCount )
    {
      v46 = 2 * v21;
      if ( v21 >= 0x800 )
      {
        v46 = v21 + 2048;
      }
      v47 = v46;
      if ( (unsigned __int64)(8 * v46) > 0xFFFFFFFF
        || (v48 = ExAllocatePoolWithTag((POOL_TYPE)Mcb->PoolType, (unsigned int)(8 * v46), 'miSF'), (v23 = v48) == 0LL) )
      {
        if ( (Mcb->Flags & 1) != 0 )
        {
          goto LABEL_139;
        }
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      memmove(v48, Mcb->Mapping, 8LL * Mcb->PairCount);
      if ( Mcb->MaximumPairCount == 15 )
      {
        v66 = Mcb->Mapping;
        if ( Mcb->PoolType == 1 )
        {
          ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)&FsRtlFirstPagedMappingLookasideList, v66);
        }
        else
        {
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&FsRtlFirstNonPagedMappingLookasideList, v66);
        }
        Mcb->MaximumPairCount = v47;
        PairCount = v80;
        Mcb->Mapping = v23;
      }
      else
      {
        ExFreePoolWithTag(Mcb->Mapping, 0);
        Mcb->MaximumPairCount = v47;
        PairCount = v80;
        Mcb->Mapping = v23;
      }
    }
    else
    {
      v23 = Mcb->Mapping;
    }
    v24 = Mcb->PairCount;
    if ( PairCount < v24 )
    {
      memmove((char *)Mcb->Mapping + 8 * v22, (char *)Mcb->Mapping + 8 * PairCount, 8LL * (v24 - PairCount));
      v23 = Mcb->Mapping;
    }
    ++Mcb->PairCount;
    v25 = PairCount;
    *((_DWORD *)v23 + 2 * PairCount + 1) = v5;
LABEL_29:
    *((_DWORD *)Mcb->Mapping + 2 * v25) = v6 + v4;
    return 0;
  }
  return STATUS_INVALID_PARAMETER;
}
