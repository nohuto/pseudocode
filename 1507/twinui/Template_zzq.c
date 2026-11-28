/*
 * XREFs of Template_zzq @ 0x180215230
 * Callers:
 *     _lambda_054a96e0603080664d2441197414ab7c_::operator() @ 0x180209914 (_lambda_054a96e0603080664d2441197414ab7c_--operator().c)
 *     _lambda_0642992f103545ab0f8a3ac2e464a613_::operator() @ 0x180209B30 (_lambda_0642992f103545ab0f8a3ac2e464a613_--operator().c)
 *     _lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_::operator() @ 0x180209CE0 (_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_--operator().c)
 *     _lambda_533360237f165887d597dde5e6f81f2f_::operator() @ 0x18020A824 (_lambda_533360237f165887d597dde5e6f81f2f_--operator().c)
 *     _lambda_90d261c277f2c865a41e276c4a76d402_::operator() @ 0x18020AF1C (_lambda_90d261c277f2c865a41e276c4a76d402_--operator().c)
 *     _lambda_c074a1c024bf5a8e1dc6c5ff28df0fbf_::operator() @ 0x18020B34C (_lambda_c074a1c024bf5a8e1dc6c5ff28df0fbf_--operator().c)
 *     _lambda_d4d2ce741d815c234c0a1d7e1bd804d5_::operator() @ 0x18020B6C4 (_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18021A93C (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1802265C0 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1802268B8 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?MoveItem@CTileController@@UEAAJIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@IW4TILE_MOVE_LOCATION@@W4MOVE_ITEM_OPTIONS@@PEBVCTileLayoutData@@PEBG@Z @ 0x18058D380 (-MoveItem@CTileController@@UEAAJIAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCompare.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zzq(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rcx
  int v7; // r10d
  __int64 v8; // rax
  int v9; // edx
  const wchar_t *v10; // r11
  const wchar_t *v11; // rax
  bool v12; // zf
  const wchar_t *v14; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+28h] [rbp-40h]
  int v16; // [rsp+2Ch] [rbp-3Ch]
  const wchar_t *v17; // [rsp+30h] [rbp-38h]
  int v18; // [rsp+38h] [rbp-30h]
  int v19; // [rsp+3Ch] [rbp-2Ch]
  char *v20; // [rsp+40h] [rbp-28h]
  __int64 v21; // [rsp+48h] [rbp-20h]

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
  v15 = v9;
  v10 = L"NULL";
  v16 = 0;
  v11 = L"NULL";
  if ( a3 )
    v11 = a3;
  v14 = v11;
  v12 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v7 = 2 * v5 + 2;
    v12 = a4 == 0LL;
  }
  if ( !v12 )
    v10 = a4;
  v20 = &a5;
  v17 = v10;
  v18 = v7;
  v19 = 0;
  v21 = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)&v14);
}
