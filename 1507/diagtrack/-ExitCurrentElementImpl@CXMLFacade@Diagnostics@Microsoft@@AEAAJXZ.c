/*
 * XREFs of ?ExitCurrentElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D6658
 * Callers:
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::ExitCurrentElementImpl(Microsoft::Diagnostics::CXMLFacade *this)
{
  __int64 result; // rax
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v7; // [rsp+40h] [rbp+8h]

  try
  {
    if ( *((_BYTE *)this + 57) )
    {
      *((_BYTE *)this + 57) = 0;
      result = 0LL;
    }
    else if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 160LL))(*(_QWORD *)this)
           || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 160LL))(*(_QWORD *)this)
           && *((_BYTE *)this + 56) )
    {
      while ( 1 )
      {
        v3 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, (char *)this + 16);
        v4 = v3;
        if ( v3 < 0 )
          break;
        if ( *((_DWORD *)this + 4) == 15 )
          goto LABEL_11;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x15F,
        (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)v3);
      result = v4;
    }
    else
    {
      *((_BYTE *)this + 56) = 1;
LABEL_11:
      result = 0LL;
    }
  }
  catch ( ... )
  {
    v7 = wil::ResultFromCaughtException(this);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16A,
      (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)v7);
    return v7;
  }
  return result;
}
