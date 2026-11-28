/*
 * XREFs of IpGetAllRouteParameters @ 0x140145A40
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFillUnicastRouteData @ 0x14005F790 (IppFillUnicastRouteData.c)
 *     IppFindInterfaceForThread @ 0x140088C10 (IppFindInterfaceForThread.c)
 *     IppGetNextCompartment @ 0x140089E20 (IppGetNextCompartment.c)
 *     IppGetThreadCompartmentInfo @ 0x14008A1E0 (IppGetThreadCompartmentInfo.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppFindRoute @ 0x140099360 (IppFindRoute.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x14009C4E0 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppGetNextRoute @ 0x1400C9B80 (IppGetNextRoute.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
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
  char *CompartmentById; // rax
  char *v22; // rbx
  __int64 v23; // rcx
  volatile signed __int64 *NextRoute; // rdi
  const NPI_MODULEID *v25; // rax
  bool v26; // cl
  __int128 *v27; // r14
  _QWORD *NextCompartment; // rax
  void *v29; // rbx
  __int64 v30; // rax
  signed __int64 v31; // rax
  bool v32; // cc
  signed __int64 v33; // rax
  unsigned int **InterfaceForThread; // rax
  unsigned int **v35; // r14
  unsigned int *v36; // rbp
  unsigned __int16 v37; // bx
  KIRQL v38; // al
  unsigned int LockArray_high; // r15d
  __int64 v40; // rcx
  int ExactMatch; // ebx
  volatile signed __int64 *Route; // rax
  __int64 v43; // r9
  unsigned __int8 v44; // [rsp+40h] [rbp-B8h]
  KIRQL v45; // [rsp+40h] [rbp-B8h]
  _WORD v46[2]; // [rsp+44h] [rbp-B4h] BYREF
  _QWORD *v47; // [rsp+48h] [rbp-B0h] BYREF
  void *Buf1; // [rsp+50h] [rbp-A8h]
  __int128 v49; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v50; // [rsp+68h] [rbp-90h]
  __int128 v51; // [rsp+70h] [rbp-88h]
  __int64 v52; // [rsp+80h] [rbp-78h]
  int v53[8]; // [rsp+88h] [rbp-70h] BYREF

  v2 = *(int **)(a1 + 16);
  v3 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  v46[0] = 0;
  v49 = 0LL;
  v50 = 0LL;
  v6 = 8 * v5;
  IppGetThreadCompartmentInfo(v4, (__int64)&v49);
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
  v44 = v12;
  v47 = v15;
  if ( !v16 )
  {
    if ( (_BYTE)v14 )
    {
      if ( v12 != v6 )
        return 3221225485LL;
    }
    else if ( v12 > v6 )
    {
      return 3221225485LL;
    }
    if ( v14 > v6 )
      return 3221225485LL;
    InterfaceForThread = IppFindInterfaceForThread(v4, (__int64)&v49, 1u, &v2[v11]);
    v35 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      v36 = *InterfaceForThread;
      if ( !*v2 || *v2 == *v36 )
      {
        (*(void (__fastcall **)(int *, _QWORD, _QWORD *, _QWORD, int *, _WORD *))(v4 + 184))(
          v2 + 1,
          (unsigned __int8)v12,
          v47,
          (unsigned __int8)v14,
          v53,
          v46);
        v37 = v46[0];
        v38 = KfRaiseIrql(2u);
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v45 = v38;
        RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)v36 + 32, LockArray_high);
        v40 = *((_QWORD *)v36 + 72);
        v47 = 0LL;
        NextRoute = 0LL;
        ExactMatch = PtGetExactMatch(v40, v53, v37, 0LL, &v47);
        if ( ExactMatch >= 0 && (Route = IppFindRoute(*((_QWORD *)v36 + 5), v47, v35 + 2, Buf1)) != 0LL )
        {
          if ( _InterlockedIncrement64(Route + 4) <= 1 )
            __fastfail(0xEu);
          NextRoute = Route;
        }
        else
        {
          ExactMatch = -1073741275;
        }
        _InterlockedDecrement((volatile signed __int32 *)&v36[16 * (unsigned __int64)(LockArray_high & v36[66]) + 80]);
        KeLowerIrql(v45);
        IppDereferenceInterface(v35);
        if ( ExactMatch < 0 )
          return (unsigned int)ExactMatch;
        if ( NextRoute )
        {
LABEL_53:
          v43 = 0LL;
          if ( *(_DWORD *)(a1 + 32) )
            v43 = (__int64)v2;
          ExactMatch = IppFillUnicastRouteData(
                         v4,
                         (__int64)NextRoute,
                         1,
                         v43,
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
      return 3221225485LL;
    if ( (_BYTE)v14 )
    {
      if ( v12 != v6 )
        return 3221225485LL;
    }
    else if ( v12 > v6 )
    {
      return 3221225485LL;
    }
    if ( v14 > v6 )
      return 3221225485LL;
    v19 = *(const NPI_MODULEID **)(v4 + 32);
    v20 = v19 != &NPI_MS_IPV4_MODULEID && v19 != &NPI_MS_IPV6_MODULEID;
    v3 = *v2;
    CompartmentById = (char *)IppFindCompartmentById(v4, *v2);
    v22 = CompartmentById;
    if ( CompartmentById )
    {
      if ( v20
        || (v23 = *(unsigned int *)CompartmentById,
            v52 = 0LL,
            NextRoute = 0LL,
            v51 = 0LL,
            (unsigned __int8)NetioIsCompartmentAccessibleByThread(v23, CompartmentById + 4, 0LL)) )
      {
        (*(void (__fastcall **)(int *, _QWORD, _QWORD *, _QWORD, int *, _WORD *))(v4 + 184))(
          v2 + 1,
          v44,
          v47,
          (unsigned __int8)v14,
          v53,
          v46);
        NextRoute = (volatile signed __int64 *)IppGetNextRoute((__int64)v22, (__int64)v53, v46[0], v13, Buf1);
      }
      IppDereferenceCompartment(v22);
      if ( NextRoute )
        goto LABEL_53;
    }
  }
  v25 = *(const NPI_MODULEID **)(v4 + 32);
  v26 = v25 != &NPI_MS_IPV4_MODULEID && v25 != &NPI_MS_IPV6_MODULEID;
  v27 = &v49;
  if ( v26 )
    v27 = 0LL;
  while ( 1 )
  {
    NextCompartment = IppGetNextCompartment(v4, v3, v27);
    v29 = NextCompartment;
    if ( !NextCompartment )
      return 2147483674LL;
    v30 = IppGetNextRoute((__int64)NextCompartment, 0LL, 0, 0LL, 0LL);
    v3 = *(_DWORD *)v29;
    NextRoute = (volatile signed __int64 *)v30;
    v31 = _InterlockedExchangeAdd64((volatile signed __int64 *)v29 + 4, 0xFFFFFFFFFFFFFFFFuLL);
    v32 = v31 <= 1;
    v33 = v31 - 1;
    if ( v32 )
    {
      if ( v33 )
        __fastfail(0xEu);
      IoQueueWorkItem(*((PIO_WORKITEM *)v29 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v29);
    }
    if ( NextRoute )
      goto LABEL_53;
  }
}
