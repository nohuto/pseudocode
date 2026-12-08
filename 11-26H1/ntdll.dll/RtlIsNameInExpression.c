/*
 * XREFs of RtlIsNameInExpression
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeAnsiString
 *     RtlpIsNameInExpressionPrivate
 *     RtlpSysVolFree
 *     RtlpUpcaseUnicodeStringPrivate
 *     RtlRaiseStatus
 */

BOOLEAN RtlIsNameInExpression(PCUNICODE_STRING Expression, PCUNICODE_STRING Name, BOOLEAN IgnoreCase, PWCH UpcaseTable)
{
  NTSTATUS v6; // eax
  BOOLEAN IsNameInExpressionPrivate; // bl
  _UNICODE_STRING BaseAddress; // [rsp+30h] [rbp-18h] BYREF

  BaseAddress = 0LL;
  if ( IgnoreCase && !UpcaseTable )
  {
    v6 = RtlpUpcaseUnicodeStringPrivate(&BaseAddress, &Name->Length);
    if ( v6 < 0 )
    {
      RtlRaiseStatus(v6);
    }
    Name = &BaseAddress;
    IgnoreCase = 0;
  }
  IsNameInExpressionPrivate = RtlpIsNameInExpressionPrivate(
                                &Expression->Length,
                                &Name->Length,
                                IgnoreCase,
                                0,
                                (__int64)UpcaseTable);
  if ( BaseAddress.Buffer )
  {
    RtlpSysVolFree(BaseAddress.Buffer);
  }
  return IsNameInExpressionPrivate;
}
