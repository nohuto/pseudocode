/*
 * XREFs of WfpPacketQueueDestroy @ 0x140171040
 * Callers:
 *     IppStopInspectionModule @ 0x1401724A0 (IppStopInspectionModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     LwUninitializeQueue @ 0x1401721E4 (LwUninitializeQueue.c)
 */

void WfpPacketQueueDestroy()
{
  __int64 i; // rbx
  __int64 v1; // rdx
  __int64 v2; // rax
  unsigned int v3; // esi

  if ( dword_140233F10 )
    FwpsInjectionHandleDestroy0(injectionHandle);
  if ( dword_140233F20 )
    FwpsInjectionHandleDestroy0(qword_140233F18);
  if ( dword_140233F30 )
    FwpsInjectionHandleDestroy0(qword_140233F28);
  if ( dword_140233F40 )
    FwpsInjectionHandleDestroy0(qword_140233F38);
  if ( qword_140233F68 )
  {
    for ( i = 0LL; (unsigned int)i < dword_140233F60; i = (unsigned int)(i + 1) )
    {
      v1 = qword_140233F68;
      v2 = *(_QWORD *)(qword_140233F68 + 8 * i);
      if ( v2 )
      {
        v3 = 0;
        if ( *(_DWORD *)(v2 + 17408) )
        {
          do
          {
            LwUninitializeQueue((PVOID)(*(_QWORD *)(v1 + 8 * i) + 136LL * v3));
            v1 = qword_140233F68;
            ++v3;
          }
          while ( v3 < *(_DWORD *)(*(_QWORD *)(qword_140233F68 + 8 * i) + 17408LL) );
        }
        WfpNamedPoolFree(0x71707746u, (PVOID *)(v1 + 8 * i));
      }
    }
    WfpNamedPoolFree(0x71707746u, (PVOID *)&qword_140233F68);
  }
}
