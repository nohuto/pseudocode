/*
 * XREFs of MmNotifyProcessInSwapTrigger
 * Callers:
 *     KiInSwapSingleProcess
 *     KiRequestProcessInSwap
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 */

void __fastcall MmNotifyProcessInSwapTrigger(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // r9
  int v3; // ecx
  __int64 v4; // r11
  __int64 v5; // r8
  int v6; // [rsp+20h] [rbp-39h]
  int v7; // [rsp+28h] [rbp-31h]
  int v8; // [rsp+40h] [rbp-19h] BYREF
  __int64 v9; // [rsp+48h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v11[16]; // [rsp+70h] [rbp+17h] BYREF
  int *v12; // [rsp+80h] [rbp+27h]
  __int64 v13; // [rsp+88h] [rbp+2Fh]
  __int64 *v14; // [rsp+90h] [rbp+37h]
  __int64 v15; // [rsp+98h] [rbp+3Fh]

  if ( *(_QWORD *)&qword_140E369A0
    && (HIBYTE(*(_DWORD *)(a1 + 1208)) & 0x30) == 0x20
    && **(_DWORD **)&qword_140E369A0 > 5u
    && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 8LL) )
  {
    tlgCreate1Sz_char((__int64)v11, (const CHAR *)(v1 + 824));
    v3 = *(_DWORD *)(v2 + 464);
    v12 = &v8;
    v8 = v3;
    v14 = &v9;
    v13 = 4LL;
    v9 = 0x1000000LL;
    v15 = v4;
    tlgWriteEx_EtwWriteEx(v5, (unsigned __int8 *)&word_14005A532, v5, v4 - 7, v6, v7, 5u, &v10);
  }
}
