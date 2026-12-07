/*
 * XREFs of WmipUpdateModifyGuid
 * Callers:
 *     WmipUpdateDataSource
 * Callees:
 *     ExFreePoolWithTag
 *     WmipAllocEntry
 *     WmipBuildInstanceSet
 *     WmipFindISInDSByGuid
 *     WmipIsEqualInstanceSets
 *     WmipUnreferenceEntry
 *     WmipUpdateAddGuid
 */

__int64 __fastcall WmipUpdateModifyGuid(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4, __int64 *a5)
{
  volatile signed __int64 *ISInDSByGuid; // rbx
  unsigned int v10; // esi
  volatile signed __int64 *v11; // rax
  volatile signed __int64 *v12; // rdi
  __int128 v13; // xmm6
  __int128 v14; // xmm7
  __int128 v15; // xmm8
  __int128 v16; // xmm9
  __int128 v17; // xmm10
  __int128 v18; // xmm11
  volatile signed __int64 v19; // rcx
  volatile signed __int64 **v20; // rax
  int v21; // ebp
  void *v22; // rcx
  __int64 v23; // rax
  volatile signed __int64 v24; // rcx

  *a5 = 0LL;
  ISInDSByGuid = WmipFindISInDSByGuid(a1, a2);
  if ( ISInDSByGuid )
  {
    v10 = 0;
    v11 = WmipAllocEntry((__int64)&WmipISChunkInfo);
    v12 = v11;
    if ( v11
      && (int)WmipBuildInstanceSet((__int64)a2, a3, a4, (__int64)v11, *(_DWORD *)(a1 + 56)) >= 0
      && !WmipIsEqualInstanceSets((__int64)ISInDSByGuid, (__int64)v12) )
    {
      v13 = *((_OWORD *)ISInDSByGuid + 5);
      v14 = *(_OWORD *)ISInDSByGuid;
      v15 = *((_OWORD *)ISInDSByGuid + 1);
      v16 = *((_OWORD *)ISInDSByGuid + 2);
      v17 = *((_OWORD *)ISInDSByGuid + 3);
      v18 = *((_OWORD *)ISInDSByGuid + 4);
      *((_QWORD *)ISInDSByGuid + 11) = 0LL;
      v19 = *ISInDSByGuid;
      if ( *(volatile signed __int64 **)(*ISInDSByGuid + 8) != ISInDSByGuid )
      {
        goto LABEL_20;
      }
      v20 = (volatile signed __int64 **)*((_QWORD *)ISInDSByGuid + 1);
      if ( *v20 != ISInDSByGuid )
      {
        goto LABEL_20;
      }
      *v20 = (volatile signed __int64 *)v19;
      *(_QWORD *)(v19 + 8) = v20;
      v21 = WmipBuildInstanceSet((__int64)a2, a3, a4, (__int64)ISInDSByGuid, *(_DWORD *)(a1 + 56));
      if ( v21 < 0 )
      {
        v22 = (void *)*((_QWORD *)ISInDSByGuid + 11);
        if ( v22 )
        {
          ExFreePoolWithTag(v22, 0);
        }
        *(_OWORD *)ISInDSByGuid = v14;
        *((_OWORD *)ISInDSByGuid + 1) = v15;
        *((_OWORD *)ISInDSByGuid + 2) = v16;
        *((_OWORD *)ISInDSByGuid + 3) = v17;
        *((_OWORD *)ISInDSByGuid + 4) = v18;
        *((_OWORD *)ISInDSByGuid + 5) = v13;
      }
      v23 = *((_QWORD *)ISInDSByGuid + 7) + 56LL;
      v24 = *(_QWORD *)v23;
      if ( *(_QWORD *)(*(_QWORD *)v23 + 8LL) != v23 )
      {
LABEL_20:
        __fastfail(3u);
      }
      *ISInDSByGuid = v24;
      *((_QWORD *)ISInDSByGuid + 1) = v23;
      *(_QWORD *)(v24 + 8) = ISInDSByGuid;
      *(_QWORD *)v23 = ISInDSByGuid;
      if ( v21 >= 0 )
      {
        if ( *((_QWORD *)&v13 + 1) )
        {
          ExFreePoolWithTag(*((PVOID *)&v13 + 1), 0);
        }
        *a5 = (__int64)ISInDSByGuid;
        v10 = 2;
      }
    }
    WmipUnreferenceEntry((__int64)&WmipISChunkInfo, ISInDSByGuid);
    if ( v12 )
    {
      WmipUnreferenceEntry((__int64)&WmipISChunkInfo, v12);
    }
  }
  else
  {
    return WmipUpdateAddGuid(a1, (__int64)a2, a3, a4, a5);
  }
  return v10;
}
