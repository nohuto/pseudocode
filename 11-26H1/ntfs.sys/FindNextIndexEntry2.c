/*
 * XREFs of FindNextIndexEntry2
 * Callers:
 *     NtfsAddIndexEntry
 *     NtfsContinueIndexEnumeration
 *     NtfsDeleteIndexEntry
 *     NtfsDoesDirHaveCaseDifferingNames
 *     NtfsFindHighestIndexEntry
 *     NtfsFindIndexEntry
 *     NtfsRepairRecoverOrphanFile
 *     NtfsRestartIndexEnumeration
 *     NtfsRetrieveOtherFileName
 *     NtfsUpdateFileNameInIndex
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyFileNameInIndex
 *     NtOfsAddRecords
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 *     NtOfsReadRecords
 *     NtOfsUpdateRecord
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfEnumerateTxfDir
 * Callees:
 *     _guard_dispatch_icall
 *     DummyCompareValues
 *     DummyContainsWildcards
 *     FindMoveableIndexRoot
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfo_IndexCycle
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckIndexEntryFileReference
 *     NtfsFileCompareValues
 *     NtfsFileIsEqual
 *     NtfsFileIsInExpression
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTxfIdCompareValues
 *     NtfsTxfIdIsEqual
 *     ReadIndexBuffer
 */

