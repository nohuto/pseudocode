/*
 * XREFs of FlGetAllVirtualInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     ConvertCompartmentIdToGuid
 *     FlIfIsVirtualInterfaceAccessibleByThread
 *     FlIfpFindVirtualInterfaceUnderLock
 *     FlIfpNdisIsolationToFlIsolationMode
 *     FlpDereferenceClientInterface
 *     FlpDereferenceInterface
 *     FlpFillVirtualInterfaceRod
 *     FlpFillVirtualInterfaceRos
 *     FlpFindClientInterfaceByIsolationId
 *     FlpFindDefaultClientInterface
 *     FlpFindInterface
 *     FlpLogVirtualIfCtlError
 */

__int64 __fastcall FlGetAllVirtualInterfaceParameters(__int64 *a1)
{
  __int64 v1; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY ClientInterfaceByIsolationId; // rsi
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 *Interface; // rbp
  unsigned int v7; // ebx
  char v8; // di
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r13
  unsigned int v12; // edx
  __int64 v13; // r12
  bool *v14; // rdi
  PVOID *VirtualInterfaceUnderLock; // rbx
  __int64 v16; // r8
  __int16 v17; // ax
  __int64 DefaultClientInterface; // rax
  int v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h]

  v1 = *a1;
  ClientInterfaceByIsolationId = 0LL;
  v4 = a1[2];
  v20 = 22;
  v5 = *(_QWORD *)(v1 + 40);
  v21 = v5;
  if ( *((_DWORD *)a1 + 8) )
  {
    Interface = 0LL;
    v7 = -1073741811;
    v8 = 0;
    goto LABEL_35;
  }
  Interface = FlpFindInterface(v5 + 440, *(_QWORD *)v4, 0);
  if ( Interface )
  {
    v11 = 0LL;
    v12 = *(_DWORD *)(v4 + 24);
    v13 = 0LL;
    v14 = 0LL;
    if ( a1[7] )
    {
      v11 = a1[7];
    }
    if ( a1[9] )
    {
      v13 = a1[9];
    }
    if ( a1[5] )
    {
      v14 = (bool *)a1[5];
    }
    if ( v12 )
    {
      ClientInterfaceByIsolationId = FlpFindClientInterfaceByIsolationId((__int64)Interface, v12);
      if ( ClientInterfaceByIsolationId )
      {
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(&Resource, 1u);
        VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*(PVOID *)v4, *(_DWORD *)(v4 + 24));
        if ( !VirtualInterfaceUnderLock )
        {
          v8 = 7;
LABEL_29:
          ExReleaseResourceLite(&Resource);
          KeLeaveCriticalRegion();
          goto LABEL_34;
        }
        v17 = *(_WORD *)(v21 + 92);
        if ( v17 == 2 && !VirtualInterfaceUnderLock[78] || v17 == 23 && !VirtualInterfaceUnderLock[79] )
        {
          v8 = 13;
          goto LABEL_29;
        }
        if ( !FlIfIsVirtualInterfaceAccessibleByThread(
                (__int64)Interface,
                (__int64)VirtualInterfaceUnderLock,
                v16,
                (__int64)&v20) )
        {
          v8 = v20;
          goto LABEL_29;
        }
        *(_OWORD *)(v4 + 8) = *(_OWORD *)(VirtualInterfaceUnderLock + 3);
        *(_DWORD *)(v4 + 28) = FlIfpNdisIsolationToFlIsolationMode(*((_DWORD *)VirtualInterfaceUnderLock + 15));
        if ( v11 )
        {
          FlpFillVirtualInterfaceRod(v11, (__int64)VirtualInterfaceUnderLock, (__int64)ClientInterfaceByIsolationId);
        }
        if ( v13 )
        {
          FlpFillVirtualInterfaceRos(v13, (__int64)VirtualInterfaceUnderLock, 0LL);
        }
        if ( v14 )
        {
          *v14 = (ClientInterfaceByIsolationId[2].Signature & 2) != 0;
        }
        ExReleaseResourceLite(&Resource);
        KeLeaveCriticalRegion();
LABEL_43:
        v7 = 0;
        goto LABEL_44;
      }
    }
    else
    {
      LOBYTE(v10) = 1;
      LOBYTE(v9) = 1;
      if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(
                               *((unsigned int *)Interface + 276),
                               (__int64)(Interface + 119),
                               v9,
                               v10,
                               0LL) )
      {
        v8 = 4;
        goto LABEL_34;
      }
      DefaultClientInterface = FlpFindDefaultClientInterface((__int64)Interface);
      ClientInterfaceByIsolationId = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)DefaultClientInterface;
      if ( DefaultClientInterface )
      {
        ConvertCompartmentIdToGuid(*(_DWORD *)(DefaultClientInterface + 104), (GUID *)(v4 + 8));
        *(_DWORD *)(v4 + 28) = FlIfpNdisIsolationToFlIsolationMode(*((_DWORD *)Interface + 236));
        if ( v11 )
        {
          FlpFillVirtualInterfaceRod(v11, 0LL, (__int64)ClientInterfaceByIsolationId);
        }
        if ( v13 )
        {
          FlpFillVirtualInterfaceRos(v13, 0LL, (__int64)ClientInterfaceByIsolationId);
        }
        if ( v14 )
        {
          *v14 = (ClientInterfaceByIsolationId[2].Signature & 2) != 0;
        }
        goto LABEL_43;
      }
    }
    v8 = 9;
    goto LABEL_34;
  }
  v8 = 8;
LABEL_34:
  v5 = v21;
  v7 = -1073741275;
LABEL_35:
  if ( unk_14023682E < 0 )
  {
    FlpLogVirtualIfCtlError(*((_DWORD *)a1 + 8), *(_WORD *)(v5 + 92), v4, v7, v8, 0);
  }
LABEL_44:
  if ( ClientInterfaceByIsolationId )
  {
    FlpDereferenceClientInterface((__int64)ClientInterfaceByIsolationId);
  }
  if ( Interface )
  {
    FlpDereferenceInterface((__int64)Interface);
  }
  return v7;
}
