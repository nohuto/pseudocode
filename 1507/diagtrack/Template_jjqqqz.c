/*
 * XREFs of Template_jjqqqz @ 0x1800654A8
 * Callers:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_jjqqqz(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        const wchar_t *a8)
{
  __int64 v8; // rax
  int v9; // ecx
  const wchar_t *v10; // rax
  _QWORD v12[11]; // [rsp+20h] [rbp-39h] BYREF
  int v13; // [rsp+78h] [rbp+1Fh]
  int v14; // [rsp+7Ch] [rbp+23h]

  v12[4] = &a5;
  v12[0] = a3;
  v12[6] = &a6;
  v12[8] = &a7;
  v12[1] = 16LL;
  v12[2] = a4;
  v12[3] = 16LL;
  v12[5] = 4LL;
  v12[7] = 4LL;
  v12[9] = 4LL;
  if ( a8 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a8[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v13 = v9;
  v10 = L"NULL";
  if ( a8 )
    v10 = a8;
  v14 = 0;
  v12[10] = v10;
  return EventWrite(
           Microsoft_Windows_DiagTrackHandle,
           &DTSQMLogger_SQMSingleInfoStreamRow,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v12);
}
