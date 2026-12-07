/*
 * XREFs of FlFlsProviderAttachToInterface
 * Callers:
 *     <none>
 * Callees:
 *     FlpCreateServiceChainNode
 *     FlpDereferenceClientInterface
 *     FlpDisableFlsServiceChain
 *     FlpEnableFlsServiceChain
 *     FlpFindClientInterfaceInIfList
 *     FlpFreeServiceChainNode
 *     McTemplateK0zqqqqqqq_EtwWriteTransfer
 */

__int64 __fastcall FlFlsProviderAttachToInterface(__int64 a1, char a2, char a3, __int64 a4)
{
  __int64 v4; // r13
  char v5; // r11
  _QWORD *v6; // r15
  _QWORD *v7; // r14
  char v8; // si
  int v9; // r12d
  char v11; // r10
  __int64 v12; // r8
  int v13; // ebx
  __int64 v14; // rdi
  int v15; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY ClientInterfaceInIfList; // rax
  _LIST_ENTRY *Flink; // rax
  __int64 v18; // rcx
  char v19; // r13
  int v20; // eax
  int v21; // eax
  __int64 v22; // rax
  _QWORD *v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  int v27; // edx
  unsigned __int64 v28; // rcx
  int v30; // [rsp+68h] [rbp-9h] BYREF
  PVOID v31; // [rsp+70h] [rbp-1h] BYREF
  PVOID P; // [rsp+78h] [rbp+7h] BYREF
  __int64 v33; // [rsp+80h] [rbp+Fh]

  v4 = *(_QWORD *)(a1 + 56);
  v5 = a3;
  v6 = 0LL;
  v33 = v4;
  v7 = 0LL;
  v31 = 0LL;
  v8 = 0;
  P = 0LL;
  v30 = 0;
  v9 = a3 & 2;
  v11 = a2;
  v12 = a1;
  v13 = a3 & 1;
  if ( !v13 && !v9 )
  {
    v14 = 0LL;
    v15 = -1073741583;
    v8 = 6;
    goto LABEL_33;
  }
  ClientInterfaceInIfList = FlpFindClientInterfaceInIfList((volatile signed __int32 *)(v4 + 440), a2);
  v14 = (__int64)ClientInterfaceInIfList;
  if ( ClientInterfaceInIfList )
  {
    Flink = ClientInterfaceInIfList[3].Linkage.Flink;
    if ( LODWORD(Flink[19].Blink) || LOBYTE(Flink[72].Blink) != 14 )
    {
      v19 = 0;
      v15 = -1073741637;
      v8 = 8;
    }
    else
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 752), 0);
      v19 = 1;
      if ( v13 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) )
        {
          v15 = -1073741583;
          v8 = 6;
LABEL_30:
          v4 = v33;
          ExReleasePushLockExclusiveEx((PULONG_PTR)(v33 + 752), 0);
          KeLeaveCriticalRegion();
          goto LABEL_32;
        }
        v20 = FlpCreateServiceChainNode(&v31, *(_QWORD *)(v14 + 256), a1, a4, &v30);
        v6 = v31;
        v15 = v20;
        v8 = v30;
        if ( v20 < 0 )
        {
LABEL_27:
          if ( v6 )
          {
            FlpFreeServiceChainNode(v6);
          }
          if ( !v19 )
          {
            v4 = v33;
            goto LABEL_32;
          }
          goto LABEL_30;
        }
      }
      if ( !v9 )
      {
        goto LABEL_16;
      }
      if ( !*(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL) )
      {
        v15 = -1073741583;
        v8 = 6;
        goto LABEL_27;
      }
      v21 = FlpCreateServiceChainNode(&P, *(_QWORD *)(v14 + 264), a1, a4, &v30);
      v7 = P;
      v15 = v21;
      v8 = v30;
      if ( v21 >= 0 )
      {
LABEL_16:
        if ( v6 )
        {
          FlpDisableFlsServiceChain(v18, *(_QWORD *)(v14 + 256));
          v22 = *(_QWORD *)(v14 + 256);
          v23 = *(_QWORD **)(v22 + 8);
          if ( *v23 != v22 )
          {
            goto LABEL_21;
          }
          *v6 = v22;
          v6[1] = v23;
          *v23 = v6;
          *(_QWORD *)(v22 + 8) = v6;
          FlpEnableFlsServiceChain((__int64)v23, *(_QWORD *)(v14 + 256));
        }
        if ( v7 )
        {
          FlpDisableFlsServiceChain(v18, *(_QWORD *)(v14 + 264));
          v24 = *(_QWORD *)(v14 + 264);
          v25 = *(_QWORD **)(v24 + 8);
          if ( *v25 != v24 )
          {
LABEL_21:
            __fastfail(3u);
          }
          *v7 = v24;
          v7[1] = v25;
          *v25 = v7;
          *(_QWORD *)(v24 + 8) = v7;
          FlpEnableFlsServiceChain((__int64)v25, *(_QWORD *)(v14 + 264));
        }
        v15 = 0;
        goto LABEL_30;
      }
    }
    if ( v7 )
    {
      FlpFreeServiceChainNode(v7);
    }
    goto LABEL_27;
  }
  v15 = -1073741584;
  v8 = 7;
LABEL_32:
  v12 = a1;
  v11 = a2;
  v5 = a3;
LABEL_33:
  if ( (unk_140236830 & 8) != 0 )
  {
    if ( v14 )
    {
      v26 = *(unsigned int *)(v14 + 104);
      v27 = *(_DWORD *)(v14 + 100);
    }
    else
    {
      v26 = 0LL;
      LOBYTE(v27) = 0;
    }
    McTemplateK0zqqqqqqq_EtwWriteTransfer(
      v26,
      &FLSNPI_CLIENT_INTERFACE_ATTACH,
      v12,
      (const wchar_t *)(v12 + 20),
      *(_WORD *)(v4 + 92),
      v26,
      v11,
      v27,
      v5,
      v8,
      v15);
  }
  if ( v14 )
  {
    v28 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
    if ( v15 < 0 )
    {
      v28 |= 4uLL;
    }
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 272) + v28));
    FlpDereferenceClientInterface(v14);
  }
  return (unsigned int)v15;
}
