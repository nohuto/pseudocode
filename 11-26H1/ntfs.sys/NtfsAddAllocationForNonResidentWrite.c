/*
 * XREFs of NtfsAddAllocationForNonResidentWrite
 * Callers:
 *     NtfsCommonWrite
 * Callees:
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 */

void __fastcall NtfsAddAllocationForNonResidentWrite(
        __int64 a1,
        _FILE_OBJECT *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // r9
  int v11; // edx
  int v12; // r8d
  __int64 v13; // rdi
  __int64 v14; // r9
  __int64 v15; // rdi

  if ( *(__int16 *)(a3 + 460) >= 0 || (v10 = a5 & -*(_DWORD *)(a3 + 452), v10 <= *(_QWORD *)(a3 + 40)) )
  {
    v10 = *(_QWORD *)(a3 + 24);
  }
  v11 = *(_DWORD *)(a3 + 452);
  if ( (*(_DWORD *)(a3 + 200) & 0x80000) != 0 )
  {
    if ( a5 - *(_QWORD *)(a3 + 40) > (unsigned int)(2 * v11) )
    {
      v10 = a5 & -v11;
    }
    goto LABEL_5;
  }
  if ( !v11 )
  {
LABEL_5:
    v12 = 1;
    v13 = a6 - v10;
    goto LABEL_6;
  }
  v13 = (-v11 & (unsigned __int64)(a6 + v11 - 1)) - v10;
  v12 = 0;
LABEL_6:
  NtfsAddAllocation(
    a1,
    a2,
    a3,
    v10 >> *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL) + 488LL),
    (v13 + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL)
                                                                                             + 488LL),
    v12,
    a4);
  if ( (*(_DWORD *)(a3 + 200) & 1) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a3 + 200), 1u);
  }
  if ( *(__int16 *)(a3 + 460) < 0 && v13 < 0x40000 )
  {
    v14 = *(_QWORD *)(a3 + 24);
    v15 = v13 << 8;
    if ( *(_QWORD *)(*(_QWORD *)(a3 + 192) + 7776LL) - v14 > v15 )
    {
      NtfsAddSparseAllocation(a1, a2, a3, v14, v15);
    }
  }
}
