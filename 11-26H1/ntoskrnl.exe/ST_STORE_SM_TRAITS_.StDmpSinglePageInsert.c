/*
 * XREFs of ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 * Callers:
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 * Callees:
 *     ?BTreeDeleteEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeInsert@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeInsert@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeInsertEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAT_SM_PAGE_KEY@@@Z
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     __security_check_cookie
 *     EtwWriteEx
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmpSinglePageInsert(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v4; // r14d
  int v8; // ecx
  unsigned int v9; // r12d
  __int64 result; // rax
  unsigned __int16 v11; // ax
  char v12; // bl
  __int16 v13; // ax
  __int64 v14; // r8
  int v15; // ecx
  int v16; // eax
  __int64 v17; // r11
  unsigned int v18; // r9d
  unsigned int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // r10
  unsigned int v22; // ecx
  unsigned int v23; // edx
  unsigned int v24; // eax
  __int16 v25; // ax
  __int16 v26; // ax
  unsigned int v27; // [rsp+40h] [rbp-69h] BYREF
  __int16 v28; // [rsp+48h] [rbp-61h] BYREF
  __int64 v29; // [rsp+50h] [rbp-59h] BYREF
  _WORD *v30; // [rsp+58h] [rbp-51h] BYREF
  __int64 v31; // [rsp+60h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-39h] BYREF
  __int64 *v33; // [rsp+80h] [rbp-29h]
  __int64 v34; // [rsp+88h] [rbp-21h]
  _WORD **v35; // [rsp+90h] [rbp-19h]
  __int64 v36; // [rsp+98h] [rbp-11h]
  __int16 *v37; // [rsp+A0h] [rbp-9h]
  __int64 v38; // [rsp+A8h] [rbp-1h]
  unsigned int *v39; // [rsp+B0h] [rbp+7h]
  __int64 v40; // [rsp+B8h] [rbp+Fh]

  v3 = *(_DWORD *)(a1 + 56);
  v4 = 0;
  v27 = 0;
  v30 = (_WORD *)a2;
  v29 = 0LL;
  if ( (v3 & 1) != 0 )
  {
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
      (struct NP_CONTEXT **)a1,
      a1 + 24);
  }
  *(_DWORD *)(a1 + 56) &= ~1u;
  if ( (*(_DWORD *)(a1 + 120) & 1) != 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (_QWORD *)(a1 + 64),
      a1 + 88);
  }
  *(_DWORD *)(a1 + 120) &= ~1u;
  if ( (*(_DWORD *)(a1 + 184) & 1) != 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (_QWORD *)(a1 + 128),
      a1 + 152);
  }
  *(_DWORD *)(a1 + 184) &= ~1u;
  v8 = *(_DWORD *)(a1 + 472);
  v29 = 0LL;
  v9 = (unsigned __int64)((unsigned int)a3 - ((a3 & 0xFFFFF000) + v8)) / *(_DWORD *)(a1 + 464)
     + (*(_DWORD *)((a3 & 0xFFFFFFFFFFFFF000uLL) + 0x10) << *(_DWORD *)(a1 + 456));
  LODWORD(v29) = *(_DWORD *)(a2 + 16);
  HIDWORD(v29) = v9;
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
    (struct NP_CONTEXT **)a1,
    v29,
    a1 + 24);
  result = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeInsertEx(
             (_QWORD *)a1,
             a1 + 24,
             &v29);
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 776) & 0x100000) != 0 )
    {
      v11 = ++*(_WORD *)(a3 + 6);
      if ( v11 > 1u )
      {
        return (unsigned int)v4;
      }
      if ( !v11 )
      {
        NT_ASSERT("PageRecordEx->RefCount != 0");
      }
    }
    v27 = v9;
    v12 = 1;
    v4 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeInsert(
           a1 + 64,
           &v27,
           a1 + 88);
    if ( v4 < 0
      || (*(_DWORD *)(a1 + 776) & 0x100000) != 0
      && (v27 = v9,
          v12 = 3,
          v4 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeInsert(
                 a1 + 128,
                 &v27,
                 a1 + 152),
          v4 < 0) )
    {
      if ( (int)B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDeleteEx(
                  a1,
                  a1 + 24) < 0 )
      {
        NT_ASSERT("(((NTSTATUS)(Status2)) >= 0)");
      }
      if ( (v12 & 2) != 0
        && (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeDeleteEx(
                  a1 + 64,
                  a1 + 88) < 0 )
      {
        NT_ASSERT("(((NTSTATUS)(Status2)) >= 0)");
      }
    }
    else
    {
      v13 = *(_WORD *)(a3 + 4);
      v14 = (unsigned int)(*(_DWORD *)a3 >> *(_DWORD *)(a1 + 804));
      if ( (v13 & 0xFFF) != 0 )
      {
        v15 = *(_DWORD *)(a1 + 816);
        v16 = v13 & 0xFFF;
        v4 = 0;
      }
      else
      {
        v4 = 0;
        v16 = 4096;
        v15 = 0;
      }
      v17 = *(_QWORD *)(a1 + 1368);
      v18 = (unsigned int)(v15 + v16 + 15) >> 4;
      v19 = *(unsigned __int16 *)(v17 + 2 * v14);
      *(_WORD *)(v17 + 2 * v14) = v18 + v19;
      v20 = v19 >> 13;
      v21 = 16 * (v20 + 89);
      *(_DWORD *)(a1 + 8 * v20 + 1996) += v18;
      if ( (_DWORD)v14 == *(_DWORD *)(v21 + a1) )
      {
        goto LABEL_20;
      }
      v22 = *(_WORD *)(v17 + 2 * v14) & 0x1FFF;
      v23 = v19 & 0x1FFF;
      v24 = (unsigned int)(*(_DWORD *)(a1 + 800) + 1) >> 1;
      if ( v23 < v24 && (_WORD)v23 )
      {
        if ( v22 >= v24 || (*(_WORD *)(v17 + 2 * v14) & 0x1FFF) == 0 )
        {
          --*(_DWORD *)(a1 + 1408);
          *(_BYTE *)(*(_QWORD *)(a1 + 1400) + ((unsigned __int64)(unsigned int)v14 >> 3)) |= 1 << (v14 & 7);
        }
      }
      else if ( v22 < v24 && (*(_WORD *)(v17 + 2 * v14) & 0x1FFF) != 0 )
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 1400) + ((unsigned __int64)(unsigned int)v14 >> 3)) &= ~(1 << (v14 & 7));
        ++*(_DWORD *)(a1 + 1408);
      }
      if ( (_DWORD)v14 == *(_DWORD *)(v21 + a1) )
      {
LABEL_20:
        *(_DWORD *)(v21 + a1 + 4) += v18;
      }
      if ( (dword_140E27EB4 & 0x10) != 0 )
      {
        v31 = a1;
        v25 = *v30 & 7;
        *(_QWORD *)&UserData.Size = 4LL;
        LOWORD(v27) = v25;
        v26 = *(_WORD *)(a3 + 4) & 0xFFF;
        v34 = 8LL;
        v28 = v26;
        LODWORD(v30) = *(_DWORD *)a3;
        UserData.Ptr = (ULONGLONG)&v29;
        v33 = &v31;
        v35 = &v30;
        v37 = &v28;
        v39 = &v27;
        v36 = 4LL;
        v38 = 2LL;
        v40 = 2LL;
        EtwWriteEx(qword_140E27EA8, SmEtwDescriptorPtrs, 0LL, 1u, 0LL, 0LL, 5u, &UserData);
      }
    }
    return (unsigned int)v4;
  }
  return result;
}
