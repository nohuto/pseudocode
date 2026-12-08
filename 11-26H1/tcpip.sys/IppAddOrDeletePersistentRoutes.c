/*
 * XREFs of IppAddOrDeletePersistentRoutes
 * Callers:
 *     IppPersistentRoutesWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HasPrefix
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceRoute
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppFindUnicastRoute
 *     IppUpdateUnicastRoute
 *     RtlAcquireWriteLock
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
  __int64 v27; // [rsp+28h] [rbp-E0h]
  __int64 v28; // [rsp+28h] [rbp-E0h]
  __int64 v29; // [rsp+38h] [rbp-D0h]
  __int64 v30; // [rsp+38h] [rbp-D0h]
  __int64 v31; // [rsp+48h] [rbp-C0h]
  __int64 v32; // [rsp+48h] [rbp-C0h]
  __int64 v33; // [rsp+58h] [rbp-B0h]
  __int64 v34; // [rsp+58h] [rbp-B0h]
  __int64 v35; // [rsp+68h] [rbp-A0h]
  int v36; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int16 v37; // [rsp+80h] [rbp-88h]
  unsigned int v38; // [rsp+84h] [rbp-84h] BYREF
  __int64 v39; // [rsp+88h] [rbp-80h] BYREF
  PVOID P; // [rsp+90h] [rbp-78h] BYREF
  int v41; // [rsp+98h] [rbp-70h]
  int v42; // [rsp+9Ch] [rbp-6Ch]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-68h] BYREF
  _OWORD v44[2]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v45[32]; // [rsp+D8h] [rbp-30h] BYREF

  v5 = 0;
  v41 = a3;
  v39 = 0LL;
  v38 = 0;
  P = 0LL;
  LOWORD(v36) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (int *)a1 != &Ipv4Global )
  {
    return;
  }
  v9 = *(_QWORD *)(a1 + 32);
  InterfaceByIndex = 0LL;
  CompartmentById = IppFindCompartmentById(a1, a3);
  v12 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a4);
    if ( InterfaceByIndex )
    {
      LOBYTE(v35) = 0;
      LODWORD(v33) = 0;
      LODWORD(v31) = 0;
      LODWORD(v29) = 0;
      LODWORD(v27) = 48;
      if ( (int)NsiAllocateAndGetTable(
                  0LL,
                  v9,
                  16LL,
                  (__int64)&v39,
                  v27,
                  0LL,
                  v29,
                  0LL,
                  v31,
                  0LL,
                  v33,
                  (__int64)&v38,
                  v35) >= 0 )
      {
        v37 = *(_WORD *)(a2 + 56) & 0x100;
        if ( v38 )
        {
          si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
          do
          {
            v14 = 48LL * v5;
            if ( *(_QWORD *)(v14 + v39 + 24) )
            {
              goto LABEL_29;
            }
            v15 = *(_DWORD *)(v14 + v39);
            if ( v15 )
            {
              if ( v15 != v41 )
              {
                goto LABEL_29;
              }
            }
            if ( !HasPrefix(**(_BYTE ***)(a2 + 16), (IN6_ADDR *)(v14 + v39 + 40), *(_DWORD *)(a2 + 188)) )
            {
              goto LABEL_29;
            }
            LOBYTE(v16) = *(_BYTE *)(v14 + v17 + 16);
            v18 = v45;
            LOBYTE(v18) = *(_BYTE *)(v14 + v17 + 8);
            (*(void (__fastcall **)(__int64, _BYTE *, __int64, __int64, _BYTE *, int *))(*(_QWORD *)(*InterfaceByIndex + 40)
                                                                                       + 184LL))(
              v14 + v17 + 4,
              v18,
              v14 + v17 + 12,
              v16,
              v45,
              &v36);
            UnicastRoute = IppFindUnicastRoute(
                             (__int64)v45,
                             v36,
                             (__int64)v12,
                             (__int64)InterfaceByIndex,
                             (const void *)(v14 + v39 + 40),
                             &P);
            v20 = (volatile signed __int64 *)P;
            updated = UnicastRoute;
            v42 = UnicastRoute;
            if ( a5 == 3 )
            {
              if ( !P )
              {
                goto LABEL_21;
              }
              if ( !v37 )
              {
                goto LABEL_21;
              }
              v22 = *((_DWORD *)P + 42);
              if ( !v22 )
              {
                goto LABEL_21;
              }
              v23 = v22 - 1;
              *((_DWORD *)P + 42) = v23;
              if ( v23 )
              {
                goto LABEL_21;
              }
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
                if ( v25 && !v37 )
                {
                  *((_DWORD *)P + 42) = v25 + 1;
                  RtlAcquireWriteLock(*(_QWORD *)(a2 + 8) + 376LL, &LockHandle);
                  *(_WORD *)(a2 + 56) |= 0x100u;
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
                  updated = v42;
                  v24 = 0;
                  goto LABEL_22;
                }
LABEL_21:
                v24 = 0;
                goto LABEL_22;
              }
            }
            v26 = *(_QWORD *)(a1 + 32);
            LODWORD(v34) = 0;
            LODWORD(v32) = 0;
            LODWORD(v30) = 32;
            LODWORD(v28) = 48;
            v44[0] = si128;
            v44[1] = si128;
            if ( (int)NsiGetAllParameters(0LL, v26, 16LL, v14 + v39, v28, (__int64)v44, v30, 0LL, v32, 0LL, v34) < 0 )
            {
              goto LABEL_27;
            }
            updated = IppUpdateUnicastRoute(
                        a5,
                        InterfaceByIndex,
                        0LL,
                        v14 + v39 + 4,
                        *(_BYTE *)(v14 + v39 + 8),
                        v14 + v39 + 12,
                        *(_BYTE *)(v14 + v39 + 16),
                        0,
                        (unsigned __int8 *)v44,
                        (char *)(v14 + v39 + 40));
            v24 = 1;
LABEL_22:
            if ( updated < 0 || a5 != 2 || !v24 )
            {
              goto LABEL_27;
            }
            IppFindUnicastRoute(
              (__int64)v45,
              v36,
              (__int64)v12,
              (__int64)InterfaceByIndex,
              (const void *)(v14 + v39 + 40),
              &P);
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
          while ( v5 < v38 );
        }
      }
    }
  }
  NsiFreeTable(v39, 0LL, 0LL, 0LL);
  if ( InterfaceByIndex )
  {
    IppDereferenceInterface(InterfaceByIndex);
  }
  if ( v12 )
  {
    IppDereferenceCompartment(v12);
  }
}
