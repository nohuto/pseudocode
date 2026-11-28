/*
 * XREFs of _lambda_c8bfdc82757ca140a155e25c4f77ce1e_::operator() @ 0x18036957C
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_c8bfdc82757ca140a155e25c4f77ce1e_@@@TaskScheduler@shell@@UEAAJXZ @ 0x1803699B0 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_c8bfdc82757ca140a155e25c4f77ce1e_@@@TaskSchedul.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$InvokeAsync@V_lambda_eed9843851004b633e1d8d9d54fbbc76_@@@CSafeElementProxy@@QEAAJAEBV_lambda_eed9843851004b633e1d8d9d54fbbc76_@@PEAX@Z @ 0x180369324 (--$InvokeAsync@V_lambda_eed9843851004b633e1d8d9d54fbbc76_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??_GCRevealData@@QEAAPEAXI@Z @ 0x180369708 (--_GCRevealData@@QEAAPEAXI@Z.c)
 *     ?s_ExtractInformation@CFileReveal@@SAJPEAUIShellItem2@@W4FILE_REVEAL_MODE@@UtagSIZE@@W4KIND_FLAGS@@PEAPEAVCRevealData@@@Z @ 0x180369E84 (-s_ExtractInformation@CFileReveal@@SAJPEAUIShellItem2@@W4FILE_REVEAL_MODE@@UtagSIZE@@W4KIND_FLAG.c)
 */

__int64 __fastcall lambda_c8bfdc82757ca140a155e25c4f77ce1e_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  LPSTREAM **v3; // rcx
  struct HDCONTEXT__ *v4; // r8
  CRevealData *v5; // rbx
  unsigned int v6; // edx
  void *v8; // [rsp+40h] [rbp+8h] BYREF
  CRevealData *v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v2 = *a1;
  v8 = 0LL;
  v3 = (LPSTREAM **)(v2 + 8);
  if ( *v3 )
  {
    if ( (int)CMarshaledInterface::_Unmarshal(v3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v8, 1) >= 0
      && (int)CFileReveal::s_ExtractInformation(
                v8,
                *((unsigned int *)a1 + 4),
                *(__int64 *)((char *)a1 + 20),
                *((unsigned int *)a1 + 7),
                &v9) >= 0 )
    {
      v5 = v9;
      if ( (int)CSafeElementProxy::InvokeAsync<_lambda_eed9843851004b633e1d8d9d54fbbc76_>(a1[1], (__int64 *)&v9, v4) < 0 )
      {
        if ( v5 )
          CRevealData::`scalar deleting destructor'(v5, v6);
      }
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}
