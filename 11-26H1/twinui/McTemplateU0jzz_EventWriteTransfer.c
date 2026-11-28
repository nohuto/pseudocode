/*
 * XREFs of McTemplateU0jzz_EventWriteTransfer @ 0x180263514
 * Callers:
 *     ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x180262CC0 (-StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0jzz_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5)
{
  __int64 v5; // rax
  int v7; // edx
  __int64 v8; // rcx
  int v9; // ecx
  const wchar_t *v10; // rcx
  bool v11; // zf
  _BYTE v13[16]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+40h] [rbp-48h]
  __int64 v15; // [rsp+48h] [rbp-40h]
  const wchar_t *v16; // [rsp+50h] [rbp-38h]
  int v17; // [rsp+58h] [rbp-30h]
  int v18; // [rsp+5Ch] [rbp-2Ch]
  const wchar_t *v19; // [rsp+60h] [rbp-28h]
  int v20; // [rsp+68h] [rbp-20h]
  int v21; // [rsp+6Ch] [rbp-1Ch]

  v14 = a3;
  v5 = -1LL;
  v15 = 16LL;
  v7 = 10;
  if ( a4 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a4[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v17 = v9;
  v10 = a5;
  if ( !a4 )
    a4 = L"NULL";
  v18 = 0;
  v16 = a4;
  v11 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v5;
    while ( a5[v5] );
    v7 = 2 * v5 + 2;
    v11 = a5 == 0LL;
  }
  if ( v11 )
    v10 = L"NULL";
  v20 = v7;
  v19 = v10;
  v21 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           0LL,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v13);
}
