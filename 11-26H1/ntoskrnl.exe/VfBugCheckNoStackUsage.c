/*
 * XREFs of VfBugCheckNoStackUsage
 * Callers:
 *     IovCallDriver
 *     VfAfterCallDriver
 * Callees:
 *     <none>
 */

void __noreturn VfBugCheckNoStackUsage()
{
  KeBugCheckEx(VfBugcheckTmpData, BugCheckParameter1, qword_140FF1F18, xmmword_140FF1F20, *(&xmmword_140FF1F20 + 1));
}
