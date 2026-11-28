/*
 * XREFs of ExpressProcessNewVirtualBridge @ 0x1C0035560
 * Callers:
 *     PciProcessNewBridgedBus @ 0x1C0035870 (PciProcessNewBridgedBus.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0004F70 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C003628C (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0049120 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C00492CC (ExpressProcessNewUpstreamSwitchPortBridge.c)
 */

__int64 __fastcall ExpressProcessNewVirtualBridge(PVOID *a1, __int64 a2, _QWORD *a3)
{
  char v6; // bp
  char *PoolWithTag; // rbx
  ULONG v8; // eax
  PVOID v9; // rdi
  ULONG v10; // eax
  char *v11; // rcx
  __int128 *v12; // rdx
  __int64 v13; // rax
  __int128 v14; // xmm0
  void (__fastcall *v15)(_QWORD); // rax
  char v16; // al
  int v17; // eax
  int v18; // eax
  unsigned int v19; // edi
  char v21; // [rsp+70h] [rbp+18h] BYREF
  int v22; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  v6 = 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x590uLL, 0x42696350u);
  if ( !PoolWithTag )
    return 3221225626LL;
  v8 = IoSizeofWorkItem();
  v9 = ExAllocatePoolWithTag(NonPagedPoolNx, v8, 0x42696350u);
  if ( !v9 )
  {
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, 0x590uLL);
  v10 = IoSizeofWorkItem();
  memset(v9, 0, v10);
  *((_QWORD *)PoolWithTag + 1) = a1;
  *((_QWORD *)PoolWithTag + 152) = v9;
  *a3 = PoolWithTag;
  PciReadSlotConfig(
    *(_QWORD *)(**((_QWORD **)PoolWithTag + 1) + 56LL),
    *(_DWORD *)(*((_QWORD *)PoolWithTag + 1) + 8LL),
    PoolWithTag + 72,
    *(unsigned __int8 *)(*((_QWORD *)PoolWithTag + 1) + 669LL) + 2,
    2u);
  v11 = PoolWithTag + 104;
  v12 = (__int128 *)(a2 + 268);
  *(_DWORD *)PoolWithTag = (*((unsigned __int16 *)PoolWithTag + 36) >> 4) & 0xF;
  *((_WORD *)PoolWithTag + 37) = *(_WORD *)(a2 + 250);
  *((_WORD *)PoolWithTag + 40) = *(_WORD *)(a2 + 252);
  PoolWithTag[82] = *(_BYTE *)(a2 + 258);
  *((_WORD *)PoolWithTag + 49) = *(_WORD *)(a2 + 254);
  v13 = 7LL;
  do
  {
    v11 += 128;
    v14 = *v12;
    v12 += 8;
    *((_OWORD *)v11 - 8) = v14;
    *((_OWORD *)v11 - 7) = *(v12 - 7);
    *((_OWORD *)v11 - 6) = *(v12 - 6);
    *((_OWORD *)v11 - 5) = *(v12 - 5);
    *((_OWORD *)v11 - 4) = *(v12 - 4);
    *((_OWORD *)v11 - 3) = *(v12 - 3);
    *((_OWORD *)v11 - 2) = *(v12 - 2);
    *((_OWORD *)v11 - 1) = *(v12 - 1);
    --v13;
  }
  while ( v13 );
  *(_OWORD *)v11 = *v12;
  *((_OWORD *)v11 + 1) = v12[1];
  *((_OWORD *)v11 + 2) = v12[2];
  *((_OWORD *)v11 + 3) = v12[3];
  *((_QWORD *)v11 + 8) = *((_QWORD *)v12 + 8);
  *((_DWORD *)v11 + 18) = *((_DWORD *)v12 + 18);
  KeInitializeDpc((PRKDPC)PoolWithTag + 18, (PKDEFERRED_ROUTINE)ExpressBridgeExecuteHotPlugCommandsTimer, *a1);
  KeInitializeTimer((PKTIMER)PoolWithTag + 17);
  IoInitializeWorkItem(*(PVOID *)(**((_QWORD **)PoolWithTag + 1) + 216LL), *((PIO_WORKITEM *)PoolWithTag + 152));
  *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a2 + 24);
  *((_QWORD *)PoolWithTag + 5) = *(_QWORD *)(a2 + 1240);
  *((_QWORD *)PoolWithTag + 6) = *(_QWORD *)(a2 + 1248);
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a2 + 1256);
  *((_WORD *)PoolWithTag + 542) = *(_WORD *)(a2 + 256);
  v15 = *(void (__fastcall **)(_QWORD))(a2 + 16);
  if ( v15 )
    v15(*(_QWORD *)(a2 + 8));
  if ( *((_QWORD *)PoolWithTag + 6) )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)PoolWithTag + 1) + 56LL),
      *(_DWORD *)(*((_QWORD *)PoolWithTag + 1) + 8LL),
      &v22,
      *(unsigned __int8 *)(*((_QWORD *)PoolWithTag + 1) + 669LL) + 36,
      4u);
    PoolWithTag[78] = (v22 & 0x20) != 0;
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)PoolWithTag + 1) + 56LL),
      *(_DWORD *)(*((_QWORD *)PoolWithTag + 1) + 8LL),
      &v21,
      *(unsigned __int8 *)(*((_QWORD *)PoolWithTag + 1) + 669LL) + 40,
      2u);
    if ( !PoolWithTag[78] || (v16 = 1, (v21 & 0x20) == 0) )
      v16 = 0;
    PoolWithTag[79] = v16;
  }
  v17 = *(_DWORD *)PoolWithTag;
  if ( *(_DWORD *)PoolWithTag == 4 )
  {
    v18 = ExpressProcessNewRootPortBridge(PoolWithTag);
  }
  else if ( v17 == 5 )
  {
    v18 = ExpressProcessNewUpstreamSwitchPortBridge(PoolWithTag);
  }
  else
  {
    if ( v17 != 6 )
    {
      if ( (unsigned int)(v17 - 7) > 1 )
      {
        v19 = -1073741668;
        goto LABEL_22;
      }
      v6 = 1;
      goto LABEL_14;
    }
    v18 = ExpressProcessNewDownstreamSwitchPortBridge(PoolWithTag);
  }
  v19 = v18;
  if ( v18 < 0 )
  {
LABEL_22:
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    *a3 = 0LL;
    return v19;
  }
LABEL_14:
  v19 = 0;
  if ( v6 )
    goto LABEL_22;
  return v19;
}
