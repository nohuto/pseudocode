/*
 * XREFs of _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$0 @ 0x1800DE27D
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18000F3D8 (-DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x18002BB9C (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ?CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x18005E250 (-CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCWERLoggerBase@Diag.c)
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KII@Z @ 0x18005ECF0 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch_0(wil *a1, __int64 a2)
{
  void **v3; // rcx
  void *v4; // rax
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rdi

  *(_DWORD *)(a2 + 88) = wil::ResultFromCaughtException(a1);
  Microsoft::Diagnostics::CWERLoggerFactory::CreateWERLogger((const struct _TlgProvider_t **)(a2 + 176));
  v3 = *(void ***)(a2 + 176);
  if ( v3 )
  {
    if ( v3 + 1 != (void **)(a2 + 248) )
    {
      std::wstring::assign(v3 + 1, (void **)(a2 + 248), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v3 = *(void ***)(a2 + 176);
    }
    Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport((Microsoft::Diagnostics::CWERLoggerBase *)v3);
  }
  *(_QWORD *)(a2 + 400) = 7LL;
  *(_QWORD *)(a2 + 392) = 0LL;
  *(_WORD *)(a2 + 376) = 0;
  std::wstring::assign((void **)(a2 + 376), (char *)L"*.rbs", aRbs_0[0] != 0 ? 5 : 0);
  Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern((void **)(a2 + 248), a2 + 376);
  if ( *(_QWORD *)(a2 + 400) >= 8uLL )
    operator delete(*(void **)(a2 + 376));
  v4 = operator new(0x50uLL);
  *(_QWORD *)(a2 + 80) = v4;
  if ( v4 )
    v5 = Microsoft::Diagnostics::CRingBufferEventStore::CRingBufferEventStore((__int64)v4, (_QWORD *)(a2 + 248));
  else
    v5 = 0LL;
  _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a2 + 136) + 136LL), v5);
  v6 = *(volatile signed __int32 **)(a2 + 184);
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  return &loc_180002E50;
}
