/*
 * XREFs of IppStartControlPoolManager
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     PplCreateLookasideList
 *     PplDestroyLookasideList
 */

__int64 IppStartControlPoolManager()
{
  ULONG MaximumProcessorCount; // ebx
  SIZE_T v1; // rdi
  __int64 v2; // r8
  __int64 v3; // r8
  __int64 v4; // r8
  char *v5; // rcx
  ULONG i; // r9d
  __int64 v7; // rax
  __int64 v8; // rdx
  char *v9; // rax
  char *v10; // rax
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = 8 * MaximumProcessorCount;
  qword_1402309F0 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v1, 'qrPI');
  if ( !qword_1402309F0 )
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v2,
        L"per-processor receive state (IPNG)");
    }
    return 3221225626LL;
  }
  qword_1402309E8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v1, 'vpPI');
  if ( !qword_1402309E8 )
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"pre-validated receive state (IPNG)");
    }
    goto LABEL_7;
  }
  ForwardInjectionPerProcessorState = ExAllocatePool2(POOL_FLAG_NON_PAGED, 112 * MaximumProcessorCount, 'gnpI');
  v5 = (char *)ForwardInjectionPerProcessorState;
  if ( !ForwardInjectionPerProcessorState )
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"per-processor injection cache (IPNG)");
    }
LABEL_11:
    ExFreePoolWithTag(qword_1402309E8, 0);
LABEL_7:
    ExFreePoolWithTag(qword_1402309F0, 0);
    return 3221225626LL;
  }
  for ( i = 0; i < MaximumProcessorCount; *(_QWORD *)v10 = 0LL )
  {
    v7 = i++;
    v8 = 112 * v7;
    v9 = &v5[112 * v7 + 80];
    *(_QWORD *)&v5[v8 + 88] = v9;
    *(_QWORD *)v9 = 0LL;
    v10 = &v5[v8 + 96];
    *(_QWORD *)&v5[v8 + 104] = v10;
  }
  SendPerProcessorState = ExAllocatePool2(POOL_FLAG_NON_PAGED, v1, 'gnpI');
  if ( !SendPerProcessorState )
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v11,
        L"per-processor send pool (IPNG)");
    }
    ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
    goto LABEL_11;
  }
  v12 = dword_140230658;
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              (__int64)qword_1402309F0,
              21512LL,
              1903317065LL,
              (unsigned int)dword_140230658,
              0LL,
              0LL,
              0LL) < 0
    || (int)NetioAllocateOpaquePerProcessorContext((__int64)qword_1402309E8, 5184LL, 1903317065LL, v12, 0LL, 0LL, 0LL) < 0
    || (int)NetioAllocateOpaquePerProcessorContext(
              (__int64)SendPerProcessorState,
              1496LL,
              1903317065LL,
              v12,
              0LL,
              0LL,
              0LL) < 0 )
  {
LABEL_24:
    if ( IppControlPool )
    {
      PplDestroyLookasideList((char *)IppControlPool, 'qrPI');
      IppControlPool = 0LL;
    }
    if ( SendPerProcessorState )
    {
      NetioFreeOpaquePerProcessorContext((__int64)SendPerProcessorState);
      ExFreePoolWithTag(SendPerProcessorState, 0);
      SendPerProcessorState = 0LL;
    }
    if ( ForwardInjectionPerProcessorState )
    {
      ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
    }
    if ( qword_1402309F0 )
    {
      NetioFreeOpaquePerProcessorContext((__int64)qword_1402309F0);
      ExFreePoolWithTag(qword_1402309F0, 0);
      qword_1402309F0 = 0LL;
    }
    if ( qword_1402309E8 )
    {
      NetioFreeOpaquePerProcessorContext((__int64)qword_1402309E8);
      ExFreePoolWithTag(qword_1402309E8, 0);
      qword_1402309E8 = 0LL;
    }
    return 3221225626LL;
  }
  IppControlPool = PplCreateLookasideList(0LL, 0LL, v13, NonPagedPoolNx, 0, 0x150uLL, 0x71725049u, 0, 'qrPI');
  if ( !IppControlPool )
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"control data pool (IPNG)");
    }
    goto LABEL_24;
  }
  _InterlockedAdd(&IpModuleStatus, 2u);
  return 0LL;
}
