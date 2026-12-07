/*
 * XREFs of ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callers:
 *     ?StDmPageError@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@J@Z
 * Callees:
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultCleanup@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?BTreeSearchResultInit@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAUSEARCH_RESULT@1@K@Z
 *     ?ST_PAGE_RECORD_GET@?$ST_STORE@USM_TRAITS@@@@SAPEAU_ST_PAGE_RECORD@1@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_ENTRY@1@@Z
 *     ?StDmFixSingleBitCorruption@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEADKK@Z
 *     ?StDmPageError@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@J@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     ?StRegionAccessExceptionFilter@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_EXCEPTION_POINTERS@@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAJ@Z
 *     memmove
 *     MmStoreLogDecompressionFailure
 *     SmHpChunkUnprotect
 *     SmRecordDecompressionFailureDumpPayload
 *     SmStoreDecompressBuffer
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmHandleDecompressionFailure(
        __int64 a1,
        unsigned __int64 a2,
        void *a3,
        ULONG_PTR a4,
        __int64 a5)
{
  unsigned __int64 v6; // r15
  _DWORD *v8; // rbx
  char *v9; // rdx
  __int16 v10; // cx
  int v11; // ecx
  unsigned int v12; // ebx
  struct _KTHREAD *v13; // rcx
  void *v14; // r15
  size_t v15; // r8
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  ULONG v18; // eax
  int v19; // eax
  unsigned int v20; // edx
  int v22; // [rsp+54h] [rbp-74h]
  int v23; // [rsp+58h] [rbp-70h]
  __int128 v24; // [rsp+68h] [rbp-60h] BYREF
  __int128 v25; // [rsp+78h] [rbp-50h]
  __int64 v26; // [rsp+88h] [rbp-40h]

  v6 = a2;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v22 = *(_DWORD *)(a1 + 800) & *(_DWORD *)a4;
  v23 = *(_DWORD *)a4 >> *(_DWORD *)(a1 + 804);
  v8 = 0LL;
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultInit(
    (__int64)&v24,
    2);
  if ( (int)B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
              (struct NP_CONTEXT **)a1,
              *(_DWORD *)(*(_QWORD *)(a5 + 416) + 16LL),
              (__int64)&v24) >= 0 )
  {
    if ( DWORD2(v25) == -1 || !DWORD2(v25) )
    {
      v9 = (char *)&v24 + 8;
    }
    else
    {
      v9 = (char *)(v24 + 16LL * (unsigned int)(DWORD2(v25) - 1));
    }
    v8 = ST_STORE<SM_TRAITS>::ST_PAGE_RECORD_GET((_DWORD *)a1, *((_QWORD *)v9 + 1));
  }
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultCleanup(
    (struct NP_CONTEXT **)a1,
    (__int64)&v24,
    0);
  if ( v8 )
  {
    if ( *(_DWORD *)a4 != *v8
      || ((v10 = *((_WORD *)v8 + 2), (v10 & 0xFFF) == 0) ? (v11 = 4096) : (v11 = v10 & 0xFFF),
          *(unsigned __int16 *)(a4 + 4) != v11) )
    {
      KeBugCheckEx(0x1C7u, 3uLL, a4, (ULONG_PTR)v8, 0LL);
    }
    SmHpChunkUnprotect(a1 + 192, (__int64)v8, 2, 2u);
  }
  v12 = 0;
  if ( (*(_DWORD *)(a1 + 776) & 0x200000) != 0 )
  {
    v13 = (struct _KTHREAD *)(*(_QWORD *)(a1 + 792) + 2472LL);
    if ( a5 == -448 )
    {
      StLockAcquireShared(v13);
    }
    else
    {
      StLockReleaseShared((unsigned __int64 *)v13);
    }
    v14 = *(void **)(a5 + 408);
    v15 = *(unsigned __int16 *)(a4 + 4);
    v16 = 0;
    if ( (_WORD)v15 != 4096 )
    {
      v16 = *(_DWORD *)(a1 + 816);
    }
    memmove(v14, (const void *)(a2 + v16), v15);
    if ( v14 )
    {
      v12 = ST_STORE<SM_TRAITS>::StDmFixSingleBitCorruption(
              a1,
              (unsigned __int8 *)v14,
              *(unsigned __int16 *)(a4 + 4),
              *(_DWORD *)(a4 + 16)) & 1;
    }
    if ( v12 )
    {
      v18 = *(unsigned __int16 *)(a4 + 4);
      if ( (unsigned __int16)v18 >= 0x1000u )
      {
        memmove(a3, v14, 0x1000uLL);
        v19 = 0;
      }
      else
      {
        *(_QWORD *)(a4 + 8) = 2LL;
        v19 = SmStoreDecompressBuffer(
                *(_QWORD *)(a1 + 792),
                (char *)a3,
                v17,
                (unsigned __int8 *)v14,
                v18,
                *(PVOID *)(a5 + 16),
                (PSLIST_ENTRY *)(a4 + 8));
        *(_QWORD *)(a4 + 8) = 0LL;
      }
      if ( v19 >= 0 )
      {
        v12 |= 2u;
      }
    }
    *(_DWORD *)(a5 + 448) = StLockAcquireShared((struct _KTHREAD *)(*(_QWORD *)(a1 + 792) + 2472LL));
    v6 = a2;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 2076));
  v20 = *(unsigned __int16 *)(a4 + 4);
  _InterlockedIncrement(&dword_140E27ED4);
  if ( v12 >= 2 )
  {
    _InterlockedIncrement(&dword_140E27ED0);
  }
  MmStoreLogDecompressionFailure(v6, v20, v12 >> 1, dword_140E27ED0, dword_140E27ED4);
  SmRecordDecompressionFailureDumpPayload(
    v6 - (unsigned int)(16 * v22),
    *(_DWORD *)(a1 + 784),
    *(unsigned __int16 *)(a4 + 4),
    v23,
    *(_DWORD *)(a1 + 1360),
    *(_DWORD *)(a4 + 16),
    v6,
    (unsigned __int64)a3,
    (int *)(*(_QWORD *)(a5 + 416) + 16LL));
  if ( v12 < 2 )
  {
    return 3221226720LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 2072));
  return 0LL;
}
