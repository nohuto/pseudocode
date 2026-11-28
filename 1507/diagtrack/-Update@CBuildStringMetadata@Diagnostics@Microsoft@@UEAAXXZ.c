/*
 * XREFs of ?Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BCB90
 * Callers:
 *     ??0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BC89C (--0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800164A0 (-GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CBuildStringMetadata::Update(
        Microsoft::Diagnostics::CBuildStringMetadata *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  int BuildString; // eax
  void *Src[3]; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v7; // [rsp+50h] [rbp-38h]
  __int64 v8; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x100000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
  {
    TlgWrite((TraceLoggingHProvider)0x100000, &unk_1801132E3, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&v8);
  }
  v7 = 7LL;
  Src[2] = 0LL;
  LOWORD(Src[0]) = 0;
  BuildString = Microsoft::Diagnostics::Utils::GetBuildString(Src);
  if ( BuildString >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    std::wstring::operator=((void **)this + 12, Src);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      60LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\buildstringmetadata.cpp",
      (const char *)(unsigned int)BuildString);
  }
  if ( v7 >= 8 )
    operator delete(Src[0]);
}
