/*
 * XREFs of IppParseAncillaryDataForSourceAndInterface
 * Callers:
 *     IppJoinPath
 * Callees:
 *     _guard_dispatch_icall
 *     _IppDereferencePath
 *     IppCanonicalizeScopeId
 *     IppDereferenceInterface
 *     IppFindInterfaceByAddress
 *     IppFindOrCreateLocalUnspecifiedAddress
 *     IppFindPathFromPrimitiveIds
 *     IppGetExternalScopeId
 *     IppGetInterface
 *     McTemplateK0d_EtwWriteTransfer
 */

__int64 __fastcall IppParseAncillaryDataForSourceAndInterface(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *a7,
        _LIST_ENTRY **a8,
        _QWORD *a9)
{
  __int64 v9; // r12
  _LIST_ENTRY **v10; // r13
  int LocalUnspecifiedAddress; // esi
  _QWORD *v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  int v15; // r10d
  unsigned __int64 v16; // r9
  int v17; // eax
  int v18; // eax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v19; // ebx
  __int64 v20; // r15
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v21; // r14
  int v22; // ebp
  int v23; // r12d
  unsigned int v24; // eax
  IN6_ADDR *v25; // rcx
  __int64 v26; // r9
  PRTL_DYNAMIC_HASH_TABLE_ENTRY PathFromPrimitiveIds; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY *v29; // rax
  _LIST_ENTRY *Flink; // rcx
  KSPIN_LOCK *Interface; // rax
  IN6_ADDR *v33; // r15
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 ExternalScopeId; // eax
  IN6_ADDR *v35; // [rsp+30h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  KSPIN_LOCK *Contexta; // [rsp+90h] [rbp+8h]
  unsigned int v39; // [rsp+98h] [rbp+10h] BYREF
  __int64 v40; // [rsp+A8h] [rbp+20h]

  v40 = a4;
  v9 = *(_QWORD *)(a1 + 40);
  v10 = a8;
  LocalUnspecifiedAddress = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v12 = a9;
  *a8 = 0LL;
  *v12 = 0LL;
  while ( 1 )
  {
    if ( a2 < 0x10 )
    {
      return (unsigned int)LocalUnspecifiedAddress;
    }
    v13 = *a3;
    if ( (unsigned __int64)*a3 < 0x10 )
    {
      v22 = 1;
      goto LABEL_54;
    }
    if ( ((v13 + 7) & 0xFFFFFFFFFFFFFFF0uLL) == 0 || (v14 = (v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL, a2 < v14) )
    {
      v22 = 2;
      goto LABEL_54;
    }
    v15 = *((_DWORD *)a3 + 3);
    v16 = v13 - 16;
    LOBYTE(a8) = 1;
    v35 = (IN6_ADDR *)(a3 + 2);
    if ( ((v15 - 19) & 0xFFFFFFDF) == 0 )
    {
      break;
    }
    a3 = (__int64 *)((char *)a3 + v14);
    a2 -= v14;
  }
  v17 = *(_DWORD *)(v9 + 24);
  if ( *((_DWORD *)a3 + 2) != v17 )
  {
    v22 = 3;
    goto LABEL_54;
  }
  if ( v17 != 41 )
  {
    if ( !v17 && v16 >= 8 )
    {
      v18 = *((_DWORD *)a3 + 5);
      if ( v15 != 51 )
      {
        goto LABEL_12;
      }
      if ( v16 >= 0xC )
      {
        v19 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)*((_DWORD *)a3 + 6);
        LOBYTE(a8) = 0;
        goto LABEL_13;
      }
LABEL_53:
      v22 = 4;
      goto LABEL_54;
    }
LABEL_60:
    v22 = 5;
    goto LABEL_54;
  }
  if ( v16 < 0x14 )
  {
    goto LABEL_60;
  }
  v18 = *((_DWORD *)a3 + 8);
  if ( v15 == 51 )
  {
    if ( v16 < 0x18 )
    {
      goto LABEL_53;
    }
    v19 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)*((_DWORD *)a3 + 9);
    LOBYTE(a8) = 0;
  }
  else
  {
LABEL_12:
    v19 = scopeid_unspecified.0;
  }
