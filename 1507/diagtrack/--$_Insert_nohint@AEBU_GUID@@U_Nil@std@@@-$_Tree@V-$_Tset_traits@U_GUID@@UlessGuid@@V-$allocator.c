/*
 * XREFs of ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x180030638
 * Callers:
 *     ?OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z @ 0x18002DB28 (-OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z.c)
 *     ?AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18004C224 (-AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_.c)
 *     ?DisableTriggerProvider@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18008AD80 (-DisableTriggerProvider@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCETWTrigger@D.c)
 *     ?StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z @ 0x18008C660 (-StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z.c)
 *     ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x1800BD2AC (-OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??$_Insert_at@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@_NPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@U_Nil@1@@Z @ 0x18003039C (--$_Insert_at@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@UlessGuid@@V-$allocator@U_G.c)
 *     memcmp_0 @ 0x1800DE066 (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<_GUID,lessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Nil>(
        __int64 ***a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4)
{
  __int64 **v7; // r14
  __int64 *v8; // rsi
  int v9; // eax
  char v10; // r15
  __int64 *v11; // rbx
  __int64 *v12; // rbx
  __int64 result; // rax
  __int64 *v14; // rax
  __int64 *i; // rax
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  try
  {
    v7 = *a1;
    v11 = (*a1)[1];
    v8 = (__int64 *)*a1;
    v10 = 1;
    while ( !*((_BYTE *)v11 + 25) )
    {
      v8 = v11;
      v9 = memcmp_0(a4, (char *)v11 + 28, 0x10uLL);
      v10 = v9 < 0;
      if ( v9 >= 0 )
        v11 = (__int64 *)v11[2];
      else
        v11 = (__int64 *)*v11;
    }
    v12 = v8;
    if ( v10 )
    {
      if ( v8 == *v7 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<_GUID,lessGuid,std::allocator<_GUID>,0>>::_Insert_at<_GUID const &,std::_Nil>(
                           a1,
                           &v16,
                           1,
                           v8,
                           a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v8 + 25) )
      {
        v12 = (__int64 *)v8[2];
      }
      else
      {
        v14 = (__int64 *)*v8;
        if ( *(_BYTE *)(*v8 + 25) )
        {
          for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v12 == (__int64 *)*i; i = (__int64 *)i[1] )
            v12 = i;
          if ( !*((_BYTE *)v12 + 25) )
            v12 = i;
        }
        else
        {
          do
          {
            v12 = v14;
            v14 = (__int64 *)v14[2];
          }
          while ( !*((_BYTE *)v14 + 25) );
        }
      }
    }
    if ( memcmp_0((char *)v12 + 28, a4, 0x10uLL) >= 0 )
    {
      *(_QWORD *)a2 = v12;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<_GUID,lessGuid,std::allocator<_GUID>,0>>::_Insert_at<_GUID const &,std::_Nil>(
                         a1,
                         &v16,
                         v10,
                         v8,
                         a4);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
