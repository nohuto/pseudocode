/*
 * XREFs of IppAddOrDeletePersistentRoutes @ 0x14011EB04
 * Callers:
 *     IppPersistentRoutesWorker @ 0x14011EAA0 (IppPersistentRoutesWorker.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     HasPrefix @ 0x14008C350 (HasPrefix.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppFindUnicastRoute @ 0x14009920C (IppFindUnicastRoute.c)
 *     IppUpdateUnicastRoute @ 0x140099DEC (IppUpdateUnicastRoute.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppAddOrDeletePersistentRoutes(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  unsigned int v5; // r12d
  __int64 v9; // rbx
  KSPIN_LOCK *InterfaceByIndex; // rsi
  _QWORD *CompartmentById; // rax
  void *v12; // r15
  __m128i si128; // xmm6
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // r11
  _BYTE *v18; // rdx
  int UnicastRoute; // eax
  volatile signed __int64 *v20; // rbx
  int updated; // ecx
  int v22; // eax
  int v23; // eax
  char v24; // al
  int v25; // eax
  __int64 v26; // rdx
  int v27; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int16 v28; // [rsp+80h] [rbp-88h]
  unsigned int v29; // [rsp+84h] [rbp-84h] BYREF
  __int64 v30; // [rsp+88h] [rbp-80h] BYREF
  PVOID P; // [rsp+90h] [rbp-78h] BYREF
  int v32; // [rsp+98h] [rbp-70h]
  int v33; // [rsp+9Ch] [rbp-6Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-68h] BYREF
  _OWORD v35[2]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v36[32]; // [rsp+D8h] [rbp-30h] BYREF

  v5 = 0;
  v32 = a3;
  v30 = 0LL;
  v29 = 0;
  P = 0LL;
  LOWORD(v27) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (int *)a1 != &Ipv4Global )
    return;
  v9 = *(_QWORD *)(a1 + 32);
  InterfaceByIndex = 0LL;
  CompartmentById = IppFindCompartmentById(a1, a3);
  v12 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a4);
    if ( InterfaceByIndex )
    {
      if ( (int)NsiAllocateAndGetTable(0LL, v9, 16LL, &v30, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v29, 0) >= 0 )
      {
        v28 = *(_WORD *)(a2 + 56) & 0x100;
        if ( v29 )
        {
          si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
          do
          {
            v14 = 48LL * v5;
            if ( *(_QWORD *)(v14 + v30 + 24) )
              goto LABEL_29;
            v15 = *(_DWORD *)(v14 + v30);
            if ( v15 )
            {
              if ( v15 != v32 )
                goto LABEL_29;
            }
            if ( !HasPrefix(**(_BYTE ***)(a2 + 16), (_BYTE *)(v14 + v30 + 40), *(_DWORD *)(a2 + 188)) )
              goto LABEL_29;
            LOBYTE(v16) = *(_BYTE *)(v14 + v17 + 16);
            v18 = v36;
            LOBYTE(v18) = *(_BYTE *)(v14 + v17 + 8);
            (*(void (__fastcall **)(__int64, _BYTE *, __int64, __int64, _BYTE *, int *))(*(_QWORD *)(*InterfaceByIndex + 40)
                                                                                       + 184LL))(
              v14 + v17 + 4,
              v18,
              v14 + v17 + 12,
              v16,
              v36,
              &v27);
            UnicastRoute = IppFindUnicastRoute(
                             (int)v36,
                             v27,
                             (__int64)v12,
                             (int)InterfaceByIndex,
                             v14 + v30 + 40,
                             (__int64)&P);
            v20 = (volatile signed __int64 *)P;
            updated = UnicastRoute;
            v33 = UnicastRoute;
            if ( a5 == 3 )
            {
              if ( !P )
                goto LABEL_21;
              if ( !v28 )
                goto LABEL_21;
              v22 = *((_DWORD *)P + 42);
              if ( !v22 )
                goto LABEL_21;
              v23 = v22 - 1;
              *((_DWORD *)P + 42) = v23;
              if ( v23 )
                goto LABEL_21;
            }
            else
            {
              if ( a5 != 2 )
              {
                v24 = 0;
                goto LABEL_22;
              }
              if ( P )
              {
                v25 = *((_DWORD *)P + 42);
                if ( v25 && !v28 )
                {
                  *((_DWORD *)P + 42) = v25 + 1;
                  RtlAcquireWriteLock(*(_QWORD *)(a2 + 8) + 376LL, &LockHandle);
                  *(_WORD *)(a2 + 56) |= 0x100u;
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
                  updated = v33;
                  v24 = 0;
                  goto LABEL_22;
                }
LABEL_21:
                v24 = 0;
                goto LABEL_22;
              }
            }
            v26 = *(_QWORD *)(a1 + 32);
            v35[0] = si128;
            v35[1] = si128;
            if ( (int)NsiGetAllParameters(0LL, v26, 16LL, v14 + v30, 48, v35, 32, 0LL, 0, 0LL, 0) < 0 )
              goto LABEL_27;
            updated = IppUpdateUnicastRoute(
                        a5,
                        InterfaceByIndex,
                        0,
                        (int)v14 + (int)v30 + 4,
                        *(_BYTE *)(v14 + v30 + 8),
                        v14 + v30 + 12,
                        *(_BYTE *)(v14 + v30 + 16),
                        0,
                        (__int64)v35,
                        v14 + v30 + 40);
            v24 = 1;
LABEL_22:
            if ( updated < 0 || a5 != 2 || !v24 )
              goto LABEL_27;
            IppFindUnicastRoute((int)v36, v27, (__int64)v12, (int)InterfaceByIndex, v14 + v30 + 40, (__int64)&P);
            v20 = (volatile signed __int64 *)P;
            if ( P )
            {
              ++*((_DWORD *)P + 42);
              RtlAcquireWriteLock(*(_QWORD *)(a2 + 8) + 376LL, &LockHandle);
              *(_WORD *)(a2 + 56) |= 0x100u;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_27:
              if ( v20 )
              {
                IppDereferenceRoute(v20);
                P = 0LL;
              }
            }
LABEL_29:
            ++v5;
          }
          while ( v5 < v29 );
        }
      }
    }
  }
  NsiFreeTable(v30, 0LL, 0LL, 0LL);
  if ( InterfaceByIndex )
    IppDereferenceInterface(InterfaceByIndex);
  if ( v12 )
    IppDereferenceCompartment(v12);
}
