/*
 * XREFs of ??0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BC89C
 * Callers:
 *     ?CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180087020 (-CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCMetadata@Diagno.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C044 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BCB90 (-Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::CBuildStringMetadata *__fastcall Microsoft::Diagnostics::CBuildStringMetadata::CBuildStringMetadata(
        Microsoft::Diagnostics::CBuildStringMetadata *this)
{
  HANDLE EventW; // rax
  const char *v3; // r9
  HANDLE v4; // rdi
  HANDLE v5; // rcx
  signed int LastError; // eax
  unsigned __int64 v7; // rcx
  HKEY v8; // rcx
  LSTATUS v9; // eax
  LSTATUS v10; // edi
  signed int v11; // eax
  unsigned __int64 v12; // rcx
  unsigned __int32 v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CRegistryBasedMetadata::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 4) = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *((_BYTE *)this + 48) = 0;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  v4 = EventW;
  if ( !EventW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1E,
      (__int64)"base\\diagnosis\\diagtrack\\include\\RegistryBasedMetadata.h",
      v3);
    __debugbreak();
  }
  v5 = (HANDLE)*((_QWORD *)this + 3);
  if ( EventW != v5 )
  {
    if ( v5 )
    {
      if ( !CloseHandle(v5) )
      {
        LastError = GetLastError();
        v7 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v7 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v7);
        __debugbreak();
      }
      *((_QWORD *)this + 3) = 0LL;
    }
    *((_QWORD *)this + 3) = v4;
  }
  *(_QWORD *)this = &Microsoft::Diagnostics::CBuildStringMetadata::`vftable';
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 56), 0, 0);
  *((_QWORD *)this + 15) = 7LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 48) = 0;
  *((_BYTE *)this + 12) = 1;
  v8 = (HKEY)*((_QWORD *)this + 5);
  if ( v8 )
  {
    v9 = RegCloseKey(v8);
    v10 = v9;
    if ( v9 )
      SetLastError(v9);
    if ( v10 )
    {
      v11 = GetLastError();
      v12 = (unsigned __int16)v11 | 0x80070000;
      if ( v11 <= 0 )
        v12 = (unsigned int)v11;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v12);
      __debugbreak();
    }
    *((_QWORD *)this + 5) = 0LL;
  }
  v13 = RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
          0,
          0x80000000,
          (PHKEY)this + 5);
  if ( v13 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      29LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\buildstringmetadata.cpp",
      (const char *)v13);
    __debugbreak();
  }
  Microsoft::Diagnostics::CBuildStringMetadata::Update(this);
  return this;
}
