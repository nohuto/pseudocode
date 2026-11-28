/*
 * XREFs of Template_qzsq @ 0x18007564C
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCHttpRequest@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0AEBV?$vector@EV?$allocator@E@std@@@5@I0W4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@AEAUUploaderStats@23@@Z @ 0x1800750A4 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VCHttpRequest@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzsq(__int64 a1, __int64 a2, int a3, const wchar_t *a4, const char *a5, char a6)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // edx
  const wchar_t *v9; // rax
  int v10; // ecx
  const char *v11; // rax
  _QWORD v13[3]; // [rsp+20h] [rbp-50h] BYREF
  int v14; // [rsp+38h] [rbp-38h]
  int v15; // [rsp+3Ch] [rbp-34h]
  const char *v16; // [rsp+40h] [rbp-30h]
  int v17; // [rsp+48h] [rbp-28h]
  int v18; // [rsp+4Ch] [rbp-24h]
  char *v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+90h] [rbp+20h] BYREF

  v21 = a3;
  v6 = -1LL;
  v13[0] = &v21;
  v13[1] = 4LL;
  if ( a4 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a4[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v14 = v8;
  v9 = L"NULL";
  if ( a4 )
    v9 = a4;
  v15 = 0;
  v13[2] = v9;
  if ( a5 )
  {
    do
      ++v6;
    while ( a5[v6] );
    v10 = v6 + 1;
  }
  else
  {
    v10 = 5;
  }
  v17 = v10;
  v11 = "NULL";
  if ( a5 )
    v11 = a5;
  v18 = 0;
  v16 = v11;
  v20 = 4LL;
  v19 = &a6;
  return EventWrite(Microsoft_Windows_DiagTrackHandle, &AsimovUploader_ResponseLog, 4u, (PEVENT_DATA_DESCRIPTOR)v13);
}
