/*
 * XREFs of ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800860FC
 * Callers:
 *     ??1?$_TlgActivityBase@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180087D8C (--1-$_TlgActivityBase@VActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@$0EAAAAAAAAAAA@$04.c)
 *     ??1ActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180087DD0 (--1ActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 */

void __fastcall _TlgWriteActivityAutoStop<70368744177664,5>(const struct _TlgProvider_t *a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u )
  {
    if ( TlgKeywordOn(a1, 0x400000000000uLL) )
      TlgWrite(v1, &unk_180297CEE, v2, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
