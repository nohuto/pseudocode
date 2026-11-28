/*
 * XREFs of IpSetAllNeighborParameters @ 0x1C015E340
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x1C0057120 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C005AF00 (IppDereferenceSubInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C0086D08 (IppFindInterfaceByLuid.c)
 *     IppGetNextInterface @ 0x1C0094B04 (IppGetNextInterface.c)
 *     IppGetFirstInterface @ 0x1C009F314 (IppGetFirstInterface.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     IppResetNeighbors @ 0x1C015EF60 (IppResetNeighbors.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C015EFE0 (IppSetAllNeighborParametersHelper.c)
 */

__int64 __fastcall IpSetAllNeighborParameters(__int64 a1)
{
  unsigned int v1; // esi
  bool v2; // zf
  _QWORD *v3; // rbx
  char *v4; // r9
  __int64 v5; // rdi
  __int64 v7; // r8
  char *v8; // rbp
  volatile signed __int32 *SubInterfaceByLuid; // rax
  volatile signed __int32 *v10; // rdi
  unsigned int v11; // ebx
  volatile signed __int32 *v12; // rax
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v15; // rbx
  void *i; // rax
  void *v17; // rbx
  __int64 v18; // [rsp+20h] [rbp-38h] BYREF
  char v19; // [rsp+28h] [rbp-30h] BYREF
  __int64 v20; // [rsp+29h] [rbp-2Fh]
  __int64 v21; // [rsp+31h] [rbp-27h]
  __int64 v22; // [rsp+39h] [rbp-1Fh]
  int v23; // [rsp+41h] [rbp-17h]
  __int16 v24; // [rsp+45h] [rbp-13h]
  char v25; // [rsp+47h] [rbp-11h]

  v1 = *(_DWORD *)(a1 + 48);
  v2 = *(_DWORD *)(a1 + 52) == 0;
  v3 = *(_QWORD **)(a1 + 16);
  v4 = *(char **)(a1 + 32);
  v19 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( !v2 )
    return 3221225474LL;
  if ( v1 != 4 )
  {
LABEL_6:
    v8 = &v19;
    if ( *(_DWORD *)(a1 + 40) )
      v8 = v4;
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v5, v3, v3 + 1);
    v10 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v11 = IppSetAllNeighborParametersHelper(SubInterfaceByLuid, v3 + 2, v8, v1);
      IppDereferenceSubInterface((PVOID)v10);
      return v11;
    }
    return 3221226021LL;
  }
  v7 = *(unsigned int *)(a1 + 24);
  if ( v7 == *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL) + 16LL )
  {
    v1 = 3;
    goto LABEL_6;
  }
  switch ( (_DWORD)v7 )
  {
    case 0x10:
      v12 = IppFindSubInterfaceByLuid(v5, v3, v3 + 1);
      v13 = v12;
      if ( !v12 )
        return 3221226021LL;
      IppResetNeighbors(*((_QWORD *)v12 + 1), v12);
      IppDereferenceSubInterface((PVOID)v13);
      return 0LL;
    case 8:
      InterfaceByLuid = IppFindInterfaceByLuid(v5, v3);
      v15 = InterfaceByLuid;
      if ( !InterfaceByLuid )
        return 3221226021LL;
      IppResetNeighbors(InterfaceByLuid, 0LL);
      IppDereferenceInterface((PVOID)v15);
      return 0LL;
    case 0:
      for ( i = (void *)IppGetFirstInterface(v5); ; i = IppGetNextInterface(v5, &v18) )
      {
        v17 = i;
        if ( !i )
          break;
        v18 = *((_QWORD *)i + 2);
        IppResetNeighbors(i, 0LL);
        IppDereferenceInterface(v17);
      }
      return 0LL;
  }
  return 3221225485LL;
}
