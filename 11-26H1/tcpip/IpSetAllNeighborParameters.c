/*
 * XREFs of IpSetAllNeighborParameters @ 0x1400FE630
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x140060E98 (IppFindSubInterfaceByLuid.c)
 *     IppGetNextInterfaceForThread @ 0x140088460 (IppGetNextInterfaceForThread.c)
 *     IppFindInterfaceForThread @ 0x140088C10 (IppFindInterfaceForThread.c)
 *     IppGetThreadCompartmentInfo @ 0x14008A1E0 (IppGetThreadCompartmentInfo.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400B74B0 (IppIsCompartmentAccessibleByThread.c)
 *     IppSetAllNeighborParametersHelper @ 0x1400FE82C (IppSetAllNeighborParametersHelper.c)
 *     IppResetNeighbors @ 0x14018ADA8 (IppResetNeighbors.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall IpSetAllNeighborParameters(__int64 a1)
{
  unsigned int v2; // r14d
  _QWORD *v3; // rsi
  _OWORD *v4; // r12
  __int64 v5; // rdi
  __int64 v6; // rdx
  unsigned int **InterfaceForThread; // rax
  unsigned int **v8; // rbx
  _OWORD *v10; // r15
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v12; // r8
  volatile signed __int32 *v13; // rdi
  unsigned int **v14; // rax
  unsigned int *v15; // rcx
  unsigned int v16; // ebx
  volatile signed __int32 *v17; // rax
  unsigned int **v18; // rbx
  __int64 *i; // r8
  _QWORD *NextInterfaceForThread; // rax
  void *v21; // rbx
  __int64 v22; // [rsp+30h] [rbp-29h] BYREF
  __int128 v23; // [rsp+38h] [rbp-21h] BYREF
  __int64 v24; // [rsp+48h] [rbp-11h]
  _OWORD v25[3]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v26; // [rsp+80h] [rbp+27h]

  memset(v25, 0, 32);
  v24 = 0LL;
  v23 = 0LL;
  if ( *(_DWORD *)(a1 + 52) )
    return 3221225474LL;
  v2 = *(_DWORD *)(a1 + 48);
  v3 = *(_QWORD **)(a1 + 16);
  v4 = *(_OWORD **)(a1 + 32);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  IppGetThreadCompartmentInfo(v5, (__int64)&v23);
  if ( v2 != 4 )
  {
LABEL_8:
    v10 = v25;
    if ( *(_DWORD *)(a1 + 40) )
      v10 = v4;
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v5, v3, v3 + 1);
    v13 = SubInterfaceByLuid;
    if ( !SubInterfaceByLuid )
      return 3221226021LL;
    v14 = (unsigned int **)*((_QWORD *)SubInterfaceByLuid + 1);
    LOBYTE(v12) = 1;
    v25[2] = 0LL;
    v15 = *v14;
    v26 = 0LL;
    if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(*v15, v15 + 1, v12) )
    {
      v16 = IppSetAllNeighborParametersHelper(v13, v3 + 2, v10, v2, &v23);
LABEL_13:
      IppDereferenceSubInterface((PVOID)v13);
      return v16;
    }
LABEL_22:
    v16 = -1073741275;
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
      v17 = IppFindSubInterfaceByLuid(v5, v3, v3 + 1);
      v13 = v17;
      if ( !v17 )
        return 3221226021LL;
      v18 = (unsigned int **)*((_QWORD *)v17 + 1);
      if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(*v18, (__int64)&v23, 1u) )
      {
        IppResetNeighbors(v18, v13);
        v16 = 0;
        goto LABEL_13;
      }
      goto LABEL_22;
    case 8:
      InterfaceForThread = IppFindInterfaceForThread(v5, (__int64)&v23, 1u, v3);
      v8 = InterfaceForThread;
      if ( !InterfaceForThread )
        return 3221226021LL;
      IppResetNeighbors(InterfaceForThread, 0LL);
      IppDereferenceInterface(v8);
      return 0LL;
    case 0:
      for ( i = 0LL; ; i = &v22 )
      {
        NextInterfaceForThread = IppGetNextInterfaceForThread(v5, &v23, i);
        v21 = NextInterfaceForThread;
        if ( !NextInterfaceForThread )
          break;
        v22 = NextInterfaceForThread[2];
        IppResetNeighbors(NextInterfaceForThread, 0LL);
        IppDereferenceInterface(v21);
      }
      return 0LL;
  }
  return 3221225485LL;
}
