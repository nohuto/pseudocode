/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_b833a1123963f735a57d6eca10a1194b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180034420
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180036480 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180036690 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b833a1123963f735a57d6eca10a1194b_>::Run(
        __int64 a1)
{
  __int64 (__fastcall *v2)(CGITCallbackArray *__hidden, unsigned int *); // rdi
  int Count; // eax
  unsigned int i; // edi
  CGITCallbackArray *v5; // rbx
  __int64 (__fastcall *v6)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rbp
  int v7; // eax
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF
  void *v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int *))(**(_QWORD **)(a1 + 24) + 24LL);
  if ( v2 == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount(*(CGITCallbackArray **)(a1 + 24), &v10);
  else
    Count = v2(*(CGITCallbackArray **)(a1 + 24), &v10);
  if ( Count < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6D,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)(unsigned int)Count,
      v8);
  }
  else
  {
    for ( i = 0; i < v10; ++i )
    {
      v11 = 0LL;
      v5 = *(CGITCallbackArray **)(a1 + 24);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
      v6 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v5 + 32LL);
      if ( v6 == CGITCallbackArray::GetAt )
        v7 = CGITCallbackArray::GetAt(v5, i, &GUID_c179334c_4295_40d3_bea1_c654d965605a, &v11);
      else
        v7 = v6(v5, i, &GUID_c179334c_4295_40d3_bea1_c654d965605a, &v11);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6D,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
          (const char *)(unsigned int)v7);
      else
        (*(void (__fastcall **)(void *, _QWORD))(a1 + 16))(v11, *(_QWORD *)(a1 + 32));
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    }
  }
}
