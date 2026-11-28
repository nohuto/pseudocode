/*
 * XREFs of FllpCreateLoopbackInterface @ 0x1401C514C
 * Callers:
 *     FlCompartmentChangeNotificationHandler @ 0x1401C4BA0 (FlCompartmentChangeNotificationHandler.c)
 *     FllpEnumerateAndCreateLoopbackInterfaces @ 0x1401C53C0 (FllpEnumerateAndCreateLoopbackInterfaces.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     FlpDestroyInterface @ 0x140108874 (FlpDestroyInterface.c)
 *     FlpCreateInterface @ 0x14014D7CC (FlpCreateInterface.c)
 *     FllAddInterfaceComplete @ 0x1401C4CD0 (FllAddInterfaceComplete.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FllpCreateLoopbackInterface(ULONG_PTR a1, __int64 a2, int a3)
{
  struct _EX_RUNDOWN_REF *Interface; // rax
  struct _EX_RUNDOWN_REF *v7; // rbx
  struct _EX_RUNDOWN_REF *v9; // r12
  __int128 v10; // xmm1
  ULONG_PTR v11; // xmm0_8
  __int64 v12; // rcx
  __int64 *v13; // r14
  __int64 *v14; // rsi
  ULONG_PTR v15; // rcx
  __int64 *v16; // rax
  __int64 *v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // edi
  _QWORD v20[2]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v21; // [rsp+30h] [rbp-50h]
  int v22; // [rsp+34h] [rbp-4Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  __int64 (__fastcall *v24)(int *); // [rsp+50h] [rbp-30h] BYREF
  __int64 v25; // [rsp+58h] [rbp-28h]
  __int128 v26; // [rsp+60h] [rbp-20h]
  __int128 v27; // [rsp+70h] [rbp-10h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  Interface = FlpCreateInterface(a1);
  v7 = Interface;
  if ( !Interface )
    return 3221225626LL;
  v9 = Interface + 136;
  v10 = *(_OWORD *)(a2 + 16);
  *(_OWORD *)&Interface[136].Count = *(_OWORD *)a2;
  v11 = *(_QWORD *)(a2 + 32);
  *(_OWORD *)&Interface[138].Count = v10;
  Interface[140].Count = v11;
  *(_OWORD *)((char *)&Interface[138].Ptr + 4) = FlIfLoopbackTag;
  LODWORD(Interface[138].Count) = a3;
  HIDWORD(Interface[148].Ptr) &= 0xFFFFFF03;
  v12 = 0LL;
  LODWORD(Interface[141].Count) = 1;
  LODWORD(Interface[142].Count) = -1;
  HIDWORD(Interface[146].Ptr) = 24;
  LODWORD(Interface[146].Count) = 1;
  HIDWORD(Interface[147].Ptr) = 0;
  LODWORD(Interface[155].Count) = 14418599;
  do
  {
    LODWORD(Interface[v12 + 156].Count) = Interface[v12 + 156].Count & 0xFFFFFF03 | 0x54;
    ++v12;
  }
  while ( v12 != 4 );
  LODWORD(Interface[6].Count) = 2;
  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL)) )
  {
    FlpDestroyInterface((char *)v7);
    return 3221225473LL;
  }
  v13 = 0LL;
  v14 = (__int64 *)(a1 + 464);
  RtlAcquireWriteLock(a1 + 440, &LockHandle);
  v15 = *(_QWORD *)(a1 + 464);
  v16 = (__int64 *)v15;
  if ( (__int64 *)*v14 == v14 )
    goto LABEL_12;
  do
  {
    v13 = v16 - 2;
    if ( *((_DWORD *)v16 + 270) == *(_DWORD *)(a2 + 8) )
      break;
    v16 = (__int64 *)*v16;
    v13 = 0LL;
  }
  while ( v16 != v14 );
  if ( !v13 )
  {
LABEL_12:
    if ( *(__int64 **)(v15 + 8) != v14 )
      __fastfail(3u);
    v7[3].Count = (ULONG_PTR)v14;
    v7[2].Count = v15;
    *(_QWORD *)(v15 + 8) = v7 + 2;
    *v14 = (__int64)&v7[2];
    ++*(_DWORD *)(a1 + 456);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v13 )
  {
    FlpDestroyInterface((char *)v7);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL), 0xFFFFFFFE) == 3 )
      NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 216) + 16LL));
    return 3221225473LL;
  }
  v17 = *(__int64 **)(a1 + 216);
  v25 = 0LL;
  v24 = FllAddInterfaceComplete;
  v26 = 0LL;
  v27 = 0LL;
  v25 = *v17;
  *(_QWORD *)&v27 = v7 + 145;
  *((_QWORD *)&v27 + 1) = v7 + 37;
  *(_QWORD *)&v26 = v7;
  *((_QWORD *)&v26 + 1) = v9;
  v18 = (*(__int64 (__fastcall **)(_QWORD))(v17[1] + 8))(&v24);
  v19 = v18;
  if ( v18 != 259 )
  {
    v21 = v18;
    v20[0] = v7;
    v22 = 0;
    v20[1] = 0LL;
    FllAddInterfaceComplete((int *)v20);
  }
  return v19;
}
