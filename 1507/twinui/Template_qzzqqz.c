/*
 * XREFs of Template_qzzqqz @ 0x180284D64
 * Callers:
 *     ?_EnqueueImpl@CAppsFolderItemState@@AEAAJPEAVCItemStateOperation@@@Z @ 0x1802848FC (-_EnqueueImpl@CAppsFolderItemState@@AEAAJPEAVCItemStateOperation@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzzqqz(
        __int64 a1,
        __int64 a2,
        int a3,
        const wchar_t *a4,
        const wchar_t *a5,
        char a6,
        char a7,
        const wchar_t *a8)
{
  __int64 v8; // rcx
  int v9; // edx
  __int64 v10; // rax
  int v11; // r8d
  const wchar_t *v12; // r10
  const wchar_t *v13; // rax
  __int64 v14; // rax
  int v15; // r9d
  const wchar_t *v16; // rax
  bool v17; // zf
  _QWORD v19[3]; // [rsp+20h] [rbp-39h] BYREF
  int v20; // [rsp+38h] [rbp-21h]
  int v21; // [rsp+3Ch] [rbp-1Dh]
  const wchar_t *v22; // [rsp+40h] [rbp-19h]
  int v23; // [rsp+48h] [rbp-11h]
  int v24; // [rsp+4Ch] [rbp-Dh]
  char *v25; // [rsp+50h] [rbp-9h]
  __int64 v26; // [rsp+58h] [rbp-1h]
  char *v27; // [rsp+60h] [rbp+7h]
  __int64 v28; // [rsp+68h] [rbp+Fh]
  const wchar_t *v29; // [rsp+70h] [rbp+17h]
  int v30; // [rsp+78h] [rbp+1Fh]
  int v31; // [rsp+7Ch] [rbp+23h]
  int v32; // [rsp+B0h] [rbp+57h] BYREF

  v32 = a3;
  v19[1] = 4LL;
  v8 = -1LL;
  v19[0] = &v32;
  v9 = 10;
  if ( a4 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a4[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  v20 = v11;
  v12 = L"NULL";
  v13 = L"NULL";
  v21 = 0;
  if ( a4 )
    v13 = a4;
  v19[2] = v13;
  if ( a5 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a5[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v15 = 10;
  }
  v23 = v15;
  v16 = L"NULL";
  v24 = 0;
  if ( a5 )
    v16 = a5;
  v26 = 4LL;
  v22 = v16;
  v25 = &a6;
  v27 = &a7;
  v28 = 4LL;
  v17 = a8 == 0LL;
  if ( a8 )
  {
    do
      ++v8;
    while ( a8[v8] );
    v9 = 2 * v8 + 2;
    v17 = a8 == 0LL;
  }
  if ( !v17 )
    v12 = a8;
  v30 = v9;
  v29 = v12;
  v31 = 0;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &AppsFolderItemState_Enqueue_Info,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v19);
}
