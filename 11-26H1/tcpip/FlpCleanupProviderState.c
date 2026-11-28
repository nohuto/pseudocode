/*
 * XREFs of FlpCleanupProviderState @ 0x1401AA438
 * Callers:
 *     Fl68Cleanup @ 0x1401B2780 (Fl68Cleanup.c)
 *     Fl48Cleanup @ 0x1401B29D0 (Fl48Cleanup.c)
 *     Fl4tCleanup @ 0x1401B2BB0 (Fl4tCleanup.c)
 *     Fl6tCleanup @ 0x1401B2E00 (Fl6tCleanup.c)
 *     FlRdmaCleanup @ 0x1401B3720 (FlRdmaCleanup.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpCleanupProviderState(__int64 a1)
{
  if ( *(_BYTE *)a1 )
  {
    NetioFreeStackBlock(*(_QWORD *)(a1 + 648), 1112763462LL);
    IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 512));
  }
}
