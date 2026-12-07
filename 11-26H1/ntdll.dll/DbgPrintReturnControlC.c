/*
 * XREFs of DbgPrintReturnControlC
 * Callers:
 *     <none>
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

ULONG DbgPrintReturnControlC(PCCH Format, ...)
{
  va_list va; // [rsp+58h] [rbp+10h] BYREF

  va_start(va, Format);
  return vDbgPrintExWithPrefixInternal(($5E1838D9278E4A07AC3F5C12FB39DB95 *)&Flags, 0x65u, 0, Format, va, 0);
}
