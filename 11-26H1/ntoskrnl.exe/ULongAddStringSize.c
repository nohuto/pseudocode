/*
 * XREFs of ULongAddStringSize
 * Callers:
 *     GetPrintableOperandValue
 *     LocalpGetStringForCondition
 * Callees:
 *     RtlULongLongToULong
 */

NTSTATUS __fastcall ULongAddStringSize(__int64 a1, __int64 a2, ULONG *a3)
{
  __int64 v3; // rax
  NTSTATUS result; // eax
  unsigned int v5; // r9d
  int *v6; // r10
  int v7; // eax
  unsigned int v8; // ecx

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( *(_WORD *)(a2 + 2 * v3) );
  result = RtlULongLongToULong(2LL * (unsigned int)v3, a3);
  if ( result >= 0 )
  {
    v7 = -1;
    v8 = v5 + *v6;
    if ( v8 >= v5 )
    {
      v7 = v5 + *v6;
    }
    *v6 = v7;
    return v8 < v5 ? 0xC0000095 : 0;
  }
  return result;
}
