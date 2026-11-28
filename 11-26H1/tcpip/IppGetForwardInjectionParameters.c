/*
 * XREFs of IppGetForwardInjectionParameters @ 0x1400D9788
 * Callers:
 *     IppInspectInjectForward @ 0x1400D7D10 (IppInspectInjectForward.c)
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 *     IppRouteToDestination @ 0x14005A620 (IppRouteToDestination.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x14005DAF0 (IppFindAnySubInterfaceOnInterface.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1400FC260 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppGetNeighborFromPath @ 0x140116C74 (IppGetNeighborFromPath.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppGetForwardInjectionParameters(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  _BYTE *v14; // rbp
  unsigned int v15; // ecx
  __int64 v16; // rsi
  int v17; // ebx
  __int64 v18; // rcx
  char *v19; // rax
  __int64 v20; // r15
  __int64 v21; // rcx
  char *v22; // r15
  _QWORD *CompartmentById; // rax
  _QWORD *InterfaceByIndex; // rax
  __int64 AnySubInterfaceOnInterface; // rax
  _DWORD *v26; // rbx
  __int64 v27; // rdi
  unsigned int ScopeId; // eax
  __int64 NeighborFromPath; // rax
  KIRQL NewIrql; // [rsp+80h] [rbp+8h]

  NewIrql = 0;
  if ( !a5 )
    NewIrql = KfRaiseIrql(2u);
  v14 = ForwardInjectionPerProcessorState;
  v15 = *(_DWORD *)(a2 + 24);
  v16 = 112LL * HIDWORD(KeGetPcr()[1].LockArray);
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( v15 < 0x14 )
    {
LABEL_5:
      v17 = -1073741789;
      *a10 = 5;
      goto LABEL_38;
    }
    v18 = *(_QWORD *)(a2 + 8);
    if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
      v19 = *(char **)(v18 + 24);
    else
      v19 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
    v20 = *(unsigned int *)(a2 + 16) + 16LL;
  }
  else
  {
    if ( v15 < 0x28 )
      goto LABEL_5;
    v21 = *(_QWORD *)(a2 + 8);
    if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
      v19 = *(char **)(v21 + 24);
    else
      v19 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
    v20 = *(unsigned int *)(a2 + 16) + 24LL;
  }
  v22 = &v19[v20];
  if ( !v14[v16]
    || *(_QWORD *)&v14[v16 + 8] != a1
    || *(_DWORD *)&v14[v16 + 16] != a3
    || *(_DWORD *)&v14[v16 + 20] != a4
    || (v17 = 0, memcmp(&v14[v16 + 24], v22, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL))) )
  {
    IppClearForwardInjectionParametersAtDpc();
    v14[v16] = 1;
    *(_QWORD *)&v14[v16 + 8] = a1;
    *(_DWORD *)&v14[v16 + 16] = a3;
    *(_DWORD *)&v14[v16 + 20] = a4;
    memmove(&v14[v16 + 24], v22, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    CompartmentById = IppFindCompartmentById(a1, a3);
    *(_QWORD *)&v14[v16 + 40] = CompartmentById;
    if ( !CompartmentById )
    {
      v17 = -1073741275;
LABEL_22:
      *a10 = 284;
      goto LABEL_38;
    }
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a4);
    *(_QWORD *)&v14[v16 + 48] = InterfaceByIndex;
    if ( !InterfaceByIndex )
    {
      v17 = -1073741811;
      goto LABEL_22;
    }
    AnySubInterfaceOnInterface = IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
    *(_QWORD *)&v14[v16 + 56] = AnySubInterfaceOnInterface;
    if ( !AnySubInterfaceOnInterface )
    {
      v17 = -1073741252;
      *a10 = 129;
      goto LABEL_38;
    }
    v26 = *(_DWORD **)&v14[v16 + 48];
    v27 = *(_QWORD *)&v14[v16 + 40];
    ScopeId = IppGetScopeId(v26, (__int64)v22);
    v17 = IppRouteToDestination(v27, (__int64)v22, ScopeId, (__int64)v26, 0LL, (__int64)&v14[v16 + 64]);
    if ( v17 < 0 )
    {
      *a10 = 7;
      goto LABEL_38;
    }
    NeighborFromPath = IppGetNeighborFromPath(*(_QWORD *)&v14[v16 + 64]);
    *(_QWORD *)&v14[v16 + 72] = NeighborFromPath;
    if ( !NeighborFromPath )
    {
      v17 = -1073741811;
      *a10 = 7;
LABEL_38:
      IppClearForwardInjectionParametersAtDpc();
      if ( !a5 )
        KeLowerIrql(NewIrql);
      return (unsigned int)v17;
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)&v14[v16 + 40] + 32LL)) <= 1 )
    __fastfail(0xEu);
  if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)&v14[v16 + 48] + 152LL)) <= 1 )
    __fastfail(0xEu);
  if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)&v14[v16 + 56] + 64LL)) <= 1 )
    __fastfail(0xEu);
  IppReferenceNeighborEx(*(_QWORD *)&v14[v16 + 72], 1);
  *a6 = *(_QWORD *)&v14[v16 + 40];
  *a7 = *(_QWORD *)&v14[v16 + 48];
  *a8 = *(_QWORD *)&v14[v16 + 56];
  *a9 = *(_QWORD *)&v14[v16 + 72];
  *a10 = 294;
  if ( !a5 )
    goto LABEL_38;
  return (unsigned int)v17;
}
