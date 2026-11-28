/*
 * XREFs of ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18024FF68
 * Callers:
 *     ??1ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x18025020C (--1ActivityData@-$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 */

TLG_STATUS __fastcall _TlgWriteActivityAutoStop<0,5>(const struct _TlgProvider_t *a1, const GUID *a2)
{
  TLG_STATUS result; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u )
    return TlgWrite(a1, &unk_1802A5C36, a2, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  return result;
}
