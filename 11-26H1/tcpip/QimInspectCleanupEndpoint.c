/*
 * XREFs of QimInspectCleanupEndpoint @ 0x140068160
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x140066D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x140068120 (InetInspectCleanupEndpoint.c)
 * Callees:
 *     EQoSDereferenceQoSFlow @ 0x1400B5204 (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1400DE444 (EQoSDereferenceQoSProfile.c)
 */

void __fastcall QimInspectCleanupEndpoint(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v5; // ecx

  v1 = *(_QWORD **)(a1 + 656);
  if ( v1 )
  {
    if ( *v1 )
      EQoSDereferenceQoSFlow(*v1);
    v5 = *(_DWORD *)(a1 + 648);
    if ( (v5 & 1) != 0 )
    {
      v3 = v1[1];
      if ( !v3 )
        goto LABEL_5;
    }
    else
    {
      if ( (v5 & 2) == 0 || (v5 & 0x20) != 0 )
        goto LABEL_7;
      v3 = v1[1];
      if ( !v3 )
      {
LABEL_5:
        v4 = v1[2];
        if ( v4 )
          EQoSDereferenceQoSFlow(v4);
LABEL_7:
        ExFreePoolWithTag(v1, 0x65535145u);
        *(_QWORD *)(a1 + 656) = 0LL;
        return;
      }
    }
    EQoSDereferenceQoSProfile(v3);
    goto LABEL_5;
  }
}
