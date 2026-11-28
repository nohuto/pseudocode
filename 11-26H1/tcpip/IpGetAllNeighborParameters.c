/*
 * XREFs of IpGetAllNeighborParameters @ 0x14008A000
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x140060E98 (IppFindSubInterfaceByLuid.c)
 *     IppGetNextInterfaceForThread @ 0x140088460 (IppGetNextInterfaceForThread.c)
 *     IppFindInterfaceForThread @ 0x140088C10 (IppFindInterfaceForThread.c)
 *     IppGetThreadCompartmentInfo @ 0x14008A1E0 (IppGetThreadCompartmentInfo.c)
 *     IppFillNeighborParameters @ 0x14008A3B0 (IppFillNeighborParameters.c)
 *     IppFindNeighbor @ 0x14008A42C (IppFindNeighbor.c)
 *     IppGetNextNeighborOnInterface @ 0x1400D08BC (IppGetNextNeighborOnInterface.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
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
  volatile signed __int32 *v10; // rbp
  unsigned int **v11; // rcx
  unsigned int *v12; // rcx
  int v13; // eax
  int v15; // ecx
  unsigned int **InterfaceForThread; // rax
  unsigned int **v17; // r15
  __int64 v18; // r8
  _QWORD *NextInterfaceForThread; // rax
  _QWORD *v20; // r15
  __int128 *v21; // [rsp+20h] [rbp-78h]
  __int128 v22; // [rsp+30h] [rbp-68h] BYREF
  __int64 v23; // [rsp+40h] [rbp-58h]
  __int128 v24; // [rsp+48h] [rbp-50h]
  __int64 v25; // [rsp+58h] [rbp-40h]

  v1 = *(_QWORD **)(a1 + 16);
  NextNeighborOnInterface = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v22 = 0LL;
  v23 = 0LL;
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  IppGetThreadCompartmentInfo(v4, &v22);
  v6 = *(_DWORD *)(a1 + 32);
  if ( v6 )
  {
    v15 = v6 - 1;
    if ( v15 )
    {
      if ( v15 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    InterfaceForThread = IppFindInterfaceForThread(v4, (__int64)&v22, 0, v1);
    v17 = InterfaceForThread;
    if ( !InterfaceForThread
      || (v7 = v1 + 1,
          NextNeighborOnInterface = IppGetNextNeighborOnInterface(InterfaceForThread, v1 + 1, v1 + 2),
          IppDereferenceInterface(v17),
          !NextNeighborOnInterface) )
    {
      v7 = v1 + 1;
      do
      {
        NextInterfaceForThread = IppGetNextInterfaceForThread(v4, &v22, v1);
        v20 = NextInterfaceForThread;
        if ( !NextInterfaceForThread )
          break;
        NextNeighborOnInterface = IppGetNextNeighborOnInterface(NextInterfaceForThread, v1 + 1, 0LL);
        *v1 = v20[2];
        IppDereferenceInterface(v20);
      }
      while ( !NextNeighborOnInterface );
    }
  }
  else
  {
    v7 = v1 + 1;
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v4, v1, v1 + 1);
    v10 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v11 = (unsigned int **)*((_QWORD *)SubInterfaceByLuid + 1);
      v25 = 0LL;
      LOBYTE(v9) = 1;
      v12 = *v11;
      v24 = 0LL;
      v21 = &v22;
      if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(*v12, v12 + 1, v9) )
        NextNeighborOnInterface = IppFindNeighbor(*((_QWORD *)v10 + 1), v10, v1 + 2);
      IppDereferenceSubInterface((PVOID)v10);
    }
  }
  v13 = *(_DWORD *)(a1 + 32);
  if ( !NextNeighborOnInterface )
    return v13 != 0 ? -2147483622 : -1073741275;
  if ( v13 )
  {
    v18 = *(_QWORD *)(NextNeighborOnInterface + 16);
    *v1 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 16LL);
    *v7 = *(_QWORD *)(v18 + 16);
    memmove(v1 + 2, (const void *)(NextNeighborOnInterface + 168), v5);
  }
  IppFillNeighborParameters(
    NextNeighborOnInterface,
    *(_QWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 56),
    *(_QWORD *)(a1 + 72),
    v21);
  IppDereferenceNeighbor((volatile signed __int64 *)NextNeighborOnInterface);
  return 0LL;
}
