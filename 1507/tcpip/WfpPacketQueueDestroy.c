/*
 * XREFs of WfpPacketQueueDestroy @ 0x1C013D0EC
 * Callers:
 *     IppStopInspectionModule @ 0x1C013F1C0 (IppStopInspectionModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00916D8 (WfpNamedPoolFree.c)
 *     LwUninitializeQueue @ 0x1C013F0EC (LwUninitializeQueue.c)
 */

__int64 WfpPacketQueueDestroy()
{
  __int64 result; // rax
  unsigned int v1; // ecx
  __int64 i; // rbx
  __int64 v3; // rdx
  unsigned int j; // edi

  if ( dword_1C01C4090 )
    FwpsInjectionHandleDestroy0(injectionHandle);
  if ( dword_1C01C40A0 )
    FwpsInjectionHandleDestroy0(qword_1C01C4098);
  if ( dword_1C01C40B0 )
    FwpsInjectionHandleDestroy0(qword_1C01C40A8);
  if ( dword_1C01C40C0 )
    FwpsInjectionHandleDestroy0(qword_1C01C40B8);
  result = qword_1C01C40E8;
  if ( qword_1C01C40E8 )
  {
    v1 = dword_1C01C40E0;
    for ( i = 0LL; (unsigned int)i < v1; i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(result + 8 * i);
      if ( v3 )
      {
        for ( j = 0; j < *(_DWORD *)(v3 + 14336); v3 = *(_QWORD *)(qword_1C01C40E8 + 8 * i) )
        {
          LwUninitializeQueue(v3 + 112LL * j);
          result = qword_1C01C40E8;
          ++j;
        }
        WfpNamedPoolFree(0x71707746u, (PVOID *)(result + 8 * i));
        result = qword_1C01C40E8;
        v1 = dword_1C01C40E0;
      }
    }
    return WfpNamedPoolFree(0x71707746u, (PVOID *)&qword_1C01C40E8);
  }
  return result;
}
