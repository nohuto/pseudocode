/*
 * XREFs of EQoSAttachQoSProvider @ 0x140184A20
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 */

__int64 __fastcall EQoSAttachQoSProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  const void **Pool2; // rax
  const void **v9; // rbx
  _QWORD *v10; // rsi
  NTSTATUS v11; // ebp
  int v12; // r8d
  _WORD *v13; // rdx
  void **ProviderDispatch; // [rsp+20h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( &EQoSPacerContext != (struct _NPI_CLIENT_CHARACTERISTICS *)a2 )
    return 3221225488LL;
  v6 = *(_QWORD *)(a3 + 16);
  if ( *(_DWORD *)(v6 + 4) != 1 )
    return 3221226169LL;
  v7 = *(_QWORD *)(v6 + 8) - 0x11D49B1AEB004A19LL;
  if ( *(_QWORD *)(v6 + 8) == 0x11D49B1AEB004A19LL )
    v7 = *(_QWORD *)(v6 + 16) + 0x43A688FBAFFFDC6FLL;
  if ( v7 )
    return 3221226169LL;
  Pool2 = (const void **)ExAllocatePool2(64LL, 48LL, 1666404677LL);
  v9 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *Pool2 = 0LL;
  Pool2[1] = 0LL;
  Pool2[2] = 0LL;
  Pool2[3] = 0LL;
  Pool2[4] = NmrBindingHandle;
  Pool2[5] = (const void *)a2;
  RtlAcquireWriteLock(a2 + 104, &LockHandle);
  *(_QWORD *)(a2 + 88) = v9;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v10 = v9 + 1;
  v11 = NmrClientAttachProvider(NmrBindingHandle, v9, *(const void **)(a2 + 80), (PVOID *)v9, v9 + 1);
  if ( v11 >= 0 )
  {
    v12 = *(unsigned __int16 *)*v10;
    v13 = (_WORD *)(*v10 + 2LL);
    if ( (v12 & 0x8000u) != 0 && *v13 == 144 )
    {
      *(_DWORD *)(a2 + 96) = 2;
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      LODWORD(ProviderDispatch) = (unsigned __int16)*v13;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_6d08118fdb473d0a0ea6db3a065f7487_Traceguids,
        v12,
        ProviderDispatch);
    }
  }
  RtlAcquireWriteLock(a2 + 104, &LockHandle);
  *(_QWORD *)(a2 + 88) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExFreePoolWithTag(v9, 0x63535145u);
  return (unsigned int)v11;
}
