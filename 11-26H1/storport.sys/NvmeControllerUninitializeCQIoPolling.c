/*
 * XREFs of NvmeControllerUninitializeCQIoPolling
 * Callers:
 *     NvmeControllerInitializeCQIoPolling
 *     NvmeControllerIoQueuesFreeResources
 * Callees:
 *     <none>
 */

void __fastcall NvmeControllerUninitializeCQIoPolling(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rbp
  __int64 v4; // rsi
  __int64 v5; // rcx
  _EX_TIMER *v6; // rcx
  _KDPC *v7; // rcx

  v3 = g_CpuInfo;
  if ( **(_BYTE **)(a1 + 1736) && *(_BYTE *)(a2 + 80) && *(_QWORD *)(a2 + 88) )
  {
    v4 = 0LL;
    *(_BYTE *)(a2 + 80) = 0;
    for ( *(_DWORD *)(a2 + 84) = 0; (unsigned int)v4 < v3[2]; v4 = (unsigned int)(v4 + 1) )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 8 * v4);
      if ( v5 )
      {
        v6 = *(_EX_TIMER **)(v5 + 16);
        if ( v6 )
        {
          ExDeleteTimer(v6, 1u, 1u, 0LL);
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 8 * v4) + 16LL) = 0LL;
        }
        v7 = *(_KDPC **)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 8 * v4) + 24LL);
        if ( v7 )
        {
          KeRemoveQueueDpc(v7);
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 8 * v4) + 24LL), 'QIaR');
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 8 * v4) + 24LL) = 0LL;
        }
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 88) + 8 * v4), 'QIaR');
        *(_QWORD *)(*(_QWORD *)(a2 + 88) + 8 * v4) = 0LL;
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a2 + 88), 'QIaR');
    *(_QWORD *)(a2 + 88) = 0LL;
  }
}
