/*
 * XREFs of FlGetAllVirtualInterfaceParameters @ 0x1401AC640
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceClientInterface @ 0x140105CB4 (FlpDereferenceClientInterface.c)
 *     FlpFindInterface @ 0x140107664 (FlpFindInterface.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 *     FlpFindClientInterfaceByIsolationId @ 0x1401AB548 (FlpFindClientInterfaceByIsolationId.c)
 *     FlpFindDefaultClientInterface @ 0x1401AB650 (FlpFindDefaultClientInterface.c)
 *     FlIfIsVirtualInterfaceAccessibleByThread @ 0x1401AD87C (FlIfIsVirtualInterfaceAccessibleByThread.c)
 *     FlIfpFindVirtualInterfaceUnderLock @ 0x1401AE368 (FlIfpFindVirtualInterfaceUnderLock.c)
 *     FlIfpNdisIsolationToFlIsolationMode @ 0x1401AE4E8 (FlIfpNdisIsolationToFlIsolationMode.c)
 *     FlpFillVirtualInterfaceRod @ 0x1401AEB18 (FlpFillVirtualInterfaceRod.c)
 *     FlpFillVirtualInterfaceRos @ 0x1401AEBC4 (FlpFillVirtualInterfaceRos.c)
 *     FlpLogVirtualIfCtlError @ 0x1401AEBEC (FlpLogVirtualIfCtlError.c)
 *     ConvertCompartmentIdToGuid @ 0x1401B9D74 (ConvertCompartmentIdToGuid.c)
 */

__int64 __fastcall FlGetAllVirtualInterfaceParameters(__int64 *a1)
{
  __int64 v1; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY ClientInterfaceByIsolationId; // rsi
  _QWORD *v4; // r14
  __int64 v5; // rax
  __int64 *Interface; // rbp
  unsigned int v7; // ebx
  int v8; // edi
  __int64 v9; // r8
  __int64 v10; // r13
  unsigned int v11; // edx
  __int64 v12; // r12
  bool *v13; // rdi
  __int64 VirtualInterfaceUnderLock; // rbx
  __int64 v15; // r8
  __int16 v16; // ax
  __int64 DefaultClientInterface; // rax
  int v19; // [rsp+70h] [rbp+8h] BYREF
  __int64 v20; // [rsp+78h] [rbp+10h]

  v1 = *a1;
  ClientInterfaceByIsolationId = 0LL;
  v4 = (_QWORD *)a1[2];
  v19 = 22;
  v5 = *(_QWORD *)(v1 + 40);
  v20 = v5;
  if ( *((_DWORD *)a1 + 8) )
  {
    Interface = 0LL;
    v7 = -1073741811;
    v8 = 0;
    goto LABEL_35;
  }
  Interface = FlpFindInterface(v5 + 440, *v4, 0);
  if ( Interface )
  {
    v10 = 0LL;
    v11 = *((_DWORD *)v4 + 6);
    v12 = 0LL;
    v13 = 0LL;
    if ( a1[7] )
      v10 = a1[7];
    if ( a1[9] )
      v12 = a1[9];
    if ( a1[5] )
      v13 = (bool *)a1[5];
    if ( v11 )
    {
      ClientInterfaceByIsolationId = FlpFindClientInterfaceByIsolationId((__int64)Interface, v11);
      if ( ClientInterfaceByIsolationId )
      {
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(&Resource, 1u);
        VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*v4, *((unsigned int *)v4 + 6));
        if ( !VirtualInterfaceUnderLock )
        {
          v8 = 7;
LABEL_29:
          ExReleaseResourceLite(&Resource);
          KeLeaveCriticalRegion();
          goto LABEL_34;
        }
        v16 = *(_WORD *)(v20 + 92);
        if ( v16 == 2 && !*(_QWORD *)(VirtualInterfaceUnderLock + 624)
          || v16 == 23 && !*(_QWORD *)(VirtualInterfaceUnderLock + 632) )
        {
          v8 = 13;
          goto LABEL_29;
        }
        if ( !(unsigned __int8)FlIfIsVirtualInterfaceAccessibleByThread(Interface, VirtualInterfaceUnderLock, v15, &v19) )
        {
          v8 = v19;
          goto LABEL_29;
        }
        *(_OWORD *)(v4 + 1) = *(_OWORD *)(VirtualInterfaceUnderLock + 24);
        *((_DWORD *)v4 + 7) = FlIfpNdisIsolationToFlIsolationMode(*(unsigned int *)(VirtualInterfaceUnderLock + 60));
        if ( v10 )
          FlpFillVirtualInterfaceRod(v10, VirtualInterfaceUnderLock, ClientInterfaceByIsolationId);
        if ( v12 )
          FlpFillVirtualInterfaceRos(v12, VirtualInterfaceUnderLock, 0LL);
        if ( v13 )
          *v13 = (ClientInterfaceByIsolationId[2].Signature & 2) != 0;
        ExReleaseResourceLite(&Resource);
        KeLeaveCriticalRegion();
LABEL_43:
        v7 = 0;
        goto LABEL_44;
      }
    }
    else
    {
      LOBYTE(v9) = 1;
      if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(
                               *((unsigned int *)Interface + 276),
                               Interface + 119,
                               v9) )
      {
        v8 = 4;
        goto LABEL_34;
      }
      DefaultClientInterface = FlpFindDefaultClientInterface((__int64)Interface);
      ClientInterfaceByIsolationId = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)DefaultClientInterface;
      if ( DefaultClientInterface )
      {
        ConvertCompartmentIdToGuid(*(_DWORD *)(DefaultClientInterface + 104), (GUID *)(v4 + 1));
        *((_DWORD *)v4 + 7) = FlIfpNdisIsolationToFlIsolationMode(*((unsigned int *)Interface + 236));
        if ( v10 )
          FlpFillVirtualInterfaceRod(v10, 0LL, ClientInterfaceByIsolationId);
        if ( v12 )
          FlpFillVirtualInterfaceRos(v12, 0LL, ClientInterfaceByIsolationId);
        if ( v13 )
          *v13 = (ClientInterfaceByIsolationId[2].Signature & 2) != 0;
        goto LABEL_43;
      }
    }
    v8 = 9;
    goto LABEL_34;
  }
  v8 = 8;
LABEL_34:
  v5 = v20;
  v7 = -1073741275;
LABEL_35:
  if ( byte_14023682E < 0 )
    FlpLogVirtualIfCtlError(*((_DWORD *)a1 + 8), *(unsigned __int16 *)(v5 + 92), (_DWORD)v4, v7, v8, 0);
LABEL_44:
  if ( ClientInterfaceByIsolationId )
    FlpDereferenceClientInterface((volatile signed __int32 *)ClientInterfaceByIsolationId);
  if ( Interface )
    FlpDereferenceInterface((volatile signed __int32 *)Interface);
  return v7;
}
