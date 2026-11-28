/*
 * XREFs of ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800B6630
 * Callers:
 *     ??1?$_TlgActivityBase@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1800B7CF4 (--1-$_TlgActivityBase@VActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@$0CAAAAAAAAAAA@$04.c)
 *     ??1ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800B7D54 (--1ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 */

void __fastcall _TlgWriteActivityAutoStop<35184372088832,5>(const struct _TlgProvider_t *a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u )
  {
    if ( TlgKeywordOn(a1, 0x200000000000uLL) )
      TlgWrite(v1, &unk_180297D1A, v2, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
