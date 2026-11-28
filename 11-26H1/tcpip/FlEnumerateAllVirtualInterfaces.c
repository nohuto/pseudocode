/*
 * XREFs of FlEnumerateAllVirtualInterfaces @ 0x1401AC2A0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceClientInterface @ 0x140105CB4 (FlpDereferenceClientInterface.c)
 *     FlpFindInterface @ 0x140107664 (FlpFindInterface.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 *     FlpGetNextInterface @ 0x140108CC8 (FlpGetNextInterface.c)
 *     FlpGetFirstInterface @ 0x140156CE8 (FlpGetFirstInterface.c)
 *     FlpFindClientInterfaceByIsolationId @ 0x1401AB548 (FlpFindClientInterfaceByIsolationId.c)
 *     FlpFindDefaultClientInterface @ 0x1401AB650 (FlpFindDefaultClientInterface.c)
 *     FlIfIsVirtualInterfaceAccessibleByThread @ 0x1401AD87C (FlIfIsVirtualInterfaceAccessibleByThread.c)
 *     FlIfpNdisIsolationToFlIsolationMode @ 0x1401AE4E8 (FlIfpNdisIsolationToFlIsolationMode.c)
 *     FlpFillVirtualInterfaceRod @ 0x1401AEB18 (FlpFillVirtualInterfaceRod.c)
 *     FlpFillVirtualInterfaceRos @ 0x1401AEBC4 (FlpFillVirtualInterfaceRos.c)
 *     ConvertCompartmentIdToGuid @ 0x1401B9D74 (ConvertCompartmentIdToGuid.c)
 */

