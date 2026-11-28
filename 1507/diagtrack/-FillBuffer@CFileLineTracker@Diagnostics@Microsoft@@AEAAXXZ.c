/*
 * XREFs of ?FillBuffer@CFileLineTracker@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005BD04
 * Callers:
 *     ?GetFileOffsetForLineNumber@CFileLineTracker@Diagnostics@Microsoft@@UEAAKK@Z @ 0x18005BC50 (-GetFileOffsetForLineNumber@CFileLineTracker@Diagnostics@Microsoft@@UEAAKK@Z.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::CFileLineTracker::FillBuffer(Microsoft::Diagnostics::CFileLineTracker *this)
{
  const char *v2; // r9
  const char *v3; // r9
  unsigned int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp+8h] BYREF

  NumberOfBytesRead = 0;
  if ( !SetFilePointerEx(*((HANDLE *)this + 4), 0LL, (PLARGE_INTEGER)this + 1, 1u) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x7A,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\filelinetracker.cpp",
      v2);
    __debugbreak();
  }
  memset_0(*((void **)this + 2), 0, *((unsigned int *)this + 12));
  if ( !ReadFile(*((HANDLE *)this + 4), *((LPVOID *)this + 2), *((_DWORD *)this + 12), &NumberOfBytesRead, 0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x7D,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\filelinetracker.cpp",
      v3);
    __debugbreak();
  }
  if ( !NumberOfBytesRead )
  {
    v4 = wil::verify_hresult<long>(0x80070490);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      134LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\filelinetracker.cpp",
      (const char *)v4);
    JUMPOUT(0x18005BDBDLL);
  }
  *((_DWORD *)this + 11) = 0;
}
