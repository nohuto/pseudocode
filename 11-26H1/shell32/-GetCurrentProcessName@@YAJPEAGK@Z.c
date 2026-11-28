/*
 * XREFs of ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1801CDC24
 * Callers:
 *     SHOpenWithDialog @ 0x1802C16A0 (SHOpenWithDialog.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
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
        (void *)v4,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\OpenWithTelemetry.h",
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
