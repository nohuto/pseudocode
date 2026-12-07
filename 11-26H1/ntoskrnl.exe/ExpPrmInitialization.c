/*
 * XREFs of ExpPrmInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlEqualUnicodeString
 */

void __fastcall ExpPrmInitialization(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *i; // rbx
  PVOID *v4; // rdi
  __int64 v5; // rbp

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&PsLoadedModuleResource, 1u);
  for ( i = (_QWORD *)*a1; i != a1; i = (_QWORD *)*i )
  {
    v4 = (PVOID *)PsLoadedModuleList;
    v5 = i[6];
    while ( v4 != &PsLoadedModuleList )
    {
      if ( RtlEqualUnicodeString((PCUNICODE_STRING)(v5 + 72), (PCUNICODE_STRING)(v4 + 9), 1u) )
      {
        i[6] = v4;
        break;
      }
      v4 = (PVOID *)*v4;
    }
  }
  ExReleaseResourceLite(&PsLoadedModuleResource);
  KeLeaveCriticalRegion();
}
