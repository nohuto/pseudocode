/*
 * XREFs of ??$HashString@_K@BCryptProvider@Diagnostics@Microsoft@@QEAAJAEA_KPEBGK@Z @ 0x18007D77C
 * Callers:
 *     ?HashStringIfRequested@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NKAEBV45@1@Z @ 0x180076E98 (-HashStringIfRequested@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-.c)
 *     ?OnProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@@Z @ 0x18008DF70 (-OnProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@-$CTdhEventVisitorImp.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HashData@BCryptProvider@Diagnostics@Microsoft@@QEAAJAEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@AEA_KPEBE_KK@Z @ 0x1800DA530 (-HashData@BCryptProvider@Diagnostics@Microsoft@@QEAAJAEAV-$unique_ptr@$$BY0A@EU-$default_delete@.c)
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::BCryptProvider::HashString<unsigned __int64>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int a4)
{
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  size_t v8; // r8
  void *v9; // rbx
  void *Src; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v12[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v12[1] = -2LL;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(a3 + 2 * v5) );
  Src = 0LL;
  v6 = Microsoft::Diagnostics::BCryptProvider::HashData(a1, &Src, v12, a3, 2 * v5, a4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *a2 = 0LL;
    v8 = v12[0];
    if ( v12[0] > 8uLL )
      v8 = 8LL;
    v9 = Src;
    memcpy_0(a2, Src, v8);
    if ( v12[0] >= 8uLL )
    {
      operator delete[](v9);
      return 0;
    }
    else
    {
      operator delete[](v9);
      return 1;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x34,
      (__int64)"base\\diagnosis\\diagtrack\\include\\BCryptProvider.h",
      (const char *)(unsigned int)v6);
    operator delete[](Src);
  }
  return v7;
}