__int64 __fastcall FlEnumerateAllVirtualInterfaces(__int64 a1)
{
  int v1; // edx
  __int64 v2; // r15
  int v3; // edx
  __int64 v5; // rsi
  unsigned int v6; // r12d
  __int64 v7; // r13
  __int64 v8; // rdi
  PVOID *v9; // rbx
  volatile signed __int32 *v10; // rbp
  __int16 v11; // ax
  __int64 *Interface; // rax
  __int64 v13; // r8
  volatile signed __int32 *v14; // rdi
  char IsVirtualInterfaceAccessibleByThread; // al
  volatile signed __int32 *v16; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY ClientInterfaceByIsolationId; // r14
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  volatile signed __int32 *FirstInterface; // rbp
  __int64 v22; // rbx
  __int64 v23; // r8
  __int64 DefaultClientInterface; // r14
  __int64 v25; // rdi
  __int64 v26; // [rsp+30h] [rbp-58h]
  __int64 v27; // [rsp+38h] [rbp-50h]
  __int64 v29; // [rsp+98h] [rbp+10h]
  volatile signed __int32 *v30; // [rsp+A0h] [rbp+18h]
  __int64 v31; // [rsp+A8h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = a1;
  if ( !v1 )
    return 3221225474LL;
  v3 = v1 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v5 = 0LL;
  v6 = *(_DWORD *)(a1 + 88);
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v26 = *(_QWORD *)(a1 + 56);
  v31 = *(_QWORD *)(a1 + 40);
  v29 = v8;
  v27 = *(_QWORD *)(a1 + 72);
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(&Resource, 1u);
  v9 = (PVOID *)qword_140232168;
  v10 = (volatile signed __int32 *)(v8 + 440);
  v30 = (volatile signed __int32 *)(v8 + 440);
  if ( qword_140232168 == &qword_140232168 )
    goto LABEL_28;
  do
  {
    v11 = *(_WORD *)(v8 + 92);
    if ( (v11 != 2 || v9[78]) && (v11 != 23 || v9[79]) )
    {
      Interface = FlpFindInterface((__int64)v10, (__int64)v9[2], 0);
      v14 = (volatile signed __int32 *)Interface;
      if ( Interface )
      {
        IsVirtualInterfaceAccessibleByThread = FlIfIsVirtualInterfaceAccessibleByThread(Interface, v9, v13, 0LL);
        v16 = v14;
        if ( IsVirtualInterfaceAccessibleByThread )
        {
          ClientInterfaceByIsolationId = FlpFindClientInterfaceByIsolationId((__int64)v14, *((_DWORD *)v9 + 14));
          if ( ClientInterfaceByIsolationId )
          {
            if ( (unsigned int)v5 < v6 )
            {
              if ( v7 )
              {
                v18 = 32LL * (unsigned int)v5;
                *(_QWORD *)(v18 + v7) = v9[2];
                *(_DWORD *)(v18 + v7 + 24) = *((_DWORD *)v9 + 14);
                *(_OWORD *)(v18 + v7 + 8) = *(_OWORD *)(v9 + 3);
                v19 = FlIfpNdisIsolationToFlIsolationMode(*((unsigned int *)v9 + 15));
                *(_DWORD *)(v20 + v7 + 28) = v19;
              }
              if ( v26 )
                FlpFillVirtualInterfaceRod(v26 + 136LL * (unsigned int)v5, v9, ClientInterfaceByIsolationId);
              if ( v27 )
                FlpFillVirtualInterfaceRos(v27 + 16LL * (unsigned int)v5, v9, 0LL);
              v10 = v30;
              if ( v31 )
                *(_BYTE *)(v31 + v5) = (ClientInterfaceByIsolationId[2].Signature & 2) != 0;
            }
            FlpDereferenceClientInterface((volatile signed __int32 *)ClientInterfaceByIsolationId);
            FlpDereferenceInterface(v14);
            v5 = (unsigned int)(v5 + 1);
            goto LABEL_25;
          }
          v16 = v14;
        }
        FlpDereferenceInterface(v16);
      }
LABEL_25:
      v8 = v29;
    }
    v9 = (PVOID *)*v9;
  }
  while ( v9 != &qword_140232168 );
  v2 = a1;
LABEL_28:
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  FirstInterface = FlpGetFirstInterface(v10);
  if ( FirstInterface )
  {
    do
    {
      v22 = *((_QWORD *)FirstInterface + 136);
      DefaultClientInterface = FlpFindDefaultClientInterface((__int64)FirstInterface);
      if ( DefaultClientInterface )
      {
        LOBYTE(v23) = 1;
        if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(
                                *((unsigned int *)FirstInterface + 276),
                                FirstInterface + 238,
                                v23) )
        {
          if ( (unsigned int)v5 < v6 )
          {
            if ( v7 )
            {
              v25 = 32LL * (unsigned int)v5;
              ConvertCompartmentIdToGuid(*((_DWORD *)FirstInterface + 276), (GUID *)(v7 + (v25 | 8)));
              *(_QWORD *)(v25 + v7) = *(_QWORD *)(DefaultClientInterface + 88);
              *(_DWORD *)(v25 + v7 + 24) = *(_DWORD *)(DefaultClientInterface + 100);
              *(_DWORD *)(v25 + v7 + 28) = FlIfpNdisIsolationToFlIsolationMode(*((unsigned int *)FirstInterface + 236));
            }
            if ( v26 )
              FlpFillVirtualInterfaceRod(v26 + 136LL * (unsigned int)v5, 0LL, DefaultClientInterface);
            if ( v27 )
              FlpFillVirtualInterfaceRos(v27 + 16LL * (unsigned int)v5, 0LL, DefaultClientInterface);
            if ( v31 )
              *(_BYTE *)(v31 + v5) = (*(_BYTE *)(DefaultClientInterface + 64) & 2) != 0;
          }
          v5 = (unsigned int)(v5 + 1);
        }
        FlpDereferenceClientInterface((volatile signed __int32 *)DefaultClientInterface);
      }
      FlpDereferenceInterface(FirstInterface);
      FirstInterface = FlpGetNextInterface(v30, v22);
    }
    while ( FirstInterface );
    v2 = a1;
  }
  *(_DWORD *)(v2 + 88) = v5;
  if ( v6 && v6 < (unsigned int)v5 )
    return 261LL;
  else
    return 0LL;
}
