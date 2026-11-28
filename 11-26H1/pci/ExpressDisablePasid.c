/*
 * XREFs of ExpressDisablePasid @ 0x140035C90
 * Callers:
 *     ExpressDisableSvm @ 0x140035DD4 (ExpressDisableSvm.c)
 *     ExpressEnableSvm @ 0x140035FC4 (ExpressEnableSvm.c)
 * Callees:
 *     ExpressSetPasidControl @ 0x140036468 (ExpressSetPasidControl.c)
 */

__int64 __fastcall ExpressDisablePasid(ULONG_PTR BugCheckParameter1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = ExpressSetPasidControl(BugCheckParameter1, 0LL, a3, 0LL);
  if ( (int)result < 0 )
    KeBugCheckEx(0x4Cu, BugCheckParameter1, (int)result, 0LL, 0LL);
  return result;
}
