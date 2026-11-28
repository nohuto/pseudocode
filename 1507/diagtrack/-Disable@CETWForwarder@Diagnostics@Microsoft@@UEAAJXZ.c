/*
 * XREFs of ?Disable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800C1A10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18003A41C (-GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CETWForwarder::Disable(Microsoft::Diagnostics::CETWForwarder *this)
{
  __int64 result; // rax
  int v3; // eax
  unsigned int v4; // ebx
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v8; // [rsp+50h] [rbp+8h]

  try
  {
    if ( !*((_BYTE *)this + 48) )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xA5,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
        (const char *)0x87C51008LL);
      return 2277838856LL;
    }
    if ( !*((_BYTE *)this + 97) )
    {
      *((_BYTE *)this + 48) = 0;
      return 0LL;
    }
    Microsoft::Diagnostics::CTriggerListener::GetConsumer((__int64)qword_1801436E8, v5);
    if ( v5[0] )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, Microsoft::Diagnostics::CETWForwarder *))(*(_QWORD *)v5[0] + 24LL))(
             v5[0],
             this);
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xB0,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
          (const char *)(unsigned int)v3);
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v5);
        return v4;
      }
      *((_BYTE *)this + 48) = 0;
    }
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v5);
    result = 0LL;
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(this);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB7,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
      (const char *)v8);
    return v8;
  }
  return result;
}
