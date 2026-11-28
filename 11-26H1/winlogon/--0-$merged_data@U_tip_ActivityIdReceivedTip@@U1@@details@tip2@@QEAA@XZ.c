/*
 * XREFs of ??0?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@QEAA@XZ @ 0x140085F60
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x140088CA0 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@AEB.c)
 * Callees:
 *     ??0test_state@tip2@@QEAA@XZ @ 0x14006FC44 (--0test_state@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>(
        __int64 a1)
{
  __int64 v2; // rbx
  int v3; // r10d
  __int64 v4; // r9
  __int64 result; // rax

  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  v2 = a1 + 16;
  *(_QWORD *)(a1 + 8) = a1;
  tip2::test_state::test_state((tip2::test_state *)(a1 + 16));
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_DWORD *)(a1 + 42) = v3;
  *(_WORD *)(a1 + 46) = v3;
  *(_DWORD *)(a1 + 192) = 0;
  *(_DWORD *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 24) = 53979709;
  *(_DWORD *)(a1 + 28) = 49408;
  *(_QWORD *)(a1 + 32) = v4;
  *(_WORD *)(a1 + 40) = 1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 200));
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_DWORD *)(a1 + 288) = 0;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 264) = v2;
  *(_DWORD *)(a1 + 296) = 1;
  return result;
}
