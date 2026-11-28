/*
 * XREFs of FlIfStop @ 0x1401ADF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlIfStop()
{
  PVOID v0; // rcx
  __int64 v1; // rax

  FlStartedModules &= ~0x200uLL;
  NdisIfDeregisterProvider(FlVirtualIfSet);
  FlVirtualIfSet = 0LL;
  while ( 1 )
  {
    v0 = qword_140232168;
    if ( qword_140232168 == &qword_140232168 )
      break;
    if ( *((PVOID **)qword_140232168 + 1) != &qword_140232168
      || (v1 = *(_QWORD *)qword_140232168, *(PVOID *)(*(_QWORD *)qword_140232168 + 8LL) != qword_140232168) )
    {
      __fastfail(3u);
    }
    qword_140232168 = *(PVOID *)qword_140232168;
    *(_QWORD *)(v1 + 8) = &qword_140232168;
    ExFreePoolWithTag(v0, 0);
  }
  return ExDeleteResourceLite(&Resource);
}
