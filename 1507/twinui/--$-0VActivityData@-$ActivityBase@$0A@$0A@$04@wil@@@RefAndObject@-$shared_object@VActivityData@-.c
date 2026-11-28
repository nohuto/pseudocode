/*
 * XREFs of ??$?0VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@RefAndObject@?$shared_object@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAA@$$QEAVActivityData@?$ActivityBase@$0A@$0A@$04@3@@Z @ 0x1804BC638
 * Callers:
 *     ??$create@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@?$shared_object@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAA_N$$QEAVActivityData@?$ActivityBase@$0A@$0A@$04@2@@Z @ 0x1804BC894 (--$create@VActivityData@-$ActivityBase@$0A@$0A@$04@wil@@@-$shared_object@VActivityData@-$Activit.c)
 * Callees:
 *     ??0StoredCallContextInfo@details@wil@@QEAA@$$QEAV012@@Z @ 0x18005F528 (--0StoredCallContextInfo@details@wil@@QEAA@$$QEAV012@@Z.c)
 *     ??0StoredFailureInfo@wil@@QEAA@AEBV01@@Z @ 0x180070BDC (--0StoredFailureInfo@wil@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall wil::details::shared_object<wil::ActivityBase<0,0,5>::ActivityData>::RefAndObject::RefAndObject(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax

  *(_DWORD *)a1 = 1;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)a2;
  *(_BYTE *)(a1 + 12) = *(_BYTE *)(a2 + 4);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 40);
  *(_DWORD *)a2 = 0;
  *(_BYTE *)(a2 + 4) = 0;
  *(_QWORD *)(a1 + 48) = v4;
  wil::details::StoredCallContextInfo::StoredCallContextInfo((_DWORD *)(a1 + 56), a2 + 48);
  *(_DWORD *)(a1 + 88) = *(_DWORD *)(a2 + 80);
  *(_DWORD *)(a1 + 92) = *(_DWORD *)(a2 + 84);
  wil::StoredFailureInfo::StoredFailureInfo(
    (wil::StoredFailureInfo *)(a1 + 96),
    (const struct wil::StoredFailureInfo *)(a2 + 88));
  *(_QWORD *)(a1 + 256) = 0LL;
  return a1;
}