LABEL_13:
  v20 = a6;
  if ( !*(_DWORD *)(a6 + 8) && !*(_QWORD *)a6 )
  {
    *(_DWORD *)(a6 + 8) = v18;
  }
  v21 = a7;
  if ( !*(_QWORD *)&a7[4] && !*(_QWORD *)a7 && a3 != (__int64 *)-16LL )
  {
    v22 = 9;
    v23 = (*(__int64 (__fastcall **)(__int64 *))(v9 + 176))(a3 + 2);
    if ( v19 != scopeid_unspecified.0 && !v23 )
    {
LABEL_54:
      LocalUnspecifiedAddress = -1073741811;
      goto LABEL_55;
    }
    v39 = (unsigned int)v19;
    v24 = (unsigned int)v19;
    if ( v19 != scopeid_unspecified.0 )
    {
      if ( !IppCanonicalizeScopeId(a1, v35, (int *)&v39) )
      {
        goto LABEL_54;
      }
      v24 = v39;
    }
    if ( v23 || (_BYTE)a8 )
    {
      v25 = v35;
    }
    else
    {
      v25 = 0LL;
    }
    v26 = *(_QWORD *)v20;
    if ( !*(_QWORD *)v20 )
    {
      v26 = v20;
    }
    PathFromPrimitiveIds = IppFindPathFromPrimitiveIds(a1, v40, a5, *(_DWORD *)(v26 + 8), v25, v24);
    v28 = PathFromPrimitiveIds;
    if ( PathFromPrimitiveIds )
    {
      if ( (!*(_QWORD *)v20 || *(_LIST_ENTRY **)v20 == PathFromPrimitiveIds->Linkage.Flink->Blink)
        && (!*(_QWORD *)v21 || *(_LIST_ENTRY **)v21 == PathFromPrimitiveIds->Linkage.Flink) )
      {
        *(_QWORD *)&v21[4] = v35;
        v29 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)a9;
        v21[2] = v19;
        *v29 = v28;
        if ( !v23 && (_BYTE)a8 )
        {
          Flink = v28->Linkage.Flink[2].Flink;
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)((char *)Flink->Flink
                                            + (unsigned int)(LODWORD(Flink[1].Flink)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(Flink[1].Flink)))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedAdd64((volatile signed __int64 *)&Flink[1].Blink, 2uLL);
          }
          *v10 = v28->Linkage.Flink;
        }
        return (unsigned int)LocalUnspecifiedAddress;
      }
      IppDereferencePath((__int64)PathFromPrimitiveIds);
    }
    if ( *(_DWORD *)(v20 + 8) || *(_QWORD *)v20 )
    {
      Interface = IppGetInterface(a1, (__int64 *)v20);
      v33 = v35;
    }
    else
    {
      if ( v19 != scopeid_unspecified.0 )
      {
        *(_QWORD *)&v21[4] = v35;
        v21[2] = v19;
        return (unsigned int)LocalUnspecifiedAddress;
      }
      v33 = v35;
      Interface = IppFindInterfaceByAddress(a1, (char *)v35);
    }
    Contexta = Interface;
    if ( !Interface )
    {
      v22 = 6;
      goto LABEL_54;
    }
    ExternalScopeId = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)IppGetExternalScopeId(Interface, v33);
    if ( v19 != scopeid_unspecified.0 && v19 != ExternalScopeId )
    {
      IppDereferenceInterface(Contexta);
      v22 = 7;
      goto LABEL_54;
    }
    *(_QWORD *)&v21[4] = v33;
    v21[2] = ExternalScopeId;
    if ( !v23 )
    {
      if ( (_BYTE)a8 )
      {
        KeAcquireInStackQueuedSpinLock(Contexta + 47, &LockHandle);
        while ( *((_DWORD *)Contexta + 96) )
        {
          ;
        }
        LocalUnspecifiedAddress = IppFindOrCreateLocalUnspecifiedAddress((__int64)Contexta, v10);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( LocalUnspecifiedAddress < 0 )
        {
          v22 = 8;
        }
      }
      else
      {
        *(_QWORD *)&v21[4] = 0LL;
      }
    }
    IppDereferenceInterface(Contexta);
    if ( LocalUnspecifiedAddress < 0 )
    {
LABEL_55:
      if ( (unk_14023682D & 4) != 0 )
      {
        McTemplateK0d_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_INVALID_PKTINFO_OPTION,
          &MICROSOFT_TCPIP_PROVIDER,
          v22);
      }
    }
  }
  return (unsigned int)LocalUnspecifiedAddress;
}
