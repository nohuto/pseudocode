/*
 * XREFs of FlIfDeleteVirtualInterface @ 0x1401AD03C
 * Callers:
 *     FlIfDeleteVirtualInterfaceHelper @ 0x1401AD36C (FlIfDeleteVirtualInterfaceHelper.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x1401AE720 (FlSetAllVirtualInterfaceParameters.c)
 * Callees:
 *     FlIfpDeleteInterfaceSubKey @ 0x1401AE244 (FlIfpDeleteInterfaceSubKey.c)
 *     FlIfpFindVirtualInterfaceUnderLock @ 0x1401AE368 (FlIfpFindVirtualInterfaceUnderLock.c)
 *     FlIfpReleaseIsolationModeReference @ 0x1401AE700 (FlIfpReleaseIsolationModeReference.c)
 *     McTemplateK0xqjqqqqxq_EtwWriteTransfer @ 0x1401AF088 (McTemplateK0xqjqqqqxq_EtwWriteTransfer.c)
 *     InternalCleanupPersistentStore @ 0x1401B952C (InternalCleanupPersistentStore.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall FlIfDeleteVirtualInterface(__int64 a1, unsigned int a2, int a3, __int16 a4, _DWORD *a5)
{
  __int64 VirtualInterfaceUnderLock; // rax
  _DWORD *v10; // rdi
  unsigned int v11; // ebx
  _QWORD *v12; // rsi
  _QWORD *v13; // rbx
  NET_IFINDEX v14; // r12d
  char v15; // r14
  int v16; // r8d
  _QWORD *v17; // rcx
  void **v18; // rax
  int v20; // [rsp+60h] [rbp-58h]

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*(_QWORD *)(a1 + 1088), a2);
  v10 = (_DWORD *)VirtualInterfaceUnderLock;
  if ( !VirtualInterfaceUnderLock )
  {
    *a5 = 7;
    goto LABEL_32;
  }
  if ( *(_DWORD *)(VirtualInterfaceUnderLock + 64) != a3 )
  {
    v11 = -1073741790;
    *a5 = 2;
    goto LABEL_33;
  }
  if ( a4 != 2 )
  {
    v12 = (_QWORD *)(VirtualInterfaceUnderLock + 624);
    v13 = (_QWORD *)(VirtualInterfaceUnderLock + 624);
    if ( a4 != 23 || *(_QWORD *)(VirtualInterfaceUnderLock + 632) )
      goto LABEL_7;
    goto LABEL_13;
  }
  if ( !*(_QWORD *)(VirtualInterfaceUnderLock + 624) )
  {
LABEL_13:
    *a5 = 13;
LABEL_32:
    v11 = -1073741275;
    goto LABEL_33;
  }
  v12 = (_QWORD *)(VirtualInterfaceUnderLock + 624);
  v13 = (_QWORD *)(VirtualInterfaceUnderLock + 624);
LABEL_7:
  v14 = *(_DWORD *)(VirtualInterfaceUnderLock + 80);
  v20 = *(_DWORD *)(VirtualInterfaceUnderLock + 68);
  v15 = 0;
  if ( !v14 )
    goto LABEL_17;
  if ( a4 == 2 )
  {
    if ( *(_QWORD *)(VirtualInterfaceUnderLock + 632) )
      goto LABEL_18;
    goto LABEL_16;
  }
  if ( a4 != 23 )
  {
LABEL_17:
    v13 = v12;
    goto LABEL_18;
  }
  v13 = (_QWORD *)(VirtualInterfaceUnderLock + 624);
  if ( !*(_QWORD *)(VirtualInterfaceUnderLock + 624) )
  {
LABEL_16:
    NdisIfDeregisterInterface(v14);
    v10[20] = 0;
    v10[17] = 0;
    goto LABEL_17;
  }
LABEL_18:
  ExAcquirePushLockExclusiveEx(v10 + 154, 0LL);
  if ( a4 == 2 )
    *v13 = 0LL;
  else
    *((_QWORD *)v10 + 79) = 0LL;
  ExReleasePushLockExclusiveEx(v10 + 154, 0LL);
  FlIfpReleaseIsolationModeReference(a1, (unsigned int)v10[15]);
  if ( !*v13 && !*((_QWORD *)v10 + 79) )
    v15 = 1;
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0xqjqqqqxq_EtwWriteTransfer(
      (_DWORD)v10 + 24,
      (unsigned int)&FL_VIRTUAL_INTERFACE_DELETION,
      v16,
      *(_QWORD *)(a1 + 1088),
      a4,
      (__int64)(v10 + 6),
      v20,
      v10[15],
      v10[14],
      v10[16],
      *((_QWORD *)v10 + 9),
      v14);
  v11 = 0;
  if ( v15 )
  {
    InternalCleanupPersistentStore(2LL, v10 + 18);
    InternalCleanupPersistentStore(23LL, v10 + 18);
    FlIfpDeleteInterfaceSubKey(
      v10,
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\Interfaces");
    FlIfpDeleteInterfaceSubKey(
      v10,
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters\\Interfaces");
    NsiSetAllParameters(0LL, 3LL, &NPI_MS_NDIS_MODULEID);
    NdisIfFreeNetLuidIndex(6u, (*((_QWORD *)v10 + 9) >> 24) & 0xFFFFFF);
    v17 = *(_QWORD **)v10;
    if ( *(_DWORD **)(*(_QWORD *)v10 + 8LL) != v10 || (v18 = (void **)*((_QWORD *)v10 + 1), *v18 != v10) )
      __fastfail(3u);
    *v18 = v17;
    v17[1] = v18;
    ExFreePoolWithTag(v10, 0);
    v11 = 0;
  }
LABEL_33:
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return v11;
}
