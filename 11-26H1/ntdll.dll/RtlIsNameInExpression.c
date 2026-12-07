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
  PVOID BaseAddress[2]; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)BaseAddress = 0LL;
  if ( IgnoreCase && !UpcaseTable )
  {
    v6 = RtlpUpcaseUnicodeStringPrivate((__int64)BaseAddress, &Name->Length);
    if ( v6 < 0 )
    {
      RtlRaiseStatus(v6);
    }
    Name = (PCUNICODE_STRING)BaseAddress;
    IgnoreCase = 0;
  }
  IsNameInExpressionPrivate = RtlpIsNameInExpressionPrivate(
                                &Expression->Length,
                                &Name->Length,
                                IgnoreCase,
                                0,
                                (__int64)UpcaseTable);
  if ( BaseAddress[1] )
  {
    RtlpSysVolFree(BaseAddress[1]);
  }
  return IsNameInExpressionPrivate;
}
