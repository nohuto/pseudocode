/*
 * XREFs of ?EnterNextElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D5FA8
 * Callers:
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EnterNextElementCheckName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6074 (-EnterNextElementCheckName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::EnterNextElementImpl(Microsoft::Diagnostics::CXMLFacade *this)
{
  wil *v2; // rcx
  __int64 result; // rax
  _DWORD *v4; // r14
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v8; // [rsp+40h] [rbp+8h]

  try
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 200LL))(*(_QWORD *)this) )
    {
      result = 1LL;
    }
    else
    {
      do
      {
        v4 = (_DWORD *)((char *)this + 16);
        result = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 48LL))(
                   *(_QWORD *)this,
                   (char *)this + 16);
        v5 = result;
        if ( (int)result < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xD3,
            (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)result);
          return v5;
        }
        if ( (_DWORD)result == 1 )
          return result;
        if ( *v4 == 15 )
          return 2147943026LL;
      }
      while ( *v4 != 1 );
      result = 0LL;
    }
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v2);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE2,
      (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)v8);
    return v8;
  }
  return result;
}
