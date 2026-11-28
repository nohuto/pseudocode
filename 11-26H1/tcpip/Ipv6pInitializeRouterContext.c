/*
 * XREFs of Ipv6pInitializeRouterContext @ 0x14014F6B0
 * Callers:
 *     Ipv6pUpdateRDNSS @ 0x1400953EC (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdateDNSSL @ 0x1400CB3B8 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdatePref64 @ 0x14014FAE0 (Ipv6pUpdatePref64.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     TtCreateTable @ 0x1400CDED4 (TtCreateTable.c)
 *     TtDestroyTable @ 0x1400CE7B4 (TtDestroyTable.c)
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x14014F91C (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 *     RtlInitializeScalableMrswLock @ 0x14014F974 (RtlInitializeScalableMrswLock.c)
 */

__int64 __fastcall Ipv6pInitializeRouterContext(__int64 a1)
{
  unsigned int v2; // edi
  _QWORD *Pool2; // rbx
  __int64 v4; // r8
  __int64 Table; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  const wchar_t *v9; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v11; // rax
  int v12; // eax
  void *v13; // rcx
  void *v14; // rcx
  int v15; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  if ( *(_QWORD *)(a1 + 1016) )
    goto LABEL_33;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 448LL, 1869762633LL);
  if ( !Pool2 )
  {
    v2 = -1073741670;
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"IPv6 router context (IPNG)");
    goto LABEL_33;
  }
  Table = TtCreateTable(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, 6, 0);
  Pool2[45] = Table;
  if ( !Table )
  {
    if ( byte_140236823 < 0 )
    {
      v9 = L"IPv6 router context DNS config timer table (IPNG)";
LABEL_17:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v8, v9);
      goto LABEL_18;
    }
    goto LABEL_18;
  }
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v7, v6);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v11 = TtCreateTable(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, 8, 0);
    Pool2[49] = v11;
    if ( !v11 )
    {
      if ( byte_140236823 < 0 )
      {
        v9 = L"IPv6 router context PREF64 config timer table (IPNG)";
        goto LABEL_17;
      }
LABEL_18:
      if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
        v12 = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
      else
        v12 = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v7, v6);
      if ( v12 )
      {
        v13 = (void *)Pool2[49];
        if ( v13 )
          TtDestroyTable(v13);
      }
      v14 = (void *)Pool2[45];
      if ( v14 )
        TtDestroyTable(v14);
      ExFreePoolWithTag(Pool2, 0x6F725049u);
      v2 = -1073741670;
      goto LABEL_33;
    }
  }
  Pool2[42] = Pool2 + 41;
  Pool2[41] = Pool2 + 41;
  Pool2[44] = Pool2 + 43;
  Pool2[43] = Pool2 + 43;
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    v15 = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  else
    v15 = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v7, v6);
  if ( v15 )
  {
    Pool2[48] = Pool2 + 47;
    Pool2[47] = Pool2 + 47;
  }
  RtlInitializeScalableMrswLock(Pool2);
  *(_QWORD *)(a1 + 1016) = Pool2;
LABEL_33:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v2;
}
