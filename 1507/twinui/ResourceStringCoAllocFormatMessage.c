/*
 * XREFs of ResourceStringCoAllocFormatMessage @ 0x18053BE20
 * Callers:
 *     ?FormatDisplayName@CUserNameFormat@@QEAAJPEBG0PEAPEAGPEA_N@Z @ 0x180556380 (-FormatDisplayName@CUserNameFormat@@QEAAJPEBG0PEAPEAGPEA_N@Z.c)
 * Callees:
 *     ResourceStringCoAllocFormatMessageVA @ 0x18053BE44 (ResourceStringCoAllocFormatMessageVA.c)
 */

__int64 ResourceStringCoAllocFormatMessage(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  return ResourceStringCoAllocFormatMessageVA(a1, a2, a3, (__int64 *)va);
}
