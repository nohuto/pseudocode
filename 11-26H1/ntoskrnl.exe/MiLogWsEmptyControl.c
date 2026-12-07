/*
 * XREFs of MiLogWsEmptyControl
 * Callers:
 *     MmProcessWorkingSetControl
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     MiFillLogProcessInfo
 */

char __fastcall MiLogWsEmptyControl(__int64 a1, __int64 a2, int a3)
{
  char result; // al
  int v5; // edx
  __int64 v6; // r11
  char v7; // al
  __int64 v8; // r8
  ULONG v9; // r9d
  __int64 v10; // r10
  int v11; // [rsp+20h] [rbp-59h]
  int v12; // [rsp+28h] [rbp-51h]
  char v13; // [rsp+40h] [rbp-39h] BYREF
  int v14; // [rsp+44h] [rbp-35h] BYREF
  const CHAR *v15; // [rsp+48h] [rbp-31h] BYREF
  int v16; // [rsp+50h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+60h] [rbp-19h] BYREF
  char *v18; // [rsp+80h] [rbp+7h]
  __int64 v19; // [rsp+88h] [rbp+Fh]
  _BYTE v20[16]; // [rsp+90h] [rbp+17h] BYREF
  int *v21; // [rsp+A0h] [rbp+27h]
  __int64 v22; // [rsp+A8h] [rbp+2Fh]
  const CHAR **v23; // [rsp+B0h] [rbp+37h]
  __int64 v24; // [rsp+B8h] [rbp+3Fh]

  v15 = 0LL;
  v14 = 0;
  result = MiFillLogProcessInfo(a2, &v14, &v15);
  if ( **(_DWORD **)&qword_140E369A0 > 5u )
  {
    result = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 16LL);
    if ( result )
    {
      v7 = *(_DWORD *)(v6 + 184) & 0xF;
      v19 = (unsigned int)(v5 - 15);
      v13 = v7;
      v18 = &v13;
      tlgCreate1Sz_char((__int64)v20, v15);
      v21 = &v16;
      v16 = v14;
      v23 = &v15;
      v22 = 4LL;
      LODWORD(v15) = a3;
      v24 = 4LL;
      return tlgWriteEx_EtwWriteEx(v10, (unsigned __int8 *)&byte_14005C059, v8, v9, v11, v12, 6u, &v17);
    }
  }
  return result;
}
