/*
 * XREFs of IpGetAllNeighborParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceInterface
 *     IppDereferenceNeighbor
 *     IppDereferenceSubInterface
 *     IppFillNeighborParameters
 *     IppFindInterfaceForThread
 *     IppFindNeighbor
 *     IppFindSubInterfaceByLuid
 *     IppGetNextInterfaceForThread
 *     IppGetNextNeighborOnInterface
 *     IppGetThreadCompartmentInfo
 *     memmove
 *     memset
 */

__int64 __fastcall IpGetAllNeighborParameters(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 NextNeighborOnInterface; // rsi
  __int64 v4; // rbp
  size_t v5; // r12
  int v6; // ecx
  _QWORD *v7; // rdi
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  volatile signed __int32 *v11; // rbp
  unsigned int **v12; // rcx
  unsigned int *v13; // rcx
  int v14; // eax
  int v16; // ecx
  unsigned int **InterfaceForThread; // rax
  unsigned int **v18; // r15
  __int64 v19; // r8
  _QWORD *NextInterfaceForThread; // rax
  _QWORD *v21; // r15
  _KLOCK_QUEUE_HANDLE v22; // [rsp+30h] [rbp-68h] BYREF
  __int128 v23; // [rsp+48h] [rbp-50h]
  __int64 v24; // [rsp+58h] [rbp-40h]

  v1 = *(_QWORD **)(a1 + 16);
  NextNeighborOnInterface = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  memset(&v22, 0, sizeof(v22));
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  IppGetThreadCompartmentInfo(v4, (__int64)&v22);
  v6 = *(_DWORD *)(a1 + 32);
  if ( v6 )
  {
    v16 = v6 - 1;
    if ( v16 )
    {
      if ( v16 != 1 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    InterfaceForThread = IppFindInterfaceForThread(v4, &v22, 0, v1);
    v18 = InterfaceForThread;
    if ( !InterfaceForThread
      || (v7 = v1 + 1,
          NextNeighborOnInterface = IppGetNextNeighborOnInterface((__int64)InterfaceForThread, v1 + 1, v1 + 2),
          IppDereferenceInterface(v18),
          !NextNeighborOnInterface) )
    {
      v7 = v1 + 1;
      do
      {
        NextInterfaceForThread = IppGetNextInterfaceForThread(v4, &v22, v1);
        v21 = NextInterfaceForThread;
        if ( !NextInterfaceForThread )
        {
          break;
        }
        NextNeighborOnInterface = IppGetNextNeighborOnInterface((__int64)NextInterfaceForThread, v1 + 1, 0LL);
        *v1 = v21[2];
        IppDereferenceInterface(v21);
      }
      while ( !NextNeighborOnInterface );
    }
  }
  else
  {
    v7 = v1 + 1;
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v4, v1, v1 + 1);
    v11 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v12 = (unsigned int **)*((_QWORD *)SubInterfaceByLuid + 1);
      LOBYTE(v10) = 1;
      v24 = 0LL;
      LOBYTE(v9) = 1;
      v13 = *v12;
      v23 = 0LL;
      if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(*v13, (__int64)(v13 + 1), v9, v10, (__int64)&v22) )
      {
        NextNeighborOnInterface = (__int64)IppFindNeighbor(*((_QWORD *)v11 + 1), (_LIST_ENTRY *)v11, v1 + 2);
      }
      IppDereferenceSubInterface((PVOID)v11);
    }
  }
  v14 = *(_DWORD *)(a1 + 32);
  if ( !NextNeighborOnInterface )
  {
    return v14 != 0 ? -2147483622 : -1073741275;
  }
  if ( v14 )
  {
    v19 = *(_QWORD *)(NextNeighborOnInterface + 16);
    *v1 = *(_QWORD *)(*(_QWORD *)(v19 + 8) + 16LL);
    *v7 = *(_QWORD *)(v19 + 16);
    memmove(v1 + 2, (const void *)(NextNeighborOnInterface + 168), v5);
  }
  IppFillNeighborParameters(NextNeighborOnInterface, *(void **)(a1 + 40), *(_QWORD *)(a1 + 56), *(_DWORD **)(a1 + 72));
  IppDereferenceNeighbor((volatile signed __int64 *)NextNeighborOnInterface);
  return 0LL;
}
