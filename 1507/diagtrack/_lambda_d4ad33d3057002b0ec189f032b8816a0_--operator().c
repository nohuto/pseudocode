/*
 * XREFs of _lambda_d4ad33d3057002b0ec189f032b8816a0_::operator() @ 0x180041B78
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_d4ad33d3057002b0ec189f032b8816a0_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x18004BCB0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_d4ad33d3057002b0ec189f032b8816a0_@@$0A@@std@@V-.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000AB74 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@@@Z @ 0x180040C28 (-LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4Scenar.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_d4ad33d3057002b0ec189f032b8816a0_::operator()(__int64 *a1, __int64 a2)
{
  const struct _TlgProvider_t *FullFilePath; // rax
  __int64 v4; // r8
  const struct _TlgProvider_t *v5; // rdx
  const struct _TlgProvider_t *v6; // rcx
  int v7; // ebx
  const GUID *v8; // r8
  const GUID *v9; // r9
  void *pData[4]; // [rsp+38h] [rbp-30h] BYREF

  FullFilePath = (const struct _TlgProvider_t *)CAutoFindFile::getFullFilePath(a2, pData);
  v5 = FullFilePath;
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    v5 = *(const struct _TlgProvider_t **)FullFilePath;
  v7 = Microsoft::Diagnostics::CScenarioManager::LoadFromFile(*a1, v5, v4, 0, a1[1]);
  if ( pData[3] >= (void *)8 )
    operator delete(pData[0]);
  if ( v7 == -2017128438
    && (unsigned int)dword_180143610 > 3
    && (qword_180143620 & 0x100000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
  {
    TlgWrite(v6, &unk_1801114A0, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 1;
}
