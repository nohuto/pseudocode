/*
 * XREFs of NtfsFileIsInExpression
 * Callers:
 *     FindNextIndexEntry2
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsFileIsInExpression(PWCH UpcaseTable, __int64 a2, __int64 a3, BOOLEAN a4)
{
  bool v4; // cf
  USHORT v5; // ax
  UNICODE_STRING Name; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING Expression; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(_DWORD *)a3 < 0x10u;
  Expression = 0LL;
  Name = 0LL;
  if ( v4 )
  {
    return 0;
  }
  Expression.MaximumLength = 2 * *(unsigned __int8 *)(a2 + 64);
  Expression.Length = Expression.MaximumLength;
  Expression.Buffer = (PWCH)(a2 + 66);
  v5 = 2 * *(unsigned __int8 *)(a3 + 80);
  Name.Buffer = (PWCH)(a3 + 82);
  Name.MaximumLength = v5;
  Name.Length = v5;
  return FsRtlIsNameInUnUpcasedExpression(&Expression, &Name, a4, UpcaseTable);
}
