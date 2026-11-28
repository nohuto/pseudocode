/*
 * XREFs of ?GetProviderGroupName@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18008D354
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??A?$map@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBU_GUID@@@Z @ 0x18004CA28 (--A-$map@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UlessGuid@@V-$all.c)
 *     memcmp_0 @ 0x1800DE066 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::GetProviderGroupName(__int64 a1, __int64 a2, void *a3)
{
  __int64 v6; // rbx
  signed __int32 v7; // edi
  __int64 *v8; // r15
  __int64 *v9; // rdi
  __int64 *v10; // rsi
  __int64 *v11; // rbp
  void **v12; // rax
  signed __int32 v13; // eax
  RTL_SRWLOCK *SRWLock; // [rsp+60h] [rbp+8h]

  v6 = a1 + 432;
  SRWLock = (RTL_SRWLOCK *)(a1 + 432);
  _m_prefetchw((const void *)(a1 + 440));
  v7 = _InterlockedOr((volatile signed __int32 *)(a1 + 440), 0);
  if ( v7 != GetCurrentThreadId() )
    AcquireSRWLockShared(SRWLock);
  v8 = (__int64 *)(a1 + 480);
  v9 = *(__int64 **)(a1 + 480);
  v10 = (__int64 *)v9[1];
  v11 = v9;
  while ( !*((_BYTE *)v10 + 25) )
  {
    if ( memcmp_0(v10 + 4, a3, 0x10uLL) >= 0 )
    {
      v11 = v10;
      v10 = (__int64 *)*v10;
    }
    else
    {
      v10 = (__int64 *)v10[2];
    }
  }
  if ( v11 == v9 || memcmp_0(a3, v11 + 4, 0x10uLL) < 0 )
    v11 = v9;
  if ( v11 == v9 )
  {
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_WORD *)a2 = 0;
    std::wstring::assign((void **)a2, (char *)&psz, 0LL);
  }
  else
  {
    v12 = (void **)std::map<_GUID,std::wstring,lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>::operator[](
                     v8,
                     (__int128 *)a3);
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_WORD *)a2 = 0;
    std::wstring::assign((void **)a2, v12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  }
  _m_prefetchw((const void *)(v6 + 8));
  v13 = _InterlockedOr((volatile signed __int32 *)(v6 + 8), 0);
  if ( v13 != GetCurrentThreadId() )
    ReleaseSRWLockShared(SRWLock);
  return a2;
}
