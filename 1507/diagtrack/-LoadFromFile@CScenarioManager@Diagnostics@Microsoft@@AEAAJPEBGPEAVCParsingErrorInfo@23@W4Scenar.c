/*
 * XREFs of ?LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@@@Z @ 0x180040C28
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18004104C (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _lambda_d4ad33d3057002b0ec189f032b8816a0_::operator() @ 0x180041B78 (_lambda_d4ad33d3057002b0ec189f032b8816a0_--operator().c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_30891a842bebcdc7c1fe87ce2d557bc3_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x18004BD20 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_30891a842bebcdc7c1fe87ce2d557bc3_@@$0A@@std@@V-.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_e7e8a1465ac4bb69db22e9663a2e78df_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x18004BE20 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_e7e8a1465ac4bb69db22e9663a2e78df_@@$0A@@std@@V-.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::LoadFromFile(
        __int64 a1,
        const struct _TlgProvider_t *a2,
        __int64 a3,
        char a4,
        __int64 a5)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  char *v11; // rax
  _BYTE *v12; // rdx
  char *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  const GUID *v16; // r9
  const struct _TlgProvider_t *v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // r14d
  unsigned int v21; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v22; // [rsp+48h] [rbp-C0h]
  __int64 v23; // [rsp+58h] [rbp-B0h]
  _BYTE v24[16]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE *v25; // [rsp+80h] [rbp-88h]
  _BYTE v26[24]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE *v27; // [rsp+A0h] [rbp-68h]
  _QWORD v28[3]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD *v29; // [rsp+C0h] [rbp-48h]
  _BYTE v30[32]; // [rsp+C8h] [rbp-40h] BYREF
  const struct _TlgProvider_t *v31; // [rsp+E8h] [rbp-20h]
  int v32; // [rsp+F0h] [rbp-18h]
  int v33; // [rsp+F4h] [rbp-14h]
  unsigned int *v34; // [rsp+F8h] [rbp-10h]
  __int64 v35; // [rsp+100h] [rbp-8h]

  v23 = -2LL;
  v8 = 2LL;
  v9 = 2LL;
  do
  {
    v25 = 0LL;
    --v9;
  }
  while ( v9 );
  v10 = 2LL;
  do
  {
    v27 = 0LL;
    --v10;
  }
  while ( v10 );
  do
  {
    v29 = 0LL;
    --v8;
  }
  while ( v8 );
  *(_QWORD *)&v22 = a1;
  *((_QWORD *)&v22 + 1) = a5;
  v11 = (char *)operator new(0x20uLL);
  if ( !v11 )
    std::_Xbad_alloc();
  *(_QWORD *)v11 = &std::_Func_impl<std::_Callable_obj<_lambda_b00fd9229969e55e351dbbe35930038e_,0>,std::allocator<std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned int &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned int &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_OWORD *)(v11 + 8) = v22;
  v25 = v11;
  *(_QWORD *)&v22 = a1;
  *((_QWORD *)&v22 + 1) = a5;
  if ( v27 )
  {
    v12 = v26;
    LOBYTE(v12) = v27 != v26;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v27 + 32LL))(v27, v12);
    v27 = 0LL;
  }
  v13 = (char *)operator new(0x20uLL);
  if ( !v13 )
    std::_Xbad_alloc();
  *(_QWORD *)v13 = &std::_Func_impl<std::_Callable_obj<_lambda_d19f37dc4888294c5c3657131c384fa3_,0>,std::allocator<std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>> const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>> const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_OWORD *)(v13 + 8) = v22;
  v27 = v13;
  if ( v29 )
  {
    LOBYTE(v14) = v29 != v28;
    (*(void (__fastcall **)(_QWORD *, __int64))(*v29 + 32LL))(v29, v14);
  }
  v28[0] = &std::_Func_impl<std::_Callable_obj<_lambda_ce16ca2623f6ffd8aaa8ddf3690ba7e8_,0>,std::allocator<std::_Func_class<void,unsigned __int64,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned __int64,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v28[1] = a1;
  v29 = v28;
  v21 = (*(__int64 (__fastcall **)(_QWORD, const struct _TlgProvider_t *, _QWORD, _BYTE *, char))(**(_QWORD **)(a1 + 576)
                                                                                                + 8LL))(
          *(_QWORD *)(a1 + 576),
          a2,
          0LL,
          v24,
          a4);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 584) + 48LL))(*(_QWORD *)(a1 + 584));
  if ( (unsigned int)dword_180143610 > 4 )
  {
    v15 = 0x10000LL;
    if ( (qword_180143620 & 0x10000) != 0 && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      v17 = (const struct _TlgProvider_t *)&psz;
      LODWORD(v18) = 0;
      if ( a2 )
      {
        v17 = a2;
        v18 = -1LL;
        do
          ++v18;
        while ( *((_WORD *)a2 + v18) );
      }
      v31 = v17;
      v32 = 2 * v18 + 2;
      v33 = 0;
      v34 = &v21;
      v35 = 4LL;
      TlgWrite(v17, &unk_1801114DE, (LPCGUID)4, v16, 4u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
  }
  v19 = v21;
  if ( v29 )
  {
    LOBYTE(v15) = v29 != v28;
    (*(void (__fastcall **)(_QWORD *, __int64))(*v29 + 32LL))(v29, v15);
    v29 = 0LL;
  }
  if ( v27 )
  {
    LOBYTE(v15) = v27 != v26;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v27 + 32LL))(v27, v15);
    v27 = 0LL;
  }
  if ( v25 )
  {
    LOBYTE(v15) = v25 != v24;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v25 + 32LL))(v25, v15);
  }
  return v19;
}
