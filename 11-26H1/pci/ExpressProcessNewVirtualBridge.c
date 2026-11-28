/*
 * XREFs of ExpressProcessNewVirtualBridge @ 0x14009FC58
 * Callers:
 *     PciProcessNewBridgedBus @ 0x140072780 (PciProcessNewBridgedBus.c)
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x14007DD08 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressProcessNewUpstreamSwitchPortBridge @ 0x14007E1B8 (ExpressProcessNewUpstreamSwitchPortBridge.c)
 *     ExpressProcessNewRootPortBridge @ 0x1400A0028 (ExpressProcessNewRootPortBridge.c)
 */

__int64 __fastcall ExpressProcessNewVirtualBridge(PVOID *a1, __int64 a2, int **a3)
{
  int *Pool2; // rdi
  ULONG v8; // eax
  __int64 v9; // rax
  unsigned __int16 v10; // cx
  __int16 v11; // ax
  _DWORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int128 v15; // xmm1
  char v16; // bl
  void (__fastcall *v17)(_QWORD); // rax
  __int64 v18; // rdx
  int v19; // eax
  int v20; // ebx
  int v21; // eax
  __int16 v22; // [rsp+70h] [rbp+18h] BYREF
  int v23; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  v23 = 0;
  v22 = 0;
  Pool2 = (int *)ExAllocatePool2(64LL, 3432LL, 1114202960LL);
  if ( !Pool2 )
    return 3221225626LL;
  v8 = IoSizeofWorkItem();
  v9 = ExAllocatePool2(64LL, v8, 1114202960LL);
  if ( !v9 )
  {
    ExFreePoolWithTag(Pool2, 0x42696350u);
    return 3221225626LL;
  }
  *((_QWORD *)Pool2 + 1) = a1;
  *((_QWORD *)Pool2 + 306) = v9;
  *a3 = Pool2;
  PciReadSlotConfig(
    *(_QWORD *)(**((_QWORD **)Pool2 + 1) + 136LL),
    *(_DWORD *)(*((_QWORD *)Pool2 + 1) + 8LL),
    (unsigned __int8 *)Pool2 + 80,
    *(unsigned __int8 *)(*((_QWORD *)Pool2 + 1) + 929LL) + 2,
    2u);
  v10 = *((_WORD *)Pool2 + 40);
  *Pool2 = (v10 >> 4) & 0xF;
  *((_WORD *)Pool2 + 41) = *(_WORD *)(a2 + 314);
  *((_WORD *)Pool2 + 42) = *(_WORD *)(a2 + 316);
  *((_WORD *)Pool2 + 56) = *(_WORD *)(a2 + 318);
  *((_WORD *)Pool2 + 57) = *(_WORD *)(a2 + 326);
  Pool2[29] = *(_DWORD *)(a2 + 328);
  if ( (v10 & 0x100) != 0 )
    v11 = *(_WORD *)(a2 + 410);
  else
    v11 = 0;
  *((_WORD *)Pool2 + 1129) = v11;
  v12 = Pool2 + 42;
  v13 = 7LL;
  v14 = a2 + 448;
  do
  {
    *(_OWORD *)v12 = *(_OWORD *)v14;
    *((_OWORD *)v12 + 1) = *(_OWORD *)(v14 + 16);
    *((_OWORD *)v12 + 2) = *(_OWORD *)(v14 + 32);
    *((_OWORD *)v12 + 3) = *(_OWORD *)(v14 + 48);
    *((_OWORD *)v12 + 4) = *(_OWORD *)(v14 + 64);
    *((_OWORD *)v12 + 5) = *(_OWORD *)(v14 + 80);
    *((_OWORD *)v12 + 6) = *(_OWORD *)(v14 + 96);
    v12 += 32;
    v15 = *(_OWORD *)(v14 + 112);
    v14 += 128LL;
    *((_OWORD *)v12 - 1) = v15;
    --v13;
  }
  while ( v13 );
  *(_OWORD *)v12 = *(_OWORD *)v14;
  *((_OWORD *)v12 + 1) = *(_OWORD *)(v14 + 16);
  *((_OWORD *)v12 + 2) = *(_OWORD *)(v14 + 32);
  *((_OWORD *)v12 + 3) = *(_OWORD *)(v14 + 48);
  *((_QWORD *)v12 + 8) = *(_QWORD *)(v14 + 64);
  v12[18] = *(_DWORD *)(v14 + 72);
  KeInitializeDpc((PRKDPC)(Pool2 + 596), (PKDEFERRED_ROUTINE)ExpressBridgeExecuteHotPlugCommandsTimer, *a1);
  v16 = 1;
  KeInitializeEvent((PRKEVENT)(Pool2 + 574), SynchronizationEvent, 1u);
  KeInitializeTimer((PKTIMER)(Pool2 + 580));
  IoInitializeWorkItem(*(PVOID *)(**((_QWORD **)Pool2 + 1) + 296LL), *((PIO_WORKITEM *)Pool2 + 306));
  *((_QWORD *)Pool2 + 4) = *(_QWORD *)(a2 + 24);
  *((_QWORD *)Pool2 + 5) = *(_QWORD *)(a2 + 1440);
  *((_QWORD *)Pool2 + 6) = *(_QWORD *)(a2 + 1448);
  *((_QWORD *)Pool2 + 7) = *(_QWORD *)(a2 + 1456);
  *((_QWORD *)Pool2 + 8) = *(_QWORD *)(a2 + 1488);
  *((_BYTE *)Pool2 + 2256) = *(_BYTE *)(a2 + 322);
  *((_WORD *)Pool2 + 1130) = *(_WORD *)(a2 + 324);
  v17 = *(void (__fastcall **)(_QWORD))(a2 + 16);
  if ( v17 )
    v17(*(_QWORD *)(a2 + 8));
  KeInitializeEvent((PRKEVENT)(Pool2 + 22), SynchronizationEvent, 1u);
  if ( *((_QWORD *)Pool2 + 6) )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)Pool2 + 1) + 136LL),
      *(_DWORD *)(*((_QWORD *)Pool2 + 1) + 8LL),
      (unsigned __int8 *)&v23,
      *(unsigned __int8 *)(*((_QWORD *)Pool2 + 1) + 929LL) + 36,
      4u);
    v18 = *((_QWORD *)Pool2 + 1);
    *((_BYTE *)Pool2 + 86) = (v23 & 0x20) != 0;
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v18 + 136LL),
      *(_DWORD *)(v18 + 8),
      (unsigned __int8 *)&v22,
      *(unsigned __int8 *)(v18 + 929) + 40,
      2u);
    if ( !*((_BYTE *)Pool2 + 86) || (v22 & 0x20) == 0 )
      v16 = 0;
    *((_BYTE *)Pool2 + 87) = v16;
  }
  v19 = *((unsigned __int16 *)Pool2 + 1130);
  if ( (_WORD)v19 )
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)Pool2 + 1) + 136LL),
      *(_DWORD *)(*((_QWORD *)Pool2 + 1) + 8LL),
      (unsigned __int8 *)Pool2 + 2268,
      v19 + 4,
      4u);
  switch ( *Pool2 )
  {
    case 4:
      v21 = ExpressProcessNewRootPortBridge(Pool2);
LABEL_28:
      v20 = 0;
      if ( v21 < 0 )
        v20 = v21;
      if ( v20 >= 0 )
        return (unsigned int)v20;
      goto LABEL_31;
    case 5:
      v21 = ExpressProcessNewUpstreamSwitchPortBridge(Pool2);
      goto LABEL_28;
    case 6:
      v21 = ExpressProcessNewDownstreamSwitchPortBridge((__int64)Pool2);
      goto LABEL_28;
  }
  if ( (unsigned int)(*Pool2 - 7) < 2 )
    v20 = 0;
  else
    v20 = -1073741668;
LABEL_31:
  ExFreePoolWithTag(Pool2, 0x42696350u);
  *a3 = 0LL;
  return (unsigned int)v20;
}
