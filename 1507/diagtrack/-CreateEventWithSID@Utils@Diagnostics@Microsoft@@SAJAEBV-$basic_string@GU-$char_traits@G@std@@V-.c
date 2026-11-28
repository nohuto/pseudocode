/*
 * XREFs of ?CreateEventWithSID@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N1AEAVEvent@Wrappers@WRL@3@@Z @ 0x180011CD4
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18004104C (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Clear@CSecurityDesc@ATL@@MEAAXXZ @ 0x18000B180 (-Clear@CSecurityDesc@ATL@@MEAAXXZ.c)
 *     ?Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z @ 0x18000B264 (-Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x18001E408 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::CreateEventWithSID(
        const WCHAR *lpName,
        const WCHAR *StringSecurityDescriptor,
        __int64 a3,
        char a4,
        __int64 a5)
{
  const WCHAR *v5; // rax
  void *v7; // rsi
  struct _SECURITY_DESCRIPTOR *v8; // rbx
  HANDLE v9; // rdi
  const char *v10; // r9
  __int64 v11; // rbx
  HANDLE v12; // rcx
  signed int LastError; // eax
  unsigned __int64 v14; // rcx
  unsigned int LastErrorPreRelease; // ebx
  wil *v16; // rcx
  __int64 result; // rax
  void **v18; // [rsp+28h] [rbp-40h] BYREF
  void *v19; // [rsp+30h] [rbp-38h]
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v23; // [rsp+88h] [rbp+20h]

  LOBYTE(v23) = a4;
  v5 = StringSecurityDescriptor;
  try
  {
    v18 = &ATL::CSecurityDesc::`vftable';
    v7 = 0LL;
    v19 = 0LL;
    if ( *((_QWORD *)StringSecurityDescriptor + 3) >= 8uLL )
      v5 = *(const WCHAR **)StringSecurityDescriptor;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v5, 1u, &SecurityDescriptor, 0LL) )
      ATL::AtlThrowLastWin32();
    v8 = (struct _SECURITY_DESCRIPTOR *)SecurityDescriptor;
    if ( SecurityDescriptor )
    {
      ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v18);
      ATL::CSecurityDesc::Init((ATL::CSecurityDesc *)&v18, v8);
      v7 = v19;
      v8 = (struct _SECURITY_DESCRIPTOR *)SecurityDescriptor;
    }
    LocalFree(v8);
    EventAttributes.nLength = 24;
    EventAttributes.lpSecurityDescriptor = v7;
    EventAttributes.bInheritHandle = 0;
    if ( *((_QWORD *)lpName + 3) >= 8uLL )
      lpName = *(const WCHAR **)lpName;
    v9 = CreateEventW(&EventAttributes, 1, 0, lpName);
    v11 = a5;
    v12 = *(HANDLE *)(a5 + 8);
    if ( v9 != v12 )
    {
      if ( v12 )
      {
        if ( !CloseHandle(v12) )
        {
          LastError = GetLastError();
          v14 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v14 = (unsigned int)LastError;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v14);
          __debugbreak();
        }
        *(_QWORD *)(v11 + 8) = 0LL;
      }
      *(_QWORD *)(v11 + 8) = v9;
    }
    if ( *(_QWORD *)(v11 + 8) )
    {
      v18 = &ATL::CSecurityDesc::`vftable';
      ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v18);
      result = 0LL;
    }
    else
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0xCA5,
                              (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                              v10);
      v18 = &ATL::CSecurityDesc::`vftable';
      ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v18);
      result = LastErrorPreRelease;
    }
  }
  catch ( ... )
  {
    v23 = wil::ResultFromCaughtException(v16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA9,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)v23);
    return v23;
  }
  return result;
}
