/*
 * XREFs of IpEnumerateAllNeighbors
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceSubInterface
 *     IppGetNextCompartment
 *     IppGetThreadCompartmentInfo
 *     memmove
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IpEnumerateAllNeighbors(__int64 *a1)
{
  __int64 v2; // rax
  int v3; // ecx
  __int64 v4; // rbx
  __int64 v5; // rax
  int v6; // ecx
  unsigned int v7; // ebp
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // r12
  __int64 v11; // r14
  unsigned int v12; // r15d
  int *v13; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v14; // r15
  volatile signed __int32 *v15; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rbx
  signed __int64 v17; // rdx
  ULONG_PTR Signature; // rcx
  __int64 v19; // r9
  _DWORD *v20; // r14
  __int64 v21; // r8
  void *v22; // r9
  ULONG_PTR v23; // rsi
  __int64 v24; // r10
  unsigned int v25; // ecx
  bool v26; // zf
  signed __int64 v27; // rdx
  _LIST_ENTRY *Flink; // rsi
  int v29; // ebx
  __int64 result; // rax
  KIRQL v31; // [rsp+20h] [rbp-D8h]
  KIRQL v32; // [rsp+21h] [rbp-D7h]
  unsigned __int16 v33; // [rsp+22h] [rbp-D6h]
  __int64 v34; // [rsp+28h] [rbp-D0h]
  int v35; // [rsp+30h] [rbp-C8h]
  __int64 v36; // [rsp+38h] [rbp-C0h]
  int *Context; // [rsp+40h] [rbp-B8h]
  KSPIN_LOCK *SpinLock; // [rsp+48h] [rbp-B0h]
  __int64 v39; // [rsp+50h] [rbp-A8h]
  __int64 v40; // [rsp+58h] [rbp-A0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-90h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+80h] [rbp-78h] BYREF
  __int128 v44; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-40h]

  v45 = 0LL;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v44 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = *a1;
  v3 = 24;
  v4 = *(_QWORD *)(v2 + 32);
  v40 = v4;
  v5 = *(_QWORD *)(v4 + 16);
  if ( *(_WORD *)(v5 + 4) != 2 )
  {
    v3 = 32;
  }
  v35 = v3;
  v6 = *((_DWORD *)a1 + 8);
  if ( v6 == 1 )
  {
    v7 = *((_DWORD *)a1 + 22);
    v8 = a1[5];
    v9 = 0LL;
    v10 = a1[7];
    v11 = a1[2];
    v12 = 0;
    v33 = *(_WORD *)(v5 + 6);
    v32 = 0;
    v31 = 0;
    v36 = v11;
    v34 = v8;
    v39 = a1[9];
    IppGetThreadCompartmentInfo(v4, (__int64)&v44);
    Context = (int *)IppGetNextCompartment(v4, 0, &v44);
    v13 = Context;
    if ( Context )
    {
      do
      {
        SpinLock = (KSPIN_LOCK *)(v13 + 160);
        v14 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 164);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13 + 80, &LockHandle);
        while ( v13[162] )
        {
          ;
        }
        v15 = 0LL;
        RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 164), &Enumerator);
        for ( i = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 164), &Enumerator);
              i;
              i = RtlEnumerateEntryHashTable(v14, &Enumerator) )
        {
          if ( (unsigned int)v9 >= v7 )
          {
            v9 = (unsigned int)(v9 + 1);
          }
          else
          {
            v17 = _InterlockedExchangeAdd64((volatile signed __int64 *)&i[2].Linkage.Blink, 2uLL) + 2;
            if ( v17 - 2 < 1 )
            {
              __fastfail(0xEu);
            }
            if ( v17 >> 1 == 1 && (v17 & 1) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(i[-2].Signature + 316));
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(i[-2].Signature + 344) + 88LL));
            }
            Signature = i[-2].Signature;
            if ( (volatile signed __int32 *)Signature != v15 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)(Signature + 152)) <= 1 )
              {
                __fastfail(0xEu);
              }
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              if ( v15 )
              {
                _InterlockedDecrement(v15 + 76);
                KeLowerIrql(v31);
                _InterlockedDecrement(v15 + 96);
                KeLowerIrql(v32);
                IppDereferenceInterface((PVOID)v15);
              }
              v15 = (volatile signed __int32 *)i[-2].Signature;
              v32 = KfRaiseIrql(2u);
              RtlAcquireReadLockAtDpcLevel(v15 + 94);
              v31 = KfRaiseIrql(2u);
              RtlAcquireReadLockAtDpcLevel(v15 + 74);
              KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
              while ( Context[162] )
              {
                ;
              }
              v8 = v34;
            }
            v19 = (unsigned int)(v35 * v9);
            *(_QWORD *)(v11 + v19) = *(_QWORD *)(i[-2].Signature + 16);
            *(_QWORD *)(v11 + v19 + 8) = i[-1].Linkage.Flink[1].Flink;
            memmove((void *)(v11 + v19 + 16), &i[5].Linkage.Blink, v33);
            if ( v39 )
            {
              v20 = (_DWORD *)(v39 + 4 * v9);
            }
            else
            {
              v20 = 0LL;
            }
            if ( v10 )
            {
              v21 = v10 + 16LL * (unsigned int)v9;
            }
            else
            {
              v21 = 0LL;
            }
            if ( v8 )
            {
              v22 = (void *)(32LL * (unsigned int)v9 + v8);
            }
            else
            {
              v22 = 0LL;
            }
            v23 = i[-2].Signature;
            v24 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v23 + 40LL) + 16LL) + 6LL);
            if ( v21 )
            {
              *(_DWORD *)v21 = HIDWORD(i[-1].Linkage.Blink);
              v25 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4 - HIDWORD(i[-1].Signature);
              v26 = *(_DWORD *)v21 == 5;
              *(_DWORD *)(v21 + 4) = v25;
              if ( v26 && v25 > *(_DWORD *)(v23 + 436) )
              {
                *(_DWORD *)v21 = 4;
              }
              *(_DWORD *)(v21 + 4) = 500 * v25;
              *(_BYTE *)(v21 + 8) = (i[1].Signature & 0x200) != 0;
              *(_BYTE *)(v21 + 9) = i[1].Signature;
              *(_WORD *)(v21 + 10) = *(unsigned __int8 *)(*(_QWORD *)(v23 + 48) + 2LL);
              *(_DWORD *)(v21 + 12) = **(_DWORD **)v23;
            }
            if ( v22 )
            {
              memmove(v22, (char *)&i[5].Linkage.Blink + v24, *(unsigned __int8 *)(*(_QWORD *)(v23 + 48) + 2LL));
            }
            if ( v20 )
            {
              *v20 = *(_DWORD *)(v23 + 8);
            }
            v9 = (unsigned int)(v9 + 1);
            v27 = _InterlockedExchangeAdd64((volatile signed __int64 *)&i[2].Linkage.Blink, 0xFFFFFFFFFFFFFFFEuLL) - 2;
            if ( v27 < 0 )
            {
              __fastfail(0xEu);
            }
            if ( !(v27 >> 1) && (v27 & 1) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(i[-2].Signature + 316));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(i[-2].Signature + 344) + 88LL));
            }
            if ( !v27 )
            {
              Flink = i[-1].Linkage.Flink;
              ExFreePoolWithTag(&i[-2].Linkage.Blink, 0);
              if ( Flink )
              {
                IppDereferenceSubInterface(Flink);
              }
            }
            v8 = v34;
            v11 = v36;
          }
        }
        RtlEndEnumerationHashTable(v14, &Enumerator);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v15 )
        {
          _InterlockedDecrement(v15 + 76);
          KeLowerIrql(v31);
          _InterlockedDecrement(v15 + 96);
          KeLowerIrql(v32);
          IppDereferenceInterface((PVOID)v15);
        }
        v29 = *Context;
        IppDereferenceCompartment(Context);
        Context = (int *)IppGetNextCompartment(v40, v29, &v44);
        v13 = Context;
      }
      while ( Context );
      v12 = 0;
    }
    *((_DWORD *)a1 + 22) = v9;
    if ( v7 )
    {
      if ( (unsigned int)v9 > v7 )
      {
        return 261;
      }
    }
    return v12;
  }
  else
  {
    result = 3221225474LL;
    if ( v6 && v6 != 2 )
    {
      return 3221225485LL;
    }
  }
  return result;
}
