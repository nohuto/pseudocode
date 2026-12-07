/*
 * XREFs of ??0?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 */

__int64 __fastcall tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>(
        __int64 a1)
{
  __int64 result; // rax
  __int128 v3; // [rsp+20h] [rbp-60h]
  _OWORD v4[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)&v3 = 0xD30002B5E0F0LL;
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  *((_QWORD *)&v3 + 1) = "SearchWebProviderInstallTest";
  v4[0] = v3;
  v4[2] = 0uLL;
  v4[1] = 0x201uLL;
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1, (__int64)v4);
  *(_DWORD *)(a1 + 272) = 0;
  *(_BYTE *)(a1 + 276) = 0;
  *(_OWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 304) = 7LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_WORD *)(a1 + 280) = 0;
  *(_WORD *)(a1 + 312) = 0;
  *(_DWORD *)(a1 + 316) = 0;
  *(_OWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 344) = 7LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_WORD *)(a1 + 320) = 0;
  *(_DWORD *)(a1 + 352) = 0;
  *(_OWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 384) = 7LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_WORD *)(a1 + 360) = 0;
  *(_OWORD *)(a1 + 392) = 0LL;
  *(_QWORD *)(a1 + 416) = 7LL;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_WORD *)(a1 + 392) = 0;
  *(_WORD *)(a1 + 424) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>::`vftable';
  *(_QWORD *)(a1 + 264) = a1 + 16;
  result = a1;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_DWORD *)(a1 + 432) = 1;
  return result;
}
