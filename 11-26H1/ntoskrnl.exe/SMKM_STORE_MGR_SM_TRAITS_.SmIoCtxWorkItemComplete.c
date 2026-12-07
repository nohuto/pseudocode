/*
 * XREFs of ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 * Callers:
 *     ?SmStDirectReadComplete@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@J@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmWorkItemFree@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_ST_WORK_ITEM_HDR@@PEAJ@Z
 * Callees:
 *     ?SmFeEvictComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmProcessIoCompletion@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKJK@Z
 *     KeSetEvent
 *     MiStoreModifiedWriteComplete
 *     MmMapLockedPagesSpecifyCache
 *     MmStoreReleaseResidentAvailableForRead
 *     MmUnmapLockedPages
 *     MmUnmapReservedMapping
 *     SmEvictComplete
 *     SmpFpReleaseResource
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmIoCtxWorkItemComplete(int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rsi
  __int64 v7; // rbp
  int v8; // eax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r14
  unsigned int v12; // r12d
  int v13; // eax
  unsigned int v15; // edx
  unsigned int v16; // eax
  _DWORD *v17; // rcx
  int v18; // ebx
  unsigned int v19; // r12d
  int v20; // eax
  __int64 v21; // rcx
  void *v22; // rbx
  int v23; // eax
  int v24; // eax
  unsigned int v25; // [rsp+60h] [rbp+8h] BYREF

  v4 = *((_QWORD *)a1 + 4);
  if ( v4 <= 1 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = *(_QWORD *)v4;
  }
  v8 = *a1;
  v9 = *(_DWORD *)(a3 + 2464);
  v10 = *a1 & 7;
  if ( v10 )
  {
    if ( v10 != 2 )
    {
      v11 = 0LL;
      v12 = 0;
      goto LABEL_6;
    }
    v11 = *((_QWORD *)a1 + 2);
    v19 = *(_DWORD *)(v11 + 40);
    *(_QWORD *)(v4 + 8) = 0LL;
    v8 = *a1;
  }
  else
  {
    v11 = *((_QWORD *)a1 + 2);
    v19 = *(_DWORD *)(v11 + 40);
  }
  v12 = v19 >> 12;
LABEL_6:
  v13 = v8 & 7;
  if ( v13 == 1 )
  {
    if ( (a1[4] & 1) != 0 )
    {
      return 0LL;
    }
    SMKM_STORE_MGR<SM_TRAITS>::SmFeEvictComplete(a2, (unsigned int *)a1 + 2, a1[3], v9 & 0x3FF);
    SmEvictComplete(a2, (unsigned int *)a1 + 2, a1[3]);
    *(_DWORD *)v4 = 0;
  }
  else
  {
    if ( !v13 )
    {
      v15 = a1[2];
      v16 = a1[6];
      v17 = (_DWORD *)*((_QWORD *)a1 + 4);
      v18 = (v15 >> 3) & 0x7FFFFFF;
      v25 = v16;
      *v17 = a4;
      if ( (v15 & 0x3FFFFFF8) != 0 )
      {
        SMKM_STORE_MGR<SM_TRAITS>::SmProcessIoCompletion(a2, &v25, v18, a4, a4, 1);
        v16 = v25;
        a4 = 3221225473LL;
      }
      if ( v18 != v12 && (a1[3] & 0x40) == 0 )
      {
        v25 = v18 + v16;
        SMKM_STORE_MGR<SM_TRAITS>::SmProcessIoCompletion(a2, &v25, v12 - v18, a4, a4, 1);
      }
      goto LABEL_13;
    }
    v20 = v13 - 2;
    if ( !v20 )
    {
      v21 = *((_QWORD *)a1 + 4);
      if ( (unsigned __int8)a1[2] )
      {
        *(_WORD *)(v21 + 8) = (unsigned __int8)a1[2];
        if ( (*(_BYTE *)(a2 + 2120) & 8) != 0 )
        {
          LODWORD(a4) = 0;
        }
      }
      *(_DWORD *)v21 = a4;
      if ( (*(_DWORD *)(a2 + 2120) & 0x10) != 0 )
      {
        if ( *(_QWORD *)(a2 + 2328) == v4 )
        {
          _InterlockedExchange64((volatile __int64 *)(a2 + 2328), 0LL);
        }
        else
        {
          MmStoreReleaseResidentAvailableForRead(*(ULONG_PTR ***)(a2 + 2208), v12);
        }
      }
      goto LABEL_13;
    }
    v23 = v20 - 1;
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( v24 )
      {
        if ( v24 != 1 )
        {
          goto LABEL_13;
        }
      }
      else if ( (a1[2] & 7) == 0 )
      {
        return 0LL;
      }
      *(_DWORD *)v4 = a4;
      *(_QWORD *)(v4 + 8) = 0LL;
    }
    else
    {
      *(_DWORD *)v4 = a4;
      *(_QWORD *)(v4 + 8) = (unsigned int)a1[3];
    }
  }
LABEL_13:
  if ( v11 )
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) == 0 )
    {
      MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( (*a1 & 7) == 2 && (*(_DWORD *)(a2 + 2120) & 2) != 0 )
    {
      v22 = *(void **)(v11 + 24);
      if ( *(_QWORD *)(a2 + 1936) == v4
        && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(a2 + 1824), 5, *(_QWORD *)(v11 + 24)) )
      {
        MmUnmapReservedMapping(v22, 'mRms', (PMDL)v11);
        if ( !*(_BYTE *)(a2 + 1918) )
        {
          _InterlockedExchange64((volatile __int64 *)(a2 + 1936), 0LL);
          KeSetEvent((PRKEVENT)(a2 + 1832), 0, 0);
        }
      }
      else
      {
        MmUnmapLockedPages(v22, (PMDL)v11);
      }
    }
  }
  if ( v7 )
  {
    if ( (*a1 & 7) != 0 )
    {
      if ( (*a1 & 7) == 2 )
      {
        *(_QWORD *)(v4 + 8) = (unsigned __int16)*(_QWORD *)(v4 + 8);
      }
    }
    else
    {
      *(_QWORD *)(v4 + 8) = 0LL;
    }
    if ( v7 < 0 )
    {
      KeSetEvent((PRKEVENT)v7, 1, 0);
    }
    else
    {
      MiStoreModifiedWriteComplete((PSLIST_ENTRY)(v7 | 0x8000000000000000uLL));
    }
  }
  return 1LL;
}
