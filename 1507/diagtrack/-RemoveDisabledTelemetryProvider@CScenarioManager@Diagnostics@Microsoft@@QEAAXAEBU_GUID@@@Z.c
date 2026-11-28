/*
 * XREFs of ?RemoveDisabledTelemetryProvider@CScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18008D1E8
 * Callers:
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x18008C1C0 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x1800301F4 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@UlessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     memcmp_0 @ 0x1800DE066 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioManager::RemoveDisabledTelemetryProvider(
        Microsoft::Diagnostics::CScenarioManager *this,
        const struct _GUID *a2)
{
  _RTL_CRITICAL_SECTION *v4; // r12
  __int64 **v5; // rbp
  __int64 *v6; // rbx
  __int64 *v7; // rdi
  __int64 *v8; // rsi
  __int64 **v9; // rax
  __int64 *v10; // rcx
  __int64 *i; // rdx
  __int64 **v12; // [rsp+70h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 376);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 376));
  v5 = (__int64 **)*((_QWORD *)this + 52);
  v6 = v5[1];
  v7 = v6;
  v8 = (__int64 *)v5;
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( memcmp_0((char *)v7 + 28, a2, 0x10uLL) >= 0 )
    {
      if ( *((_BYTE *)v8 + 25) && memcmp_0(a2, (char *)v7 + 28, 0x10uLL) < 0 )
        v8 = v7;
      v5 = (__int64 **)v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( !*((_BYTE *)v8 + 25) )
    v6 = (__int64 *)*v8;
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( memcmp_0(a2, (char *)v6 + 28, 0x10uLL) >= 0 )
    {
      v6 = (__int64 *)v6[2];
    }
    else
    {
      v8 = v6;
      v6 = (__int64 *)*v6;
    }
  }
  v9 = v5;
  while ( v9 != (__int64 **)v8 )
  {
    if ( !*((_BYTE *)v9 + 25) )
    {
      v10 = v9[2];
      if ( *((_BYTE *)v10 + 25) )
      {
        for ( i = v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 **)i[2]; i = (__int64 *)i[1] )
          v9 = (__int64 **)i;
        v9 = (__int64 **)i;
      }
      else
      {
        do
        {
          v9 = (__int64 **)v10;
          v10 = (__int64 *)*v10;
        }
        while ( !*((_BYTE *)v10 + 25) );
      }
    }
  }
  std::_Tree<std::_Tset_traits<_GUID,lessGuid,std::allocator<_GUID>,0>>::erase(
    (__int64 ****)this + 52,
    &v12,
    v5,
    (__int64 **)v8);
  LeaveCriticalSection(v4);
}
