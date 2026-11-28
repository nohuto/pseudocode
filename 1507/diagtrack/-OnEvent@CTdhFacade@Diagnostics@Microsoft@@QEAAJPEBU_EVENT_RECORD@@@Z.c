/*
 * XREFs of ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x1800BD2AC
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x180030638 (--$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@UlessGuid@@V-$allocator.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800BE254 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 *     ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z @ 0x1800D2DFC (-AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CTdhFacade::OnEvent(PSRWLOCK SRWLock, const struct _EVENT_RECORD *a2)
{
  GUID *v4; // r14
  unsigned int *v5; // r14
  unsigned __int64 v6; // rsi
  unsigned __int64 v8; // r12
  char *v9; // r14
  int v10; // esi
  struct _GUID *v11; // rbx
  unsigned int i; // ecx
  const GUID *v13; // r8
  const GUID *v14; // r9
  unsigned int j; // esi
  TraceLoggingHProvider *v16; // r8
  const struct _TlgProvider_t *v17; // rcx
  const GUID *v18; // rdx
  __int64 v19; // rax
  RTL_SRWLOCK *v20; // rsi
  __int64 v21; // r8
  const struct _TlgProvider_t *v22; // rcx
  const GUID *v23; // r8
  const GUID *v24; // r9
  char v25[8]; // [rsp+30h] [rbp-C8h] BYREF
  _QWORD v26[3]; // [rsp+38h] [rbp-C0h] BYREF
  char v27; // [rsp+50h] [rbp-A8h]
  TraceLoggingHProvider hProvider[2]; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-90h]
  unsigned __int64 v30; // [rsp+70h] [rbp-88h]
  _BYTE pData[32]; // [rsp+80h] [rbp-78h] BYREF
  const GUID *v32; // [rsp+A0h] [rbp-58h]
  __int64 v33; // [rsp+A8h] [rbp-50h]
  _QWORD *v34; // [rsp+B0h] [rbp-48h]
  __int64 v35; // [rsp+B8h] [rbp-40h]

  v26[1] = -2LL;
  v4 = (GUID *)((char *)a2 + 24);
  if ( *((_QWORD *)a2 + 3) == __PAIR64__(*(unsigned int *)&EventTraceGuid.Data2, 1761466624)
    && *((_DWORD *)a2 + 8) == *(_DWORD *)EventTraceGuid.Data4
    && *((_DWORD *)a2 + 9) == *(_DWORD *)&EventTraceGuid.Data4[4]
    && *((_BYTE *)a2 + 45) == 67 )
  {
    v5 = (unsigned int *)*((_QWORD *)a2 + 12);
    v6 = *((unsigned __int16 *)a2 + 43);
    if ( v6 < 4 )
      return 2147942487LL;
    v8 = *v5;
    v9 = (char *)(v5 + 1);
    v10 = v6 - 4;
    v11 = (struct _GUID *)operator new[](saturated_mul(v8, 0x10uLL));
    v26[0] = v11;
    for ( i = 0; i < (unsigned int)v8; ++i )
    {
      if ( (unsigned __int64)v10 < 0x10 )
      {
        operator delete[](v11);
        return 2147942487LL;
      }
      v11[i] = *(struct _GUID *)v9;
      v9 += 16;
      v10 -= 16;
    }
    v30 = 7LL;
    v29 = 0LL;
    LOWORD(hProvider[0]) = 0;
    std::wstring::assign((void **)hProvider, v9, (unsigned __int64)v10 >> 1);
    for ( j = 0; j < (unsigned int)v8; ++j )
    {
      v16 = hProvider;
      if ( v30 >= 8 )
        v16 = (TraceLoggingHProvider *)hProvider[0];
      Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath(
        SRWLock,
        &v11[j],
        (const unsigned __int16 *)v16);
    }
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)::hProvider & 0x10000) == ::hProvider )
    {
      v17 = (const struct _TlgProvider_t *)hProvider;
      if ( v30 >= 8 )
        v17 = hProvider[0];
      v18 = &psz;
      LODWORD(v19) = 0;
      if ( v17 )
      {
        v18 = (const GUID *)v17;
        v19 = -1LL;
        do
          ++v19;
        while ( *((_WORD *)v17 + v19) );
      }
      v32 = v18;
      v33 = (unsigned int)(2 * v19 + 2);
      TlgWrite(v17, &unk_18011345A, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v30 >= 8 )
      operator delete(hProvider[0]);
    v30 = 7LL;
    v29 = 0LL;
    LOWORD(hProvider[0]) = 0;
    operator delete[](v11);
  }
  else if ( *((_WORD *)a2 + 20) == 0xFFFE
         && *((_WORD *)a2 + 23) == 0xFFFE
         && *((_BYTE *)a2 + 45) == 0xFE
         && *((_BYTE *)a2 + 42) == 1 )
  {
    v25[0] = 0;
    LODWORD(v26[0]) = -2147418113;
    v20 = SRWLock + 5;
    v26[2] = SRWLock + 5;
    AcquireSRWLockExclusive(SRWLock + 5);
    v27 = 1;
    LODWORD(v26[0]) = Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
                        (int)SRWLock + 104,
                        (_DWORD)a2,
                        *((_QWORD *)a2 + 12),
                        *((unsigned __int16 *)a2 + 43),
                        (__int64)v25,
                        (__int64)&SRWLock[6]);
    if ( v25[0] )
      std::_Tree<std::_Tset_traits<_GUID,lessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Nil>(
        (__int64 ***)&SRWLock[15],
        (__int64)hProvider,
        v21,
        v4);
    ReleaseSRWLockExclusive(v20);
    if ( SLODWORD(v26[0]) < 0
      && (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)::hProvider & 0x10000) == ::hProvider )
    {
      v32 = v4;
      v33 = 16LL;
      v34 = v26;
      v35 = 4LL;
      TlgWrite(v22, &unk_18011340A, v23, v24, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v25[0]
      && (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)::hProvider & 0x10000) == ::hProvider )
    {
      v32 = v4;
      v33 = 16LL;
      TlgWrite(v22, &unk_1801133CB, v23, v24, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
