/*
 * XREFs of ?Read@CFileWrapStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x1800D52F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFileWrapStream::Read(HANDLE *this, void *a2, DWORD a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  const char *v7; // r9
  DWORD v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD NumberOfBytesRead; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  if ( !a3 )
    return 1LL;
  if ( !ReadFile(this[1], a2, a3, &NumberOfBytesRead, 0LL) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x97,
             (__int64)"base\\diagnosis\\diagtrack\\common\\filewrapstream.cpp",
             v7);
  v8 = NumberOfBytesRead;
  if ( a4 )
    *a4 = NumberOfBytesRead;
  LOBYTE(v4) = v8 == 0;
  return v4;
}
