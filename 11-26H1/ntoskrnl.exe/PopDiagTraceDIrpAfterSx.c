/*
 * XREFs of PopDiagTraceDIrpAfterSx
 * Callers:
 *     PoHandleIrp
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     PopDiagGetDriverName
 */

char __fastcall PopDiagTraceDIrpAfterSx(PIRP a1)
{
  char result; // al
  const WCHAR *v2; // r8
  __int64 v3; // r11
  __int64 v4; // r8
  int v5; // [rsp+20h] [rbp-E0h]
  int v6; // [rsp+28h] [rbp-D8h]
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+50h] [rbp-B0h] BYREF
  int *v10; // [rsp+70h] [rbp-90h]
  __int64 v11; // [rsp+78h] [rbp-88h]
  _BYTE v12[16]; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v13; // [rsp+90h] [rbp-70h]
  __int64 v14; // [rsp+98h] [rbp-68h]
  _WORD v15[64]; // [rsp+A0h] [rbp-60h] BYREF

  result = PopDiagGetDriverName(
             *(_QWORD *)(*((_QWORD *)&a1->Tail.CompletionKey + 9 * a1->StackCount + 10) + 232LL),
             v15);
  if ( (unsigned int)dword_140E075F8 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL);
    if ( result )
    {
      v7 = *(_DWORD *)(v3 + 192);
      v11 = 4LL;
      v10 = &v7;
      tlgCreate1Sz_wchar_t((__int64)v12, v2);
      v8 = 0x1000000LL;
      v13 = &v8;
      v14 = 8LL;
      return tlgWriteEx_EtwWriteEx(
               (__int64)&dword_140E075F8,
               (unsigned __int8 *)&byte_14004DE1B,
               v4,
               1u,
               v5,
               v6,
               5u,
               &v9);
    }
  }
  return result;
}
