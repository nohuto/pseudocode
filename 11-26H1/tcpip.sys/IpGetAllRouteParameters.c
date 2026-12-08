/*
 * XREFs of IpGetAllRouteParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceRoute
 *     IppFillUnicastRouteData
 *     IppFindCompartmentById
 *     IppFindInterfaceForThread
 *     IppFindRoute
 *     IppGetNextCompartment
 *     IppGetNextRoute
 *     IppGetThreadCompartmentInfo
 *     RtlAcquireScalableReadLockAtDpcLevel
 */

__int64 __fastcall IpGetAllRouteParameters(__int64 a1)
{
  int *v2; // r12
  int v3; // ebp
  __int64 v4; // rsi
  int v5; // edx
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r15
  __int64 v11; // r8
  unsigned int v12; // edi
  int *v13; // r14
  unsigned int v14; // r15d
  _QWORD *v15; // rax
  int v16; // ecx
  int v17; // ecx
  const NPI_MODULEID *v19; // rax
  bool v20; // di
  _QWORD *CompartmentById; // rax
  __int64 v22; // r9
  void *v23; // rbx
  __int64 v24; // rcx
  volatile signed __int64 *NextRoute; // rdi
  const NPI_MODULEID *v26; // rax
  bool v27; // cl
  _KLOCK_QUEUE_HANDLE *v28; // r14
  _QWORD *NextCompartment; // rax
  void *v30; // rbx
  __int64 v31; // rax
  signed __int64 v32; // rax
  bool v33; // cc
  signed __int64 v34; // rax
  unsigned int **InterfaceForThread; // rax
  unsigned int **v36; // r14
  unsigned int *v37; // rbp
  unsigned __int16 v38; // bx
  KIRQL v39; // al
  unsigned int LockArray_high; // r15d
  __int64 v41; // rcx
  int ExactMatch; // ebx
  volatile signed __int64 *Route; // rax
  __int64 v44; // r9
  unsigned __int8 v45; // [rsp+40h] [rbp-B8h]
  KIRQL v46; // [rsp+40h] [rbp-B8h]
  _WORD v47[2]; // [rsp+44h] [rbp-B4h] BYREF
  _QWORD *v48; // [rsp+48h] [rbp-B0h] BYREF
  void *Buf1; // [rsp+50h] [rbp-A8h]
  _KLOCK_QUEUE_HANDLE v50; // [rsp+58h] [rbp-A0h] BYREF
  __int128 v51; // [rsp+70h] [rbp-88h]
  __int64 v52; // [rsp+80h] [rbp-78h]
  int v53[8]; // [rsp+88h] [rbp-70h] BYREF

  v2 = *(int **)(a1 + 16);
  v3 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  v47[0] = 0;
  memset(&v50, 0, sizeof(v50));
  v6 = 8 * v5;
  IppGetThreadCompartmentInfo(v4, &v50);
  if ( (int *)v4 == &Ipv4Global )
  {
    v7 = 12LL;
    v8 = 2LL;
    v9 = 10LL;
    v10 = 16LL;
    v11 = 6LL;
  }
  else
  {
    v7 = 22LL;
    v8 = 5LL;
    v9 = 14LL;
    v10 = 38LL;
    v11 = 10LL;
  }
  v12 = LOBYTE(v2[v8]);
  v13 = &v2[v11];
  v14 = *((unsigned __int8 *)v2 + v10);
  Buf1 = &v2[v9];
  v15 = (_QWORD *)((char *)v2 + v7);
  v16 = *(_DWORD *)(a1 + 32);
  v45 = v12;
  v48 = v15;
  if ( !v16 )
  {
    if ( (_BYTE)v14 )
    {
      if ( v12 != v6 )
      {
        return 3221225485LL;
      }
    }
    else if ( v12 > v6 )
    {
      return 3221225485LL;
    }
    if ( v14 > v6 )
    {
      return 3221225485LL;
    }
    InterfaceForThread = IppFindInterfaceForThread(v4, &v50, 1u, &v2[v11]);
    v36 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      v37 = *InterfaceForThread;
      if ( !*v2 || *v2 == *v37 )
      {
        (*(void (__fastcall **)(int *, _QWORD, _QWORD *, _QWORD, int *, _WORD *))(v4 + 184))(
          v2 + 1,
          (unsigned __int8)v12,
          v48,
          (unsigned __int8)v14,
          v53,
          v47);
        v38 = v47[0];
        v39 = KfRaiseIrql(2u);
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v46 = v39;
        RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)v37 + 32, LockArray_high);
        v41 = *((_QWORD *)v37 + 72);
        v48 = 0LL;
        NextRoute = 0LL;
        ExactMatch = PtGetExactMatch(v41, (__int64)v53, v38, 0LL, (__int64)&v48);
        if ( ExactMatch >= 0 && (Route = IppFindRoute(*((_QWORD *)v37 + 5), v48, v36 + 2, Buf1)) != 0LL )
        {
          if ( _InterlockedIncrement64(Route + 4) <= 1 )
          {
            __fastfail(0xEu);
          }
          NextRoute = Route;
        }
        else
        {
          ExactMatch = -1073741275;
        }
        _InterlockedDecrement((volatile signed __int32 *)&v37[16 * (unsigned __int64)(LockArray_high & v37[66]) + 80]);
        KeLowerIrql(v46);
        IppDereferenceInterface(v36);
        if ( ExactMatch < 0 )
        {
          return (unsigned int)ExactMatch;
        }
        if ( NextRoute )
        {
LABEL_53:
          v44 = 0LL;
          if ( *(_DWORD *)(a1 + 32) )
          {
            v44 = (__int64)v2;
          }
          ExactMatch = IppFillUnicastRouteData(
                         v4,
                         (__int64)NextRoute,
                         1,
                         v44,
                         *(_QWORD *)(a1 + 40),
                         *(_QWORD *)(a1 + 56),
                         *(_QWORD **)(a1 + 72));
          IppDereferenceRoute(NextRoute);
          return (unsigned int)ExactMatch;
        }
      }
      else
      {
        IppDereferenceInterface(InterfaceForThread);
      }
    }
    return 3221226021LL;
  }
  v17 = v16 - 1;
  if ( v17 )
  {
    if ( v17 != 1 )
    {
      return 3221225485LL;
    }
    if ( (_BYTE)v14 )
    {
      if ( v12 != v6 )
      {
        return 3221225485LL;
      }
    }
    else if ( v12 > v6 )
    {
      return 3221225485LL;
    }
    if ( v14 > v6 )
    {
      return 3221225485LL;
    }
    v19 = *(const NPI_MODULEID **)(v4 + 32);
    v20 = v19 != &NPI_MS_IPV4_MODULEID && v19 != &NPI_MS_IPV6_MODULEID;
    v3 = *v2;
    CompartmentById = IppFindCompartmentById(v4, *v2);
    v23 = CompartmentById;
    if ( CompartmentById )
    {
      if ( v20
        || (v24 = *(unsigned int *)CompartmentById,
            v52 = 0LL,
            LOBYTE(v22) = 1,
            NextRoute = 0LL,
            v51 = 0LL,
            (unsigned __int8)NetioIsCompartmentAccessibleByThread(
                               v24,
                               (__int64)CompartmentById + 4,
                               0LL,
                               v22,
                               (__int64)&v50)) )
      {
        (*(void (__fastcall **)(int *, _QWORD, _QWORD *, _QWORD, int *, _WORD *))(v4 + 184))(
          v2 + 1,
          v45,
          v48,
          (unsigned __int8)v14,
          v53,
          v47);
        NextRoute = (volatile signed __int64 *)IppGetNextRoute((__int64)v23, (__int64)v53, v47[0], v13, Buf1);
      }
      IppDereferenceCompartment(v23);
      if ( NextRoute )
      {
        goto LABEL_53;
      }
    }
  }
  v26 = *(const NPI_MODULEID **)(v4 + 32);
  v27 = v26 != &NPI_MS_IPV4_MODULEID && v26 != &NPI_MS_IPV6_MODULEID;
  v28 = &v50;
  if ( v27 )
  {
    v28 = 0LL;
  }
  while ( 1 )
  {
    NextCompartment = IppGetNextCompartment(v4, v3, v28);
    v30 = NextCompartment;
    if ( !NextCompartment )
    {
      return 2147483674LL;
    }
    v31 = IppGetNextRoute((__int64)NextCompartment, 0LL, 0, 0LL, 0LL);
    v3 = *(_DWORD *)v30;
    NextRoute = (volatile signed __int64 *)v31;
    v32 = _InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 4, 0xFFFFFFFFFFFFFFFFuLL);
    v33 = v32 <= 1;
    v34 = v32 - 1;
    if ( v33 )
    {
      if ( v34 )
      {
        __fastfail(0xEu);
      }
      IoQueueWorkItem(
        *((PIO_WORKITEM *)v30 + 16),
        (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
        DelayedWorkQueue,
        v30);
    }
    if ( NextRoute )
    {
      goto LABEL_53;
    }
  }
}
