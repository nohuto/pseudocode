/*
 * XREFs of FlpEtAddEndpoint @ 0x1400B4B78
 * Callers:
 *     FlpEdgeTraversalCalloutClassify @ 0x1400B4690 (FlpEdgeTraversalCalloutClassify.c)
 * Callees:
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     FlpEtNotify @ 0x140112B08 (FlpEtNotify.c)
 */

__int64 __fastcall FlpEtAddEndpoint(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 Memory; // rax
  _QWORD *v7; // rbx
  int v8; // edi
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = 0LL;
  Memory = FlpAllocateMemory(40LL);
  v7 = (_QWORD *)Memory;
  if ( !Memory )
    return 8LL;
  *(_QWORD *)(Memory + 16) = *(_QWORD *)(a1 + 112);
  *(_DWORD *)(Memory + 32) = 2;
  *(_QWORD *)(Memory + 24) = 0LL;
  if ( !(unsigned __int8)RoReferenceEx(Memory + 32) )
  {
    v8 = 8;
    goto LABEL_9;
  }
  v8 = FwpsRequestEndpointDeleteNotification0(
         FlpDeviceObject,
         *(_QWORD *)(a1 + 112),
         FlpEtEndpointDeleteNotification,
         v7,
         &v12);
  if ( v8 < 0 )
  {
LABEL_9:
    ExFreePoolWithTag(v7, 0);
    return (unsigned int)v8;
  }
  v7[3] = v12;
  v9 = (_QWORD *)(a2 + 24);
  v10 = *(_QWORD *)(a2 + 24);
  if ( *(_QWORD *)(v10 + 8) != a2 + 24 )
    __fastfail(3u);
  v7[1] = v9;
  *v7 = v10;
  *(_QWORD *)(v10 + 8) = v7;
  *v9 = v7;
  if ( _InterlockedIncrement(&Fl6tTunnelReadOnlyDynamic) == 1 )
    FlpEtNotify();
  *a3 = v7;
  return 0LL;
}
