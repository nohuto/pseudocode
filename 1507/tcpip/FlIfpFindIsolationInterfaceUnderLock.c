/*
 * XREFs of FlIfpFindIsolationInterfaceUnderLock @ 0x1C0180834
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00B1334 (FlpProcessIsolationConfiguration.c)
 *     FlIfCreateIsolationInterface @ 0x1C017FCBC (FlIfCreateIsolationInterface.c)
 *     FlIfDeleteIsolationInterface @ 0x1C0180094 (FlIfDeleteIsolationInterface.c)
 *     FlIfDisableIsolationInterface @ 0x1C018025C (FlIfDisableIsolationInterface.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall FlIfpFindIsolationInterfaceUnderLock(PVOID a1, int a2)
{
  PVOID *i; // r8
  PVOID *result; // rax

  for ( i = (PVOID *)qword_1C01C24A8; ; i = (PVOID *)*i )
  {
    result = 0LL;
    if ( i == &qword_1C01C24A8 )
      break;
    result = i;
    if ( i[2] == a1 && *((_DWORD *)i + 10) == a2 )
      break;
  }
  return result;
}
