/*
 * XREFs of Ipv6pInitializeRouterContext
 * Callers:
 *     Ipv6pUpdateDNSSL
 *     Ipv6pUpdatePref64
 *     Ipv6pUpdateRDNSS
 * Callees:
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0z_EtwWriteTransfer
 *     RtlInitializeScalableMrswLock
 *     TtCreateTable
 *     TtDestroyTable
 */

__int64 __fastcall Ipv6pInitializeRouterContext(__int64 a1)
{
  unsigned int v2; // edi
  _QWORD *Pool2; // rbx
  __int64 v4; // r8
  PVOID Table; // rax
  __int64 v6; // r8
  const wchar_t *v7; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  PVOID v9; // rax
  int v10; // eax
  void *v11; // rcx
  void *v12; // rcx
  int v13; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
  {
    ;
  }
  if ( *(_QWORD *)(a1 + 1016) )
  {
    goto LABEL_33;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1C0uLL, 'orPI');
  if ( !Pool2 )
  {
    v2 = -1073741670;
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"IPv6 router context (IPNG)");
    }
    goto LABEL_33;
  }
  Table = TtCreateTable(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4, 6, 0);
  Pool2[45] = Table;
  if ( !Table )
  {
    if ( unk_140236823 < 0 )
    {
      v7 = L"IPv6 router context DNS config timer table (IPNG)";
LABEL_17:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v6, v7);
      goto LABEL_18;
    }
    goto LABEL_18;
  }
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    v9 = TtCreateTable(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4, 8, 0);
    Pool2[49] = v9;
    if ( !v9 )
    {
      if ( unk_140236823 < 0 )
      {
        v7 = L"IPv6 router context PREF64 config timer table (IPNG)";
        goto LABEL_17;
      }
LABEL_18:
      if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
      {
        v10 = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
      }
      else
      {
        v10 = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
      }
      if ( v10 )
      {
        v11 = (void *)Pool2[49];
        if ( v11 )
        {
          TtDestroyTable(v11);
        }
      }
      v12 = (void *)Pool2[45];
      if ( v12 )
      {
        TtDestroyTable(v12);
      }
      ExFreePoolWithTag(Pool2, 'orPI');
      v2 = -1073741670;
      goto LABEL_33;
    }
  }
  Pool2[42] = Pool2 + 41;
  Pool2[41] = Pool2 + 41;
  Pool2[44] = Pool2 + 43;
  Pool2[43] = Pool2 + 43;
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
  {
    v13 = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  }
  else
  {
    v13 = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v13 )
  {
    Pool2[48] = Pool2 + 47;
    Pool2[47] = Pool2 + 47;
  }
  RtlInitializeScalableMrswLock((__int64)Pool2);
  *(_QWORD *)(a1 + 1016) = Pool2;
LABEL_33:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v2;
}
