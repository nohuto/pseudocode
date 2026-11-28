/*
 * XREFs of ??$_TlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801BA978
 * Callers:
 *     ??1?$_TlgActivityBase@VActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@$0IAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1801BC30C (--1-$_TlgActivityBase@VActivityData@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@$0IAAAAAAAAAAA@$04.c)
 *     ??1ActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1801BC370 (--1ActivityData@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 */

void __fastcall _TlgWriteActivityAutoStop<140737488355328,5>(const struct _TlgProvider_t *a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u )
  {
    if ( TlgKeywordOn(a1, 0x800000000000uLL) )
      TlgWrite(v1, &unk_18029FB45, v2, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
