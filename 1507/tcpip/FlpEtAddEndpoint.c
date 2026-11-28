/*
 * XREFs of FlpEtAddEndpoint @ 0x1C005E680
 * Callers:
 *     FlpTeredoCalloutClassify @ 0x1C005E7FC (FlpTeredoCalloutClassify.c)
 *     FlpCpCalloutClassify @ 0x1C0184ABC (FlpCpCalloutClassify.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     FlTunnelNotifyChange @ 0x1C005E56C (FlTunnelNotifyChange.c)
 */

__int64 __fastcall FlpEtAddEndpoint(__int64 a1, __int64 a2, int a3)
{
  volatile signed __int32 *PoolWithTagPriority; // rax
  volatile signed __int32 *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // ebx
  __int64 v11; // rcx
  _QWORD *v12; // r8
  _QWORD v14[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+98h] [rbp+38h] BYREF

  PoolWithTagPriority = (volatile signed __int32 *)ExAllocatePoolWithTagPriority(
                                                     (POOL_TYPE)512,
                                                     0x28uLL,
                                                     0x676E6C46u,
                                                     LowPoolPriority);
  v7 = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 8LL;
  v8 = *(_QWORD *)(a1 + 112);
  *((_QWORD *)PoolWithTagPriority + 3) = 0LL;
  *((_QWORD *)PoolWithTagPriority + 2) = v8;
  *((_DWORD *)PoolWithTagPriority + 9) = 2;
  if ( RoReferenceEx(PoolWithTagPriority + 9) )
  {
    v10 = FwpsRequestEndpointDeleteNotification0(
            FlpDeviceObject,
            *(_QWORD *)(a1 + 112),
            FlpEtEndpointDeleteNotification,
            v7,
            &v16);
    if ( v10 >= 0 )
    {
      *((_QWORD *)v7 + 3) = v16;
      *((_DWORD *)v7 + 8) = a3;
      v11 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)v7 = v11;
      *((_QWORD *)v7 + 1) = a2 + 24;
      if ( *(_QWORD *)(v11 + 8) != a2 + 24 )
        __fastfail(3u);
      *(_QWORD *)(v11 + 8) = v7;
      *(_QWORD *)(a2 + 24) = v7;
      if ( a3 )
      {
        if ( _InterlockedIncrement(&dword_1C01C75FC) != 1 )
          return 0LL;
        v12 = v15;
        v15[0] = 1LL;
        v15[2] = 8LL;
        v15[1] = &Fl6tTunnelReadOnlyDynamic;
      }
      else
      {
        if ( _InterlockedIncrement(&Fl6tTunnelReadOnlyDynamic) != 1 )
          return 0LL;
        v12 = v14;
        v14[1] = &Fl6tTunnelReadOnlyDynamic;
        v14[0] = 1LL;
        v14[2] = 8LL;
      }
      FlTunnelNotifyChange(1LL, v9, (__int64)v12);
      return 0LL;
    }
  }
  else
  {
    v10 = 8;
  }
  ExFreePoolWithTag((PVOID)v7, 0);
  return (unsigned int)v10;
}
