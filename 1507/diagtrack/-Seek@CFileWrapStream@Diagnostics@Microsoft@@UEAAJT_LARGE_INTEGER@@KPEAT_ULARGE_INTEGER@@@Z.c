/*
 * XREFs of ?Seek@CFileWrapStream@Diagnostics@Microsoft@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x1800D53F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFileWrapStream::Seek(
        HANDLE *this,
        LARGE_INTEGER a2,
        DWORD a3,
        LARGE_INTEGER *a4)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 > 2 )
  {
    if ( a4 )
      a4->QuadPart = 0LL;
    return 2147942487LL;
  }
  else if ( SetFilePointerEx(this[1], a2, a4, a3) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0xFA,
             (__int64)"base\\diagnosis\\diagtrack\\common\\filewrapstream.cpp",
             v4);
  }
}
