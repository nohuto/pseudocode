/*
 * XREFs of ?DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence@@W4TriggerLatency@@V?$function@$$A6AXW4TriggerPersistence@@W4TriggerLatency@@@Z@std@@@Z @ 0x18005F978
 * Callers:
 *     ?Clear@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18005F53C (-Clear@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@W4TriggerLatency@.c)
 *     ?GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18005F878 (-GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4Tri.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800DCE90 (-_Xbad_function_call@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::DoForApplicableRingBuffers(
        char a1,
        __int64 a2,
        __int64 a3)
{
  char v4; // si
  __int64 v6; // r15
  __int64 v7; // r15
  __int64 v8; // r14
  __int64 v9; // rsi
  char v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+70h] [rbp+40h]
  char v13; // [rsp+78h] [rbp+48h] BYREF

  v12 = a3;
  v4 = a2;
  if ( (unsigned __int8)(a1 + 1) <= 1u )
  {
    if ( (unsigned __int8)(a2 + 1) <= 1u )
    {
      v11 = 0;
      v13 = 0;
      v6 = *(_QWORD *)(a3 + 24);
      if ( !v6 )
        std::_Xbad_function_call();
      (*(void (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v6 + 16LL))(v6, &v13, &v11);
    }
    if ( ((v4 + 1) & 0xFD) == 0 )
    {
      v11 = 1;
      v13 = 0;
      v7 = *(_QWORD *)(a3 + 24);
      if ( !v7 )
        std::_Xbad_function_call();
      (*(void (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)v7 + 16LL))(*(_QWORD *)(a3 + 24), &v13, &v11);
    }
  }
  if ( ((a1 + 1) & 0xFD) == 0 )
  {
    if ( (unsigned __int8)(v4 + 1) <= 1u )
    {
      v11 = 0;
      v13 = 1;
      v8 = *(_QWORD *)(a3 + 24);
      if ( !v8 )
        std::_Xbad_function_call();
      (*(void (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)v8 + 16LL))(*(_QWORD *)(a3 + 24), &v13, &v11);
    }
    if ( ((v4 + 1) & 0xFD) == 0 )
    {
      v11 = 1;
      v13 = 1;
      v9 = *(_QWORD *)(a3 + 24);
      if ( !v9 )
        std::_Xbad_function_call();
      (*(void (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)v9 + 16LL))(*(_QWORD *)(a3 + 24), &v13, &v11);
    }
  }
  return std::function<void (TraversePropertyCallbackData &)>::~function<void (TraversePropertyCallbackData &)>(a3, a2);
}
