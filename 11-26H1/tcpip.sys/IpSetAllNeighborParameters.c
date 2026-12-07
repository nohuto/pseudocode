/*
 * XREFs of IpSetAllNeighborParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceInterface
 *     IppDereferenceSubInterface
 *     IppFindInterfaceForThread
 *     IppFindSubInterfaceByLuid
 *     IppGetNextInterfaceForThread
 *     IppGetThreadCompartmentInfo
 *     IppIsCompartmentAccessibleByThread
 *     IppResetNeighbors
 *     IppSetAllNeighborParametersHelper
 */

__int64 __fastcall IpSetAllNeighborParameters(__int64 a1)
{
  int v2; // r14d
  _QWORD *v3; // rsi
  _OWORD *v4; // r12
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 *InterfaceForThread; // rax
  __int64 *v8; // rbx
  _OWORD *v10; // r15
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  volatile signed __int32 *v14; // rdi
  unsigned int **v15; // rax
  unsigned int *v16; // rcx
  unsigned int v17; // ebx
  volatile signed __int32 *v18; // rax
  __int64 v19; // r9
  __int64 *v20; // rbx
  __int64 *i; // r8
  __int64 *NextInterfaceForThread; // rax
  __int64 *v23; // rbx
  __int64 v24; // [rsp+30h] [rbp-29h] BYREF
  _KLOCK_QUEUE_HANDLE v25; // [rsp+38h] [rbp-21h] BYREF
  _OWORD v26[3]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v27; // [rsp+80h] [rbp+27h]

  memset(v26, 0, 32);
  memset(&v25, 0, sizeof(v25));
  if ( *(_DWORD *)(a1 + 52) )
  {
    return 3221225474LL;
  }
  v2 = *(_DWORD *)(a1 + 48);
  v3 = *(_QWORD **)(a1 + 16);
  v4 = *(_OWORD **)(a1 + 32);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  IppGetThreadCompartmentInfo(v5, (__int64)&v25);
  if ( v2 != 4 )
  {
LABEL_8:
    v10 = v26;
    if ( *(_DWORD *)(a1 + 40) )
    {
      v10 = v4;
    }
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v5, v3, v3 + 1);
    v14 = SubInterfaceByLuid;
    if ( !SubInterfaceByLuid )
    {
      return 3221226021LL;
    }
    v15 = (unsigned int **)*((_QWORD *)SubInterfaceByLuid + 1);
    LOBYTE(v13) = 1;
    LOBYTE(v12) = 1;
    v26[2] = 0LL;
    v16 = *v15;
    v27 = 0LL;
    if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(*v16, (__int64)(v16 + 1), v12, v13, (__int64)&v25) )
    {
      v17 = IppSetAllNeighborParametersHelper((__int64)v14, v3 + 2, v10, v2);
LABEL_13:
      IppDereferenceSubInterface((PVOID)v14);
      return v17;
    }
LABEL_22:
    v17 = -1073741275;
    goto LABEL_13;
  }
  v6 = *(unsigned int *)(a1 + 24);
  if ( v6 == *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL) + 16LL )
  {
    v2 = 3;
    goto LABEL_8;
  }
  switch ( (_DWORD)v6 )
  {
    case 0x10:
      v18 = IppFindSubInterfaceByLuid(v5, v3, v3 + 1);
      v14 = v18;
      if ( !v18 )
      {
        return 3221226021LL;
      }
      v20 = (__int64 *)*((_QWORD *)v18 + 1);
      if ( (unsigned __int8)IppIsCompartmentAccessibleByThread((unsigned int *)*v20, &v25, 1u, v19) )
      {
        IppResetNeighbors(v20, (__int64)v14);
        v17 = 0;
        goto LABEL_13;
      }
      goto LABEL_22;
    case 8:
      InterfaceForThread = (__int64 *)IppFindInterfaceForThread(v5, &v25, 1u, v3);
      v8 = InterfaceForThread;
      if ( !InterfaceForThread )
      {
        return 3221226021LL;
      }
      IppResetNeighbors(InterfaceForThread, 0LL);
      IppDereferenceInterface(v8);
      return 0LL;
    case 0:
      for ( i = 0LL; ; i = &v24 )
      {
        NextInterfaceForThread = IppGetNextInterfaceForThread(v5, &v25, i);
        v23 = NextInterfaceForThread;
        if ( !NextInterfaceForThread )
        {
          break;
        }
        v24 = NextInterfaceForThread[2];
        IppResetNeighbors(NextInterfaceForThread, 0LL);
        IppDereferenceInterface(v23);
      }
      return 0LL;
  }
  return 3221225485LL;
}
