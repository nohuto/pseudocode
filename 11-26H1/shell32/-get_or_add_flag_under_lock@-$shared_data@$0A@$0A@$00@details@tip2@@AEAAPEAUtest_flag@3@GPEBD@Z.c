/*
 * XREFs of ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x18034D780
 * Callers:
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800A8BC0 (-TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?set_flag_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXGPEBD@Z @ 0x1802384EC (-set_flag_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXGPEBD@Z.c)
 *     ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18040C040 (-GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@I@Z @ 0x1804BDF50 (-_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVE.c)
 *     ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804BFE80 (-_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?push_back@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N$$QEAUtest_flag@2@@Z @ 0x180318288 (-push_back@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N$$QEAUtest_flag@2@@Z.c)
 */

_WORD *__fastcall tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(__int64 a1, __int16 a2, __int64 a3)
{
  __int64 *v3; // r14
  _WORD *result; // rax
  _WORD *v7; // r9
  char v9; // bl
  __int64 v10; // rdx
  __int64 v11; // rcx
  _BYTE v12[16]; // [rsp+20h] [rbp-98h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v14[112]; // [rsp+48h] [rbp-70h] BYREF

  v3 = (__int64 *)(a1 + 120);
  result = *(_WORD **)(a1 + 120);
  v7 = &result[52 * *(_QWORD *)(a1 + 136)];
  while ( result != v7 )
  {
    if ( *result == a2 )
      return result;
    result += 52;
  }
  memset_0(v12, 0, 0x68uLL);
  memset(&pvar, 0, sizeof(pvar));
  memset_0(v14, 0, 0x40uLL);
  v9 = tip2::vector_nothrow<tip2::test_flag>::push_back(v3, (__int64)v12);
  PropVariantClear(&pvar);
  if ( !v9 )
    return 0LL;
  v10 = 104LL * *(_QWORD *)(a1 + 136);
  v11 = *v3;
  *(_QWORD *)(v10 + v11 - 96) = a3;
  result = (_WORD *)(v11 + v10 - 104);
  *result = a2;
  return result;
}
