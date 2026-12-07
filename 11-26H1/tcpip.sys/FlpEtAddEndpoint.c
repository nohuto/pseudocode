/*
 * XREFs of FlpEtAddEndpoint
 * Callers:
 *     FlpEdgeTraversalCalloutClassify
 * Callees:
 *     FlpAllocateMemory
 *     FlpEtNotify
 *     RoReferenceEx
 */

__int64 __fastcall FlpEtAddEndpoint(__int64 a1, __int64 a2, __int64 **a3)
{
  PVOID Memory; // rax
  __int64 *v7; // rbx
  __int64 v8; // rdx
  int v9; // edi
  __int64 **v10; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = 0LL;
  Memory = FlpAllocateMemory(0x28uLL);
  v7 = (__int64 *)Memory;
  if ( !Memory )
  {
    return 8LL;
  }
  *((_QWORD *)Memory + 2) = *(_QWORD *)(a1 + 112);
  *((_DWORD *)Memory + 8) = 2;
  *((_QWORD *)Memory + 3) = 0LL;
  if ( !RoReferenceEx((volatile signed __int32 *)Memory + 8) )
  {
    v9 = 8;
    goto LABEL_9;
  }
  v9 = FwpsRequestEndpointDeleteNotification0(
         (__int64)FlpDeviceObject,
         *(_QWORD *)(a1 + 112),
         (__int64)FlpEtEndpointDeleteNotification,
         (__int64)v7,
         (__int64)&v13);
  if ( v9 < 0 )
  {
LABEL_9:
    ExFreePoolWithTag(v7, 0);
    return (unsigned int)v9;
  }
  v7[3] = v13;
  v10 = (__int64 **)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( *(_QWORD *)(v11 + 8) != a2 + 24 )
  {
    __fastfail(3u);
  }
  v7[1] = (__int64)v10;
  *v7 = v11;
  *(_QWORD *)(v11 + 8) = v7;
  *v10 = v7;
  if ( _InterlockedIncrement(&Fl6tTunnelReadOnlyDynamic) == 1 )
  {
    FlpEtNotify(v11, v8);
  }
  *a3 = v7;
  return 0LL;
}
