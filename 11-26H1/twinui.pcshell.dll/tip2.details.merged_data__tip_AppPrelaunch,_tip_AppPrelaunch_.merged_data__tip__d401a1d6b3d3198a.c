/*
 * XREFs of ??0?$merged_data@U_tip_AppPrelaunch@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_AppPrelaunch@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_AppPrelaunch@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 */

__int64 __fastcall tip2::details::merged_data<_tip_AppPrelaunch,_tip_AppPrelaunch>::merged_data<_tip_AppPrelaunch,_tip_AppPrelaunch>(
        __int64 a1)
{
  __int64 result; // rax
  __int128 v3; // [rsp+20h] [rbp-60h]
  _OWORD v4[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)&v3 = 0x410101E21BD8LL;
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  *((_QWORD *)&v3 + 1) = "AppPrelaunch";
  v4[0] = v3;
  v4[2] = 0uLL;
  v4[1] = 0x801uLL;
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1, (__int64)v4);
  *(_BYTE *)(a1 + 272) = 0;
  *(_DWORD *)(a1 + 276) = 0;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_OWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 7LL;
  *(_WORD *)(a1 + 320) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_AppPrelaunch,_tip_AppPrelaunch>::`vftable';
  *(_QWORD *)(a1 + 264) = a1 + 16;
  result = a1;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_DWORD *)(a1 + 352) = 1;
  return result;
}
