/*
 * XREFs of EQoSUpdateQoSProfile @ 0x140152AFC
 * Callers:
 *     EQoSpTransplantNetBlock @ 0x1401523F4 (EQoSpTransplantNetBlock.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x140152528 (EQoSUpdateActiveStoreNetPolicy.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     EQoSpDereferenceFlowUnit @ 0x1400DE7E8 (EQoSpDereferenceFlowUnit.c)
 *     EQoSpLookupQoSProfileFlow @ 0x14012723C (EQoSpLookupQoSProfileFlow.c)
 *     EQoSpCreateQoSFlow @ 0x140185278 (EQoSpCreateQoSFlow.c)
 *     WPP_SF_Iq @ 0x140185554 (WPP_SF_Iq.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

char __fastcall EQoSUpdateQoSProfile(__int64 a1, _OWORD *a2, _DWORD *a3)
{
  __int64 v3; // r12
  int v7; // eax
  char v8; // di
  int v9; // edx
  __int64 v10; // r8
  int v11; // ecx
  int v12; // eax
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rax
  PDEVICE_OBJECT v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  volatile signed __int32 *v18; // rsi
  volatile signed __int32 *v19; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v22; // [rsp+80h] [rbp+30h] BYREF

  v3 = a1 + 16;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 16));
  v7 = memcmp((const void *)(a1 + 40), a2, 0x30uLL);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( v7 )
  {
    RtlAcquireWriteLockAtDpcLevel(v3, &LockHandle);
    if ( !memcmp((const void *)(a1 + 40), a2, 0x30uLL) )
    {
      v8 = 0;
LABEL_37:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v7) = v8;
      return v7;
    }
    v9 = *((_DWORD *)a2 + 2);
    v10 = 0xFFFFFFFFLL;
    v8 = 1;
    v11 = v9 != -1 || *((_QWORD *)a2 + 2) != -1LL;
    v12 = *(_DWORD *)(a1 + 48) != -1 || *(_QWORD *)(a1 + 56) != -1LL;
    if ( v11 != v12 )
    {
      if ( v9 == -1 && *((_QWORD *)a2 + 2) == -1LL )
        --*a3;
      else
        ++*a3;
    }
    *(_OWORD *)(a1 + 40) = *a2;
    *(_OWORD *)(a1 + 56) = a2[1];
    *(_OWORD *)(a1 + 72) = a2[2];
    v13 = *(volatile signed __int32 **)(a1 + 88);
    v22 = v13;
    if ( v13 == (volatile signed __int32 *)(a1 + 88) )
      goto LABEL_37;
    while ( 1 )
    {
      v14 = *((_QWORD *)v13 + 4);
      if ( v14 == -1 )
        break;
      if ( !v14 )
      {
        *((_DWORD *)v13 + 5) |= 4u;
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          goto LABEL_35;
        }
        v16 = 17LL;
LABEL_23:
        WPP_SF_Iq(*((_QWORD *)v15 + 3), v16, v10, *((_QWORD *)v13 + 3), a1);
        goto LABEL_35;
      }
      _InterlockedAdd(v13 + 4, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      EQoSpCreateQoSFlow(v17, *((_QWORD *)v13 + 3), a1, *((_QWORD *)v13 + 4));
      RtlAcquireWriteLockAtDpcLevel(v3, &LockHandle);
      if ( (v13[5] & 1) != 0 )
      {
        v18 = v13;
        v19 = EQoSpLookupQoSProfileFlow(a1, *((_QWORD *)v13 + 3), &v22);
        v13 = v19;
        if ( v19 )
        {
          v22 = v19;
          EQoSpDereferenceFlowUnit((PVOID)v19);
        }
        else
        {
          v13 = v22;
        }
        EQoSpDereferenceFlowUnit((PVOID)v18);
        goto LABEL_36;
      }
      EQoSpDereferenceFlowUnit((PVOID)v13);
LABEL_35:
      v13 = *(volatile signed __int32 **)v13;
      v22 = v13;
LABEL_36:
      if ( v13 == (volatile signed __int32 *)(a1 + 88) )
        goto LABEL_37;
    }
    *((_DWORD *)v13 + 5) |= 2u;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      goto LABEL_35;
    }
    v16 = 16LL;
    goto LABEL_23;
  }
  return v7;
}
