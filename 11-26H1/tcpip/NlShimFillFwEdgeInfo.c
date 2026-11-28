/*
 * XREFs of NlShimFillFwEdgeInfo @ 0x140090130
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x14008F960 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1401737C0 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x140091A54 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpQueryRealNextHopInterface @ 0x1400925D4 (WfpQueryRealNextHopInterface.c)
 *     IppInspectFindInterfaceByIndexInGlobalList @ 0x140189498 (IppInspectFindInterfaceByIndexInGlobalList.c)
 */

void __fastcall NlShimFillFwEdgeInfo(_QWORD *a1, __int64 a2)
{
  int v4; // edx
  _QWORD *v5; // rsi
  _DWORD *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // ecx
  _WORD **v11; // rdx
  void *v12; // rdi
  KIRQL CurrentIrql; // al
  _WORD *v14; // rdx
  _DWORD *v15; // rcx
  __int64 InterfaceByIndexInGlobalList; // rax
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF
  PVOID Context; // [rsp+58h] [rbp+10h] BYREF

  v4 = *(_DWORD *)(a1[8] + 272LL);
  v5 = (_QWORD *)(a2 + 16);
  v6 = (_DWORD *)(a2 + 24);
  if ( !v4 )
    goto LABEL_19;
  v7 = *a1;
  if ( v4 != *(_DWORD *)(v7 + 8) )
  {
    InterfaceByIndexInGlobalList = IppInspectFindInterfaceByIndexInGlobalList();
    if ( InterfaceByIndexInGlobalList )
    {
      *v5 = *(_QWORD *)(InterfaceByIndexInGlobalList + 16);
      *v6 = *(_DWORD *)(InterfaceByIndexInGlobalList + 56);
      IppDereferenceInterface((PVOID)InterfaceByIndexInGlobalList);
      goto LABEL_4;
    }
LABEL_19:
    *v5 = 0LL;
    *v6 = 0;
    goto LABEL_4;
  }
  *v5 = *(_QWORD *)(v7 + 16);
  *v6 = *(_DWORD *)(v7 + 56);
LABEL_4:
  v8 = a1[2];
  Context = 0LL;
  v9 = *(_QWORD *)(v8 + 48);
  if ( *(_DWORD *)(v9 + 12) != 131 )
  {
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v8 + 16);
    *(_DWORD *)(a2 + 40) = *(_DWORD *)(v8 + 56);
    return;
  }
  v10 = *(_DWORD *)(v9 + 16);
  v11 = (_WORD **)(a1 + 4);
  if ( !a1[4] )
    v11 = (_WORD **)MEMORY[0x10];
  if ( ((v10 - 11) & 0xFFFFFFFC) != 0 || v10 == 12 )
    goto LABEL_12;
  v12 = (void *)a1[7];
  if ( v10 == 11 )
  {
    v14 = *v11;
    if ( *v14 == 544 )
    {
      LOBYTE(v17) = 0;
      if ( !(unsigned int)WfpQueryRealNextHopInterface(11, (_DWORD)v14, 0, (unsigned int)&Context, (__int64)&v17) )
      {
        if ( !(_BYTE)v17 )
          goto LABEL_16;
        IppDereferenceInterface(Context);
      }
    }
  }
  v17 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned int)IppInspectQueryRealNextHopInterfaceInternal(v12, CurrentIrql < 2u) )
  {
LABEL_12:
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_DWORD *)(a2 + 40) = 0;
    return;
  }
LABEL_16:
  v15 = Context;
  *(_QWORD *)(a2 + 32) = *((_QWORD *)Context + 2);
  *(_DWORD *)(a2 + 40) = v15[14];
  IppDereferenceInterface(v15);
}
