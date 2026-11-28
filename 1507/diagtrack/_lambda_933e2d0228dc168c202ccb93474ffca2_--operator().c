/*
 * XREFs of _lambda_933e2d0228dc168c202ccb93474ffca2_::operator() @ 0x180008AE0
 * Callers:
 *     ?StandaloneMain@@YAXXZ @ 0x180008A00 (-StandaloneMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x180008B88 (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

TLG_STATUS __fastcall lambda_933e2d0228dc168c202ccb93474ffca2_::operator()(
        __int64 *a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  HANDLE v5; // rcx
  TLG_STATUS result; // eax
  __int64 v7; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]

  v5 = hObject;
  if ( hObject )
  {
    hObject = 0LL;
    result = CloseHandle(v5);
  }
  if ( (unsigned int)dword_180143610 > 3 && (qword_180143620 & 0x10000) != 0 )
  {
    result = (unsigned int)hProvider & 0x10000;
    if ( (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      v7 = *a1;
      v11 = 0;
      v9 = v7;
      v10 = 4;
      return TlgWrite((TraceLoggingHProvider)v5, &unk_18011078E, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
