/*
 * XREFs of ??$create@VActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@?$shared_object@VActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@details@wil@@QEAA_N$$QEAVActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@2@@Z @ 0x1801BAA54
 * Callers:
 *     ??4?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1801BD410 (--4-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV012@@Z @ 0x1801BAF58 (--0ActivityData@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV012@@Z.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x1801D5450 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 */

char __fastcall wil::details::shared_object<wil::ActivityBase<1,140737488355328,5>::ActivityData>::create<wil::ActivityBase<1,140737488355328,5>::ActivityData>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  char result; // al

  v4 = operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 1;
    wil::ActivityBase<1,140737488355328,5>::ActivityData::ActivityData(v4 + 2, a2);
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
    return 0;
  wil::details::shared_object<wil::ActivityBase<1,140737488355328,5>::ActivityData>::reset(a1);
  result = 1;
  *a1 = v5;
  return result;
}
