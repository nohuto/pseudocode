/*
 * XREFs of ??$ForEachStreamInfo@V_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_@@@FileHelpers@Windows@@YAJPEBGAEBV_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_@@@Z @ 0x18024E778
 * Callers:
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x18024EBEC (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ??$ForEachStreamInfo@V_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_@@@FileHelpers@Windows@@YAJPEAXAEBV_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_@@@Z @ 0x18024E6DC (--$ForEachStreamInfo@V_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_@@@FileHelpers@Windows@@YAJPEAXAE.c)
 */

__int64 __fastcall Windows::FileHelpers::ForEachStreamInfo<_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_>(
        const WCHAR *a1,
        __int64 a2)
{
  HANDLE FileW; // rdi
  struct _FILE_STREAM_INFO **v4; // r8
  signed int LastError; // eax
  int v6; // ebx

  FileW = CreateFileW(a1, 0x80u, 7u, 0LL, 3u, 0x2200080u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    v6 = Windows::FileHelpers::ForEachStreamInfo<_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_>(FileW, a2, v4);
    CloseHandle(FileW);
  }
  return (unsigned int)v6;
}