__int64 __fastcall FindNextIndexEntry2(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, bool a5, char *a6)
{
  __int64 v6; // rax
  __int64 v9; // rsi
  __int64 v11; // r10
  __int64 v12; // rdx
  bool v13; // bp
  bool v14; // bp
  char *v15; // rbx
  PVOID *v16; // rdi
  unsigned __int16 *v17; // rbx
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  _QWORD *v21; // r15
  __int64 v22; // rax
  int v23; // r8d
  __int64 result; // rax
  PVOID *v25; // rax
  unsigned __int64 v26; // rax
  __int64 v27; // rbx
  unsigned __int64 v28; // rax
  __int64 (__fastcall *v29)(_DWORD *, _QWORD); // rax
  int v30; // eax
  int v31; // [rsp+20h] [rbp-A8h]
  unsigned int v32; // [rsp+50h] [rbp-78h]
  int v33; // [rsp+54h] [rbp-74h]
  __int64 v34; // [rsp+58h] [rbp-70h]
  _DWORD v35[2]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int16 *v36; // [rsp+68h] [rbp-60h]
  __int64 v37; // [rsp+70h] [rbp-58h]
  char *v38; // [rsp+78h] [rbp-50h]
  char v39; // [rsp+D0h] [rbp+8h] BYREF
  int v40; // [rsp+D8h] [rbp+10h]
  __int64 v41; // [rsp+E0h] [rbp+18h]
  int v42; // [rsp+E8h] [rbp+20h]

  v41 = a3;
  v6 = a1[13];
  v40 = -1;
  v9 = 0LL;
  v11 = *(_QWORD *)(v6 + 784);
  v32 = *(_DWORD *)(v6 + 780);
  LOBYTE(v6) = a5;
  v12 = a5;
  v34 = v11;
  v42 = a5;
  v13 = a5;
  v33 = a5 & 2;
  a5 = v33 != 0;
  v14 = (v13 & 4) != 0;
  if ( (v6 & 8) != 0 && (_QWORD *)a1[18] == a1 && a1[14] )
  {
    v9 = a1[14];
  }
  v15 = &v39;
  if ( a6 )
  {
    v15 = a6;
  }
  a6 = v15;
  *v15 = 0;
  if ( *(_DWORD *)(a4 + 312) != *(_DWORD *)(a2 + 676) )
  {
    goto LABEL_43;
  }
  v16 = *(PVOID **)(a4 + 304);
  if ( *v16 )
  {
    goto LABEL_6;
  }
  if ( v16 != *(PVOID **)(a4 + 96) )
  {
    if ( ReadIndexBuffer((__int64)a1, a2, 0LL, 5LL, a4, *(LARGE_INTEGER *)(a4 + 304)) )
    {
      goto LABEL_6;
    }
LABEL_43:
    *v15 = 1;
    return 3221226021LL;
  }
  FindMoveableIndexRoot((int)a1, a2, (_QWORD *)a4);
  if ( v16[5] != *(PVOID *)(*(_QWORD *)(a4 + 8) + 8LL) )
  {
    *v15 = 1;
    return 3221226021LL;
  }
LABEL_6:
  v17 = (unsigned __int16 *)v16[3];
LABEL_7:
  if ( v9 && *(_BYTE *)(v9 + 68) )
  {
    return 3221225760LL;
  }
  if ( v14 )
  {
    v18 = v17[4];
    if ( !(_WORD)v18 )
    {
      NtfsAttachRepairInfo_IndexOffset((__int64)a1, v12, 0x11E0014173CLL, 0, v31, a2, a4, v16, 0LL, 0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x14173Cu);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1316668LL);
    }
    v17 = (unsigned __int16 *)((char *)v17 + v18);
    v19 = (unsigned __int64)v16[2];
    v16[3] = v17;
    if ( (unsigned __int64)v17 < v19 || (unsigned __int64)(v17 + 8) > v19 + *(unsigned int *)(v19 + 8) )
    {
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        0x11F00141747LL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x11F00141747LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x141747u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1316679LL);
    }
    while ( 1 )
    {
      v20 = (unsigned __int64)v16;
      if ( (v17[6] & 1) == 0 )
      {
        break;
      }
      v16 += 8;
      v27 = *(_QWORD *)((char *)v17 + v17[4] - 8);
      if ( (unsigned __int64)v16 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
      {
        NtfsAttachRepairInfo_IndexCycle((__int64)a1, v12, 0x12A0014175ALL, a4, v31, a2, a4, v20);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x14175Au);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1316698LL);
      }
      _mm_lfence();
      if ( *v16 )
      {
        CcUnpinData(*v16);
        *v16 = 0LL;
      }
      ReadIndexBuffer((__int64)a1, a2, v27, 4LL, a4, (LARGE_INTEGER)v16);
      v28 = (unsigned __int64)v16[2];
      v17 = (unsigned __int16 *)v16[3];
      if ( (unsigned __int64)v17 < v28 || (unsigned __int64)(v17 + 8) > v28 + *(unsigned int *)(v28 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          (__int64)a1,
          *(_QWORD *)(a2 + 184) + 8LL,
          0x1200014176CLL,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x1200014176CLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x14176Cu);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1316716LL);
      }
    }
    if ( v16 != *(PVOID **)(a4 + 96) && (*((_BYTE *)v16[2] + *(unsigned int *)v16[2] + 12) & 2) != 0 )
    {
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        0x12B0014177ELL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, 0x12B0014177ELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x14177Eu);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1316734LL);
    }
  }
  while ( 1 )
  {
    if ( (v17[6] & 2) == 0 )
    {
      if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
      {
        v35[1] = 0;
        v37 = 0LL;
        LODWORD(v38) = 0;
        v36 = v17 + 8;
        v35[0] = v17[5];
        if ( (_BYTE)v42 )
        {
          v38 = (char *)v17 + *v17;
          LODWORD(v37) = v17[1];
          v29 = *(__int64 (__fastcall **)(_DWORD *, _QWORD))(a4 + 336);
          if ( !v29 )
          {
            goto LABEL_30;
          }
          v30 = v29(v35, *(_QWORD *)(a4 + 344));
          if ( !v30 )
          {
            goto LABEL_30;
          }
          if ( v30 == -1073741197 )
          {
            return 3221226021LL;
          }
          v40 = 1;
          v21 = (_QWORD *)(a2 + 688);
        }
        else
        {
          v21 = (_QWORD *)(a2 + 688);
          v40 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(a2 + 680))(v41, v35, *(_QWORD *)(a2 + 688));
          if ( !v40 )
          {
            goto LABEL_30;
          }
        }
      }
      else
      {
        v21 = (_QWORD *)(a2 + 688);
        v22 = *(_QWORD *)(a2 + 688);
        if ( (_BYTE)v42 )
        {
          if ( ((unsigned __int8 (__fastcall *)(__int64, __int64, unsigned __int16 *, bool))NtfsIsInExpression[v22])(
                 v34,
                 v41,
                 v17,
                 a5) )
          {
            goto LABEL_29;
          }
        }
        else if ( ((unsigned __int8 (__fastcall *)(__int64, __int64, unsigned __int16 *, bool))NtfsIsEqual[v22])(
                    v34,
                    v41,
                    v17,
                    a5) )
        {
LABEL_29:
          NtfsCheckIndexEntryFileReference((__int64)a1, (__int64)v17, a2, a4);
LABEL_30:
          *(_QWORD *)(a4 + 304) = v16;
          result = 0LL;
          v16[3] = v17;
          return result;
        }
      }
      v14 = 1;
      if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
      {
        v23 = v40;
      }
      else
      {
        v31 = 1;
        v23 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned __int16 *))NtfsCompareValues[*v21])(
                v34,
                v32,
                v41,
                v17);
        v40 = v23;
      }
      if ( v23 != 1 )
      {
        if ( v23 )
        {
          return 3221226021LL;
        }
        if ( !v33 )
        {
          v31 = 1;
          if ( ((unsigned int (__fastcall *)(__int64, _QWORD, __int64, unsigned __int16 *))NtfsCompareValues[*v21])(
                 v34,
                 v32,
                 v41,
                 v17) == -1 )
          {
            return 3221226021LL;
          }
        }
      }
      goto LABEL_7;
    }
    v25 = *(PVOID **)(a4 + 96);
    if ( v16 == v25 )
    {
      return 3221226021LL;
    }
    v16 -= 8;
    if ( !*v16 )
    {
      break;
    }
LABEL_40:
    v17 = (unsigned __int16 *)v16[3];
    v26 = (unsigned __int64)v16[2];
    if ( (unsigned __int64)v17 < v26 || (unsigned __int64)(v17 + 8) > v26 + *(unsigned int *)(v26 + 8) )
    {
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        0x121001417CFLL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x121001417CFLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x1417CFu);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1316815LL);
    }
  }
  if ( v16 != v25 )
  {
    if ( !ReadIndexBuffer((__int64)a1, a2, 0LL, 5LL, a4, (LARGE_INTEGER)v16) )
    {
      v15 = a6;
      goto LABEL_43;
    }
    goto LABEL_40;
  }
  FindMoveableIndexRoot((int)a1, a2, (_QWORD *)a4);
  if ( v16[5] == *(PVOID *)(*(_QWORD *)(a4 + 8) + 8LL) )
  {
    goto LABEL_40;
  }
  result = 3221226021LL;
  *a6 = 1;
  return result;
}
