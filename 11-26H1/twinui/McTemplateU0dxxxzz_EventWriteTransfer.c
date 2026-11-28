/*
 * XREFs of McTemplateU0dxxxzz_EventWriteTransfer @ 0x1803A4798
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1803A1280 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

ULONG McTemplateU0dxxxzz_EventWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const wchar_t *v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // ecx
  const wchar_t *v8; // rcx
  bool v9; // zf
  int v11; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-49h] BYREF
  int *v13; // [rsp+50h] [rbp-39h]
  __int64 v14; // [rsp+58h] [rbp-31h]
  va_list v15; // [rsp+60h] [rbp-29h]
  __int64 v16; // [rsp+68h] [rbp-21h]
  va_list v17; // [rsp+70h] [rbp-19h]
  __int64 v18; // [rsp+78h] [rbp-11h]
  va_list v19; // [rsp+80h] [rbp-9h]
  __int64 v20; // [rsp+88h] [rbp-1h]
  const wchar_t *v21; // [rsp+90h] [rbp+7h]
  int v22; // [rsp+98h] [rbp+Fh]
  int v23; // [rsp+9Ch] [rbp+13h]
  const wchar_t *v24; // [rsp+A0h] [rbp+17h]
  int v25; // [rsp+A8h] [rbp+1Fh]
  int v26; // [rsp+ACh] [rbp+23h]
  __int64 v27; // [rsp+E8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+E8h] [rbp+5Fh]
  __int64 v29; // [rsp+F0h] [rbp+67h] BYREF
  va_list va1; // [rsp+F0h] [rbp+67h]
  __int64 v31; // [rsp+F8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+F8h] [rbp+6Fh]
  const wchar_t *v33; // [rsp+100h] [rbp+77h]
  const wchar_t *v34; // [rsp+108h] [rbp+7Fh]
  va_list va3; // [rsp+110h] [rbp+87h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v27 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v29 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v31 = va_arg(va3, _QWORD);
  v33 = va_arg(va3, const wchar_t *);
  v34 = va_arg(va3, const wchar_t *);
  v3 = v33;
  v13 = &v11;
  v11 = 14;
  va_copy(v15, va);
  va_copy(v17, va1);
  va_copy(v19, va2);
  v4 = 10LL;
  v5 = -1LL;
  v14 = 4LL;
  v16 = 8LL;
  v18 = 8LL;
  v20 = 8LL;
  if ( v33 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v33[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v22 = v7;
  v8 = v34;
  if ( !v33 )
    v3 = L"NULL";
  v23 = 0;
  v21 = v3;
  v9 = v34 == 0LL;
  if ( v34 )
  {
    do
      ++v5;
    while ( v34[v5] );
    v4 = (unsigned int)(2 * v5 + 2);
    v9 = v34 == 0LL;
  }
  if ( v9 )
    v8 = L"NULL";
  v26 = 0;
  v24 = v8;
  v25 = v4;
  return McGenEventWrite_EventWriteTransfer(
           Microsoft_Windows_Shell_Core_Provider_Context,
           &OOBEHealth_Progress_Info,
           v4,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v12);
}
