/*
 * XREFs of ??0ActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV012@@Z @ 0x1801BAF58
 * Callers:
 *     ??$create@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@?$shared_object@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEAA_N$$QEAVActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@2@@Z @ 0x1800B66FC (--$create@VActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@-$shared_object@VActivityData.c)
 *     ??$create@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@?$shared_object@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEAA_N$$QEAVActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@2@@Z @ 0x1801BA9E4 (--$create@VActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@-$shared_object@VActivityData.c)
 *     ??$create@VActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@?$shared_object@VActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@details@wil@@QEAA_N$$QEAVActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@2@@Z @ 0x1801BAA54 (--$create@VActivityData@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@-$shared_object@VActivityData.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??0StoredFailureInfo@wil@@QEAA@AEBV01@@Z @ 0x18001DED4 (--0StoredFailureInfo@wil@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall wil::ActivityBase<1,140737488355328,5>::ActivityData::ActivityData(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  char v6; // al

  *(_DWORD *)a1 = 0;
  *(_BYTE *)(a1 + 4) = 0;
  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_BYTE *)(a1 + 4) = *(_BYTE *)(a2 + 4);
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_DWORD *)a2 = 0;
  v4 = *(_QWORD *)(a2 + 40);
  *(_BYTE *)(a2 + 4) = 0;
  *(_QWORD *)(a1 + 40) = v4;
  memset_0((void *)(a1 + 48), 0, 0x20uLL);
  v5 = *(_QWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  v6 = *(_BYTE *)(a2 + 72);
  *(_QWORD *)(a2 + 64) = v5;
  LOBYTE(v5) = *(_BYTE *)(a1 + 72);
  *(_BYTE *)(a1 + 72) = v6;
  *(_BYTE *)(a2 + 72) = v5;
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 80);
  *(_DWORD *)(a1 + 84) = *(_DWORD *)(a2 + 84);
  wil::StoredFailureInfo::StoredFailureInfo(
    (wil::StoredFailureInfo *)(a1 + 88),
    (const struct wil::StoredFailureInfo *)(a2 + 88));
  *(_QWORD *)(a1 + 248) = 0LL;
  return a1;
}
