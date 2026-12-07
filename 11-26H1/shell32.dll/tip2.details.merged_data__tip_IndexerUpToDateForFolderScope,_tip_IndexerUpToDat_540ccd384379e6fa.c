/*
 * XREFs of ??0?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callees:
 *     ??0?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 */

__int64 __fastcall tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>(
        __int64 a1)
{
  _DWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  const char *v4; // [rsp+28h] [rbp-30h]
  __int16 v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+32h] [rbp-26h]
  __int16 v7; // [rsp+36h] [rbp-22h]
  __int128 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+48h] [rbp-10h]

  v3[0] = 43855251;
  v3[1] = 49408;
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  v5 = 769;
  v6 = 0;
  v7 = 0;
  v9 = 0LL;
  v4 = "IndexerUpToDateForFolderScope";
  v8 = 0LL;
  tip2::details::shared_data<0,0,1>::shared_data<0,0,1>(a1 + 8, a1, (__int64)v3);
  *(_QWORD *)(a1 + 292) = 0LL;
  *(_WORD *)(a1 + 300) = 1;
  *(_BYTE *)(a1 + 302) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>::`vftable';
  *(_DWORD *)(a1 + 304) = 1;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  return a1;
}
