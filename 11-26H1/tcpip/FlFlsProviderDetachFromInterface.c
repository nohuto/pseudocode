/*
 * XREFs of FlFlsProviderDetachFromInterface @ 0x1401B05C0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDisableFlsServiceChain @ 0x140103DEC (FlpDisableFlsServiceChain.c)
 *     FlpDereferenceClientInterface @ 0x140105CB4 (FlpDereferenceClientInterface.c)
 *     FlpEnableFlsServiceChain @ 0x140157FA4 (FlpEnableFlsServiceChain.c)
 *     FlpRemoveFlsClientFromServiceChain @ 0x140158EA0 (FlpRemoveFlsClientFromServiceChain.c)
 *     FlpFindClientInterfaceInIfList @ 0x1401AB5EC (FlpFindClientInterfaceInIfList.c)
 *     FlpFindFlsClientInServiceChain @ 0x1401B173C (FlpFindFlsClientInServiceChain.c)
 *     FlpIsServiceChainDeleted @ 0x1401B1A68 (FlpIsServiceChainDeleted.c)
 *     McTemplateK0zqqqqqqq_EtwWriteTransfer @ 0x1401B2674 (McTemplateK0zqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall FlFlsProviderDetachFromInterface(__int64 a1, char a2, int a3)
{
  __int64 v3; // r13
  int v4; // ebx
  char v5; // r10
  int v7; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY ClientInterfaceInIfList; // rdi
  int v9; // ebx
  char v10; // si
  _QWORD *FlsClientInServiceChain; // rbp
  __int64 v12; // rcx
  __int64 *v13; // r14
  __int64 v14; // rcx
  _QWORD *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int Blink; // ecx
  int Flink_high; // edx
  _LIST_ENTRY *v23; // rdx
  unsigned __int64 v24; // rcx
  int v27; // [rsp+B0h] [rbp+18h]

  v27 = a3;
  v3 = *(_QWORD *)(a1 + 56);
  v4 = a3 & 2;
  v5 = a2;
  v7 = a3 & 1;
  if ( (a3 & 1) == 0 && (a3 & 2) == 0 )
  {
    ClientInterfaceInIfList = 0LL;
    v9 = -1073741583;
    v10 = 6;
    goto LABEL_22;
  }
  ClientInterfaceInIfList = FlpFindClientInterfaceInIfList((volatile signed __int32 *)(v3 + 440), a2);
  if ( ClientInterfaceInIfList )
  {
    FlsClientInServiceChain = 0LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v3 + 752, 0LL);
    v13 = (__int64 *)&ClientInterfaceInIfList[11];
    if ( !v4 )
      goto LABEL_12;
    if ( (unsigned __int8)FlpIsServiceChainDeleted(*v13) )
    {
LABEL_8:
      v10 = 9;
LABEL_9:
      v9 = -1073741275;
LABEL_20:
      ExReleasePushLockExclusiveEx(v3 + 752, 0LL);
      KeLeaveCriticalRegion();
      goto LABEL_21;
    }
    FlsClientInServiceChain = (_QWORD *)FlpFindFlsClientInServiceChain(v14, a1);
    if ( FlsClientInServiceChain )
    {
LABEL_12:
      v15 = 0LL;
      if ( !v7 )
        goto LABEL_15;
      if ( (unsigned __int8)FlpIsServiceChainDeleted(ClientInterfaceInIfList[10].Signature) )
        goto LABEL_8;
      v15 = (_QWORD *)FlpFindFlsClientInServiceChain(v16, a1);
      if ( v15 )
      {
LABEL_15:
        v10 = 0;
        if ( FlsClientInServiceChain )
        {
          FlpDisableFlsServiceChain(v12, *v13);
          FlpRemoveFlsClientFromServiceChain(v17, *v13, a1, FlsClientInServiceChain);
          FlpEnableFlsServiceChain(v18, *v13);
        }
        if ( v15 )
        {
          FlpDisableFlsServiceChain(v12, ClientInterfaceInIfList[10].Signature);
          FlpRemoveFlsClientFromServiceChain(v19, ClientInterfaceInIfList[10].Signature, a1, v15);
          FlpEnableFlsServiceChain(v20, ClientInterfaceInIfList[10].Signature);
        }
        v9 = 0;
        goto LABEL_20;
      }
    }
    v10 = 16;
    goto LABEL_9;
  }
  v9 = -1073741584;
  v10 = 7;
LABEL_21:
  v5 = a2;
  a3 = v27;
LABEL_22:
  if ( (byte_140236830 & 8) != 0 )
  {
    if ( ClientInterfaceInIfList )
    {
      Blink = (int)ClientInterfaceInIfList[4].Linkage.Blink;
      Flink_high = HIDWORD(ClientInterfaceInIfList[4].Linkage.Flink);
    }
    else
    {
      Blink = 0;
      LOBYTE(Flink_high) = 0;
    }
    McTemplateK0zqqqqqqq_EtwWriteTransfer(
      Blink,
      (unsigned int)&FLSNPI_CLIENT_INTERFACE_DETACH,
      a3,
      a1 + 20,
      *(_WORD *)(v3 + 92),
      Blink,
      v5,
      Flink_high,
      v10,
      v9,
      a3);
  }
  if ( ClientInterfaceInIfList )
  {
    v23 = ClientInterfaceInIfList[11].Linkage.Blink;
    v24 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
    if ( v9 < 0 )
      _InterlockedIncrement((volatile signed __int32 *)((char *)v23 + (v24 | 4)));
    else
      _InterlockedDecrement((volatile signed __int32 *)((char *)v23 + v24));
    FlpDereferenceClientInterface((volatile signed __int32 *)ClientInterfaceInIfList);
  }
  return (unsigned int)v9;
}
