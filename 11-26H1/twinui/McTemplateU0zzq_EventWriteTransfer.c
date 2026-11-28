/*
 * XREFs of McTemplateU0zzq_EventWriteTransfer @ 0x1801869F4
 * Callers:
 *     _lambda_2db3897e18f161b6a2109038c2a61c3c_::operator() @ 0x180179688 (_lambda_2db3897e18f161b6a2109038c2a61c3c_--operator().c)
 *     _lambda_4bcb10ded28efb1406062cf5318a9842_::operator() @ 0x180179A74 (_lambda_4bcb10ded28efb1406062cf5318a9842_--operator().c)
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator() @ 0x180179C70 (_lambda_5a12ce77cac226cc097894d01f19b331_--operator().c)
 *     _lambda_6488f53b978baa2638293158811027ee_::operator() @ 0x18017A034 (_lambda_6488f53b978baa2638293158811027ee_--operator().c)
 *     _lambda_9e95779234f678582c27d3c2640c6fa8_::operator() @ 0x18017A84C (_lambda_9e95779234f678582c27d3c2640c6fa8_--operator().c)
 *     _lambda_bcbb7e4b6593598590769be8d81de487_::operator() @ 0x18017AEC8 (_lambda_bcbb7e4b6593598590769be8d81de487_--operator().c)
 *     _lambda_c44191c7fb058a798059f33641c0cff9_::operator() @ 0x18017B42C (_lambda_c44191c7fb058a798059f33641c0cff9_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18018B41C (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180197C48 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x180197FA4 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zzq_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        char a5)
{
  __int64 v5; // rax
  int v7; // edx
  __int64 v8; // rcx
  int v9; // ecx
  bool v10; // zf
  _BYTE v12[16]; // [rsp+30h] [rbp-58h] BYREF
  const wchar_t *v13; // [rsp+40h] [rbp-48h]
  int v14; // [rsp+48h] [rbp-40h]
  int v15; // [rsp+4Ch] [rbp-3Ch]
  const wchar_t *v16; // [rsp+50h] [rbp-38h]
  int v17; // [rsp+58h] [rbp-30h]
  int v18; // [rsp+5Ch] [rbp-2Ch]
  char *v19; // [rsp+60h] [rbp-28h]
  __int64 v20; // [rsp+68h] [rbp-20h]

  v5 = -1LL;
  v7 = 10;
  if ( a3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v14 = v9;
  v15 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v13 = a3;
  v10 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v7 = 2 * v5 + 2;
    v10 = a4 == 0LL;
  }
  if ( v10 )
    a4 = L"NULL";
  v17 = v7;
  v16 = a4;
  v19 = &a5;
  v18 = 0;
  v20 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           (__int64)a3,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v12);
}
