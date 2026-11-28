/*
 * XREFs of IpGetAllNeighborParameters @ 0x1C005AE40
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppFindSubInterfaceByLuid @ 0x1C0057120 (IppFindSubInterfaceByLuid.c)
 *     IppFillNeighborParameters @ 0x1C005A684 (IppFillNeighborParameters.c)
 *     IppFindNeighbor @ 0x1C005A6FC (IppFindNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C005AF00 (IppDereferenceSubInterface.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppGetNextNeighbor @ 0x1C015E840 (IppGetNextNeighbor.c)
 *     IppGetNextNeighborOnCompartment @ 0x1C015E8D4 (IppGetNextNeighborOnCompartment.c)
 */

__int64 __fastcall IpGetAllNeighborParameters(__int64 *a1)
{
  __int64 v1; // rax
  _LIST_ENTRY **v3; // rsi
  int v4; // ecx
  __int64 v5; // rdi
  unsigned __int16 v6; // r12
  _LIST_ENTRY **v7; // r14
  volatile signed __int32 *SubInterfaceByLuid; // rax
  volatile signed __int32 *v9; // r15
  void *v10; // rbp
  _LIST_ENTRY **NextNeighbor; // rdi
  _LIST_ENTRY *v12; // rcx
  int v14; // ecx
  volatile signed __int32 *CompartmentById; // rax
  __int64 v16; // r15
  int v17; // [rsp+50h] [rbp+8h] BYREF
  int v18; // [rsp+58h] [rbp+10h] BYREF

  v1 = *a1;
  v3 = (_LIST_ENTRY **)a1[2];
  v4 = *((_DWORD *)a1 + 8);
  v5 = *(_QWORD *)(v1 + 32);
  v6 = *(_WORD *)(*(_QWORD *)(v5 + 16) + 6LL);
  if ( v4 )
  {
    v14 = v4 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v3, 0, *((unsigned int *)a1 + 6));
    }
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v17, &v18);
    if ( v17 == -1 )
    {
      v10 = v3 + 2;
      v7 = v3 + 1;
      NextNeighbor = (_LIST_ENTRY **)IppGetNextNeighbor(v5, v3, v3 + 1, v3 + 2);
    }
    else
    {
      CompartmentById = IppFindCompartmentById(v5, v18);
      v16 = (__int64)CompartmentById;
      if ( !CompartmentById )
        return *((_DWORD *)a1 + 8) != 0 ? -2147483622 : -1073741275;
      v10 = v3 + 2;
      v7 = v3 + 1;
      NextNeighbor = (_LIST_ENTRY **)IppGetNextNeighborOnCompartment(CompartmentById, v3, v3 + 1, v3 + 2);
      IppDereferenceCompartment(v16);
    }
  }
  else
  {
    v7 = v3 + 1;
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v5, v3, v3 + 1);
    v9 = SubInterfaceByLuid;
    if ( !SubInterfaceByLuid )
      return *((_DWORD *)a1 + 8) != 0 ? -2147483622 : -1073741275;
    v10 = v3 + 2;
    NextNeighbor = IppFindNeighbor(*((_QWORD *)SubInterfaceByLuid + 1), (_LIST_ENTRY *)SubInterfaceByLuid, v3 + 2);
    IppDereferenceSubInterface((PVOID)v9);
  }
  if ( !NextNeighbor )
    return *((_DWORD *)a1 + 8) != 0 ? -2147483622 : -1073741275;
  v12 = NextNeighbor[2];
  if ( *((_DWORD *)a1 + 8) )
  {
    *v3 = v12->Blink[1].Flink;
    *v7 = v12[1].Flink;
    memmove(v10, NextNeighbor + 26, v6);
  }
  IppFillNeighborParameters((__int64)NextNeighbor, (void *)a1[5], a1[7], (_DWORD *)a1[9]);
  IppDereferenceNeighbor((__int64)NextNeighbor);
  return 0LL;
}
