/*
 * XREFs of IppGetForwardInjectionParameters @ 0x1C0159C54
 * Callers:
 *     IppInspectInjectForward @ 0x1C0159F10 (IppInspectInjectForward.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     IppFindInterfaceByIndex @ 0x1C00566B0 (IppFindInterfaceByIndex.c)
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     IppGetScopeId @ 0x1C0082EF4 (IppGetScopeId.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C0159284 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppFindAnySubInterfaceOnInterfaceUnderLock @ 0x1C01596DC (IppFindAnySubInterfaceOnInterfaceUnderLock.c)
 *     IppGetNeighborFromPath @ 0x1C015C790 (IppGetNeighborFromPath.c)
 *     IppRouteToDestination @ 0x1C015D2C4 (IppRouteToDestination.c)
 */

__int64 __fastcall IppGetForwardInjectionParameters(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        char a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  int v9; // ebx
  char *v14; // rdi
  __int64 v15; // rcx
  char *v16; // rdx
  __int64 v17; // r14
  __int64 v18; // rcx
  char *v19; // r14
  volatile signed __int32 *CompartmentById; // rax
  __int64 InterfaceByIndex; // rax
  __int64 v22; // rsi
  __int64 AnySubInterfaceOnInterfaceUnderLock; // rax
  __int64 v24; // rbx
  _DWORD *v25; // rbx
  int ScopeId; // eax
  __int64 NeighborFromPath; // rax
  ULONG Priority; // [rsp+28h] [rbp-60h]
  KIRQL NewIrql[16]; // [rsp+50h] [rbp-38h] BYREF
  KIRQL v31; // [rsp+90h] [rbp+8h]

  v9 = 0;
  v31 = 0;
  if ( !a5 )
    v31 = KfRaiseIrql(2u);
  v14 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( *(_DWORD *)(a2 + 24) < 0x14u )
    {
LABEL_5:
      v9 = -1073741789;
      goto LABEL_30;
    }
    v15 = *(_QWORD *)(a2 + 8);
    if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
      v16 = *(char **)(v15 + 24);
    else
      v16 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000000u);
    v17 = *(unsigned int *)(a2 + 16) + 16LL;
  }
  else
  {
    if ( *(_DWORD *)(a2 + 24) < 0x28u )
      goto LABEL_5;
    v18 = *(_QWORD *)(a2 + 8);
    if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
      v16 = *(char **)(v18 + 24);
    else
      v16 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
    v17 = *(unsigned int *)(a2 + 16) + 24LL;
  }
  v19 = &v16[v17];
  if ( *v14
    && *((_QWORD *)v14 + 1) == a1
    && *((_DWORD *)v14 + 4) == a3
    && *((_DWORD *)v14 + 5) == a4
    && !memcmp(v14 + 24, v19, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) )
  {
    goto LABEL_28;
  }
  IppClearForwardInjectionParametersAtDpc();
  *v14 = 1;
  *((_QWORD *)v14 + 1) = a1;
  *((_DWORD *)v14 + 4) = a3;
  *((_DWORD *)v14 + 5) = a4;
  memmove(v14 + 24, v19, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
  CompartmentById = IppFindCompartmentById(a1, a3);
  *((_QWORD *)v14 + 5) = CompartmentById;
  if ( !CompartmentById )
  {
    v9 = -1073741275;
    goto LABEL_30;
  }
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a4);
  *((_QWORD *)v14 + 6) = InterfaceByIndex;
  v22 = InterfaceByIndex;
  if ( !InterfaceByIndex )
    goto LABEL_23;
  RtlAcquireReadLock((volatile signed __int32 *)(InterfaceByIndex + 288), NewIrql);
  AnySubInterfaceOnInterfaceUnderLock = IppFindAnySubInterfaceOnInterfaceUnderLock(v22);
  _InterlockedDecrement((volatile signed __int32 *)(v22 + 296));
  v24 = AnySubInterfaceOnInterfaceUnderLock;
  KeLowerIrql(NewIrql[0]);
  *((_QWORD *)v14 + 7) = v24;
  if ( !v24 )
  {
    v9 = -1073741252;
    goto LABEL_30;
  }
  v25 = (_DWORD *)*((_QWORD *)v14 + 6);
  ScopeId = IppGetScopeId(v25, (__int64)v19);
  v9 = IppRouteToDestination(*((_QWORD *)v14 + 5), (_DWORD)v19, ScopeId, (_DWORD)v25, 0LL, Priority);
  if ( v9 >= 0 )
  {
    NeighborFromPath = IppGetNeighborFromPath(*((_QWORD *)v14 + 8));
    *((_QWORD *)v14 + 9) = NeighborFromPath;
    if ( !NeighborFromPath )
    {
LABEL_23:
      v9 = -1073741811;
      goto LABEL_30;
    }
LABEL_28:
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v14 + 5) + 16LL));
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v14 + 6) + 144LL));
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v14 + 7) + 4LL));
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v14 + 9) + 4LL));
    *a6 = *((_QWORD *)v14 + 5);
    *a7 = *((_QWORD *)v14 + 6);
    *a8 = *((_QWORD *)v14 + 7);
    *a9 = *((_QWORD *)v14 + 9);
    if ( a5 )
      return (unsigned int)v9;
  }
LABEL_30:
  IppClearForwardInjectionParametersAtDpc();
  if ( !a5 )
    KeLowerIrql(v31);
  return (unsigned int)v9;
}
