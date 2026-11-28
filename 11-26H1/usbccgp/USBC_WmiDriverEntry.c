/*
 * XREFs of USBC_WmiDriverEntry @ 0x14002D038
 * Callers:
 *     DriverEntry @ 0x14002F13C (DriverEntry.c)
 * Callees:
 *     memmove @ 0x1400154C0 (memmove.c)
 */

__int64 __fastcall USBC_WmiDriverEntry(__int64 a1, const void **a2)
{
  void *Pool2; // rax
  __int64 result; // rax

  word_14001C412 = *(_WORD *)a2 + 2;
  wmiRegistryPath = *(_WORD *)a2;
  Pool2 = (void *)ExAllocatePool2(64LL, (unsigned __int16)word_14001C412, 1130525525LL);
  P = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  memmove(Pool2, a2[1], *(unsigned __int16 *)a2);
  result = 0LL;
  wmiInit = 1;
  return result;
}
