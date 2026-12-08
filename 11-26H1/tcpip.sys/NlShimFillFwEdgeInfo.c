/*
 * XREFs of NlShimFillFwEdgeInfo
 * Callers:
 *     WfpNlShimInspectForwardDatagram
 *     WfpNlShimLogShimPacketDrop
 * Callees:
 *     IppDereferenceInterface
 *     IppInspectFindInterfaceByIndexInGlobalList
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     WfpQueryRealNextHopInterface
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
  IN6_ADDR **v11; // rdx
  char *v12; // rdi
  KIRQL CurrentIrql; // al
  IN6_ADDR *v14; // rdx
  _DWORD *v15; // rcx
  __int64 *InterfaceByIndexInGlobalList; // rax
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF
  PVOID Context; // [rsp+58h] [rbp+10h] BYREF

  v4 = *(_DWORD *)(a1[8] + 272LL);
  v5 = (_QWORD *)(a2 + 16);
  v6 = (_DWORD *)(a2 + 24);
  if ( !v4 )
  {
    goto LABEL_19;
  }
  v7 = *a1;
  if ( v4 != *(_DWORD *)(v7 + 8) )
  {
    InterfaceByIndexInGlobalList = IppInspectFindInterfaceByIndexInGlobalList(v7, v4);
    if ( InterfaceByIndexInGlobalList )
    {
      *v5 = InterfaceByIndexInGlobalList[2];
      *v6 = *((_DWORD *)InterfaceByIndexInGlobalList + 14);
      IppDereferenceInterface(InterfaceByIndexInGlobalList);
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
  v11 = (IN6_ADDR **)(a1 + 4);
  if ( !a1[4] )
  {
    v11 = (IN6_ADDR **)MEMORY[0x10];
  }
  if ( ((v10 - 11) & 0xFFFFFFFC) != 0 || v10 == 12 )
  {
    goto LABEL_12;
  }
  v12 = (char *)a1[7];
  if ( v10 == 11 )
  {
    v14 = *v11;
    if ( v14->u.Word[0] == 544 )
    {
      LOBYTE(v17) = 0;
      if ( !(unsigned int)WfpQueryRealNextHopInterface(11, v14, 0, (__int64 *)&Context, (_LOCK_STATE_EX *)&v17) )
      {
        if ( !(_BYTE)v17 )
        {
          goto LABEL_16;
        }
        IppDereferenceInterface(Context);
      }
    }
  }
  v17 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned int)IppInspectQueryRealNextHopInterfaceInternal(v12, 0LL, &Context, &v17, CurrentIrql < 2u) )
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
