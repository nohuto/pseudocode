/*
 * XREFs of ?GetCurrentProcessName@@YAJPEAGK@Z
 * Callers:
 *     SHOpenWithDialog
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

__int64 __fastcall GetCurrentProcessName(unsigned __int16 *a1)
{
  HANDLE CurrentProcess; // rax
  int Error; // ebx
  __int64 v4; // rdx
  unsigned __int16 *FileNameW; // rax
  WCHAR ImageFileName[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  memset_0(ImageFileName, 0, 0x208uLL);
  CurrentProcess = GetCurrentProcess();
  if ( !K32GetProcessImageFileNameW(CurrentProcess, ImageFileName, 0x104u) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      v4 = 387LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\OpenWithTelemetry.h",
        (const char *)(unsigned int)Error);
      return (unsigned int)Error;
    }
  }
  FileNameW = PathFindFileNameW(ImageFileName);
  Error = StringCchCopyW(a1, 0x104uLL, FileNameW);
  if ( Error < 0 )
  {
    v4 = 388LL;
    goto LABEL_4;
  }
  return 0LL;
}
