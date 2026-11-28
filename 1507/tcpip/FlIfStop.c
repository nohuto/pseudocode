/*
 * XREFs of FlIfStop @ 0x1C0180690
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpDeregisterNdisIfProvider @ 0x1C0180814 (FlIfpDeregisterNdisIfProvider.c)
 */

void FlIfStop()
{
  PVOID v0; // rcx
  __int64 v1; // rax

  if ( FlpIsServerSku )
  {
    _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFE00);
    FlIfpDeregisterNdisIfProvider(&FlIsolationState);
    while ( 1 )
    {
      v0 = qword_1C01C24A8;
      if ( qword_1C01C24A8 == &qword_1C01C24A8 )
        break;
      v1 = *(_QWORD *)qword_1C01C24A8;
      if ( *((PVOID **)qword_1C01C24A8 + 1) != &qword_1C01C24A8 || *(PVOID *)(v1 + 8) != qword_1C01C24A8 )
        __fastfail(3u);
      qword_1C01C24A8 = *(PVOID *)qword_1C01C24A8;
      *(_QWORD *)(v1 + 8) = &qword_1C01C24A8;
      ExFreePoolWithTag(v0, 0);
    }
    ExDeleteResourceLite(&Resource);
  }
}
