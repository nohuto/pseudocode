/*
 * XREFs of IpGetAllCompartmentParameters @ 0x1C0092EF0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C0058F50 (IppGetNextCompartment.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpGetAllCompartmentParameters(__int64 *a1)
{
  __int64 v1; // rax
  volatile signed __int32 *v3; // rsi
  int v4; // ecx
  __int64 v5; // r14
  volatile signed __int32 ThreadObjectCompartmentId; // r15d
  KIRQL v7; // r12
  _QWORD **v8; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v10; // rbx
  void *v11; // rcx
  char v12; // dl
  size_t v13; // r8
  volatile signed __int32 *v14; // rsi
  KIRQL v15; // al
  unsigned int LockArray_high; // r15d
  KIRQL v17; // r12
  __int64 v18; // r14
  int NumNodes; // eax
  int v20; // ecx
  size_t v21; // r8
  void *v22; // rcx
  int v24; // ecx
  volatile signed __int32 *NextCompartment; // rax
  int Src; // [rsp+20h] [rbp-50h] BYREF
  __int64 v27; // [rsp+24h] [rbp-4Ch]
  int v28; // [rsp+2Ch] [rbp-44h]
  _DWORD v29[4]; // [rsp+30h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+58h] [rbp-18h] BYREF

  v1 = *a1;
  v3 = (volatile signed __int32 *)a1[2];
  v4 = *((_DWORD *)a1 + 8);
  v5 = *(_QWORD *)(v1 + 32);
  if ( v4 )
  {
    v24 = v4 - 1;
    if ( v24 )
    {
      if ( v24 == 1 )
        goto LABEL_26;
      return 3221225485LL;
    }
    else
    {
      memset((void *)v3, 0, *((unsigned int *)a1 + 6));
LABEL_26:
      while ( 1 )
      {
        NextCompartment = IppGetNextCompartment(v5, *v3);
        v10 = NextCompartment;
        if ( !NextCompartment )
          return 2147483674LL;
        if ( (NextCompartment[10] & 0x40) != 0 )
          goto LABEL_11;
        *v3 = *NextCompartment;
        IppDereferenceCompartment((__int64)NextCompartment);
      }
    }
  }
  else
  {
    ThreadObjectCompartmentId = *v3;
    if ( !*v3 )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v7 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 17936));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17928)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 17936));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17928), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 17936));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v8 = (_QWORD **)(*(_QWORD *)(v5 + 17920)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 17916) - 1)));
    for ( i = *v8; i != v8; i = (_QWORD *)*i )
    {
      v10 = (volatile signed __int32 *)(i - 3);
      if ( *((_DWORD *)i - 6) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement(v10 + 4);
        goto LABEL_10;
      }
    }
    v10 = 0LL;
LABEL_10:
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 17936));
    KeLowerIrql(v7);
    if ( v10 )
    {
LABEL_11:
      if ( *((_DWORD *)a1 + 8) )
        *v3 = *v10;
      v11 = (void *)a1[5];
      if ( v11 )
      {
        v12 = *((_BYTE *)v10 + 40);
        v13 = *((unsigned int *)a1 + 12);
        v27 = 0LL;
        v28 = 0;
        Src = *((_DWORD *)v10 + 25);
        v27 = (v12 & 2) != 0;
        *(_DWORD *)((char *)&v27 + 1) = (v12 & 4) != 0;
        HIDWORD(v27) = *((unsigned __int8 *)v10 + 96);
        LOBYTE(v28) = (v12 & 8) != 0;
        HIWORD(v28) = (v12 & 0x20) != 0;
        BYTE1(v28) = (v12 & 0x10) != 0;
        memmove(v11, &Src, v13);
      }
      if ( a1[7] )
      {
        v14 = v10 + 48;
        v29[0] = *((_DWORD *)v10 + 40);
        v15 = KfRaiseIrql(2u);
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v17 = v15;
        v18 = ((LockArray_high & v10[50]) + 1LL) << 6;
        _InterlockedIncrement((volatile signed __int32 *)((char *)v10 + v18 + 192));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v10 + 24) )
        {
          _InterlockedDecrement((volatile signed __int32 *)((char *)v14 + v18));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10 + 24, &v31);
          _InterlockedIncrement((volatile signed __int32 *)((char *)v14 + v18));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
        }
        NumNodes = PtGetNumNodes(*((_QWORD *)v10 + 64));
        v20 = *((_DWORD *)v10 + 50);
        v29[1] = NumNodes;
        _InterlockedDecrement(&v14[16 * (LockArray_high & v20) + 16]);
        KeLowerIrql(v17);
        v21 = *((unsigned int *)a1 + 16);
        v22 = (void *)a1[7];
        v29[2] = *((_DWORD *)v10 + 297);
        v29[3] = *((_DWORD *)v10 + 176);
        memmove(v22, v29, v21);
      }
      *((_DWORD *)a1 + 20) = 0;
      if ( _InterlockedExchangeAdd(v10 + 4, 0xFFFFFFFF) == 1 )
        IppCleanupCompartment(v10);
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
}
