/*
 * XREFs of FlIfDeleteVirtualInterface
 * Callers:
 *     FlIfDeleteVirtualInterfaceHelper
 *     FlSetAllVirtualInterfaceParameters
 * Callees:
 *     __security_check_cookie
 *     FlIfpDeleteInterfaceSubKey
 *     FlIfpFindVirtualInterfaceUnderLock
 *     FlIfpReleaseIsolationModeReference
 *     InternalCleanupPersistentStore
 *     McTemplateK0xqjqqqqxq_EtwWriteTransfer
 */

__int64 __fastcall FlIfDeleteVirtualInterface(__int64 a1, int a2, int a3, unsigned __int16 a4, _DWORD *a5)
{
  int v5; // r15d
  PVOID *VirtualInterfaceUnderLock; // rax
  PVOID *v10; // rdi
  unsigned int v11; // ebx
  PVOID *v12; // rsi
  PVOID *v13; // rbx
  NET_IFINDEX v14; // r12d
  char v15; // r14
  __int64 v16; // r8
  __int64 v17; // r8
  _QWORD *v18; // rcx
  void **v19; // rax
  __int64 v21; // [rsp+28h] [rbp-90h]
  __int64 v22; // [rsp+38h] [rbp-80h]
  int v23; // [rsp+60h] [rbp-58h]
  __int128 v24; // [rsp+68h] [rbp-50h] BYREF

  v24 = 0LL;
  v5 = a4;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*(PVOID *)(a1 + 1088), a2);
  v10 = VirtualInterfaceUnderLock;
  if ( !VirtualInterfaceUnderLock )
  {
    *a5 = 7;
    goto LABEL_32;
  }
  if ( *((_DWORD *)VirtualInterfaceUnderLock + 16) != a3 )
  {
    v11 = -1073741790;
    *a5 = 2;
    goto LABEL_33;
  }
  if ( (_WORD)v5 != 2 )
  {
    v12 = VirtualInterfaceUnderLock + 78;
    v13 = VirtualInterfaceUnderLock + 78;
    if ( (_WORD)v5 != 23 || VirtualInterfaceUnderLock[79] )
    {
      goto LABEL_7;
    }
    goto LABEL_13;
  }
  if ( !VirtualInterfaceUnderLock[78] )
  {
LABEL_13:
    *a5 = 13;
LABEL_32:
    v11 = -1073741275;
    goto LABEL_33;
  }
  v12 = VirtualInterfaceUnderLock + 78;
  v13 = VirtualInterfaceUnderLock + 78;
LABEL_7:
  v14 = *((_DWORD *)VirtualInterfaceUnderLock + 20);
  v23 = *((_DWORD *)VirtualInterfaceUnderLock + 17);
  v15 = 0;
  if ( !v14 )
  {
    goto LABEL_17;
  }
  if ( (_WORD)v5 == 2 )
  {
    if ( VirtualInterfaceUnderLock[79] )
    {
      goto LABEL_18;
    }
    goto LABEL_16;
  }
  if ( (_WORD)v5 != 23 )
  {
LABEL_17:
    v13 = v12;
    goto LABEL_18;
  }
  v13 = VirtualInterfaceUnderLock + 78;
  if ( !VirtualInterfaceUnderLock[78] )
  {
LABEL_16:
    NdisIfDeregisterInterface(v14);
    *((_DWORD *)v10 + 20) = 0;
    *((_DWORD *)v10 + 17) = 0;
    goto LABEL_17;
  }
LABEL_18:
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v10 + 77, 0);
  if ( (_WORD)v5 == 2 )
  {
    *v13 = 0LL;
  }
  else
  {
    v10[79] = 0LL;
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)v10 + 77, 0);
  FlIfpReleaseIsolationModeReference(a1, *((_DWORD *)v10 + 15));
  if ( !*v13 && !v10[79] )
  {
    v15 = 1;
  }
  if ( (unk_140236822 & 4) != 0 )
  {
    McTemplateK0xqjqqqqxq_EtwWriteTransfer(
      (__int64)(v10 + 3),
      &FL_VIRTUAL_INTERFACE_DELETION,
      v16,
      *(_QWORD *)(a1 + 1088),
      v5,
      v10 + 3,
      v23,
      *((_DWORD *)v10 + 15),
      *((_DWORD *)v10 + 14),
      *((_DWORD *)v10 + 16),
      v10[9],
      v14);
  }
  v11 = 0;
  if ( v15 )
  {
    InternalCleanupPersistentStore(2, (__int64 *)v10 + 9, v16);
    InternalCleanupPersistentStore(23, (__int64 *)v10 + 9, v17);
    FlIfpDeleteInterfaceSubKey(
      (__int64)v10,
      (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\Interfaces");
    FlIfpDeleteInterfaceSubKey(
      (__int64)v10,
      (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters\\Interfaces");
    LODWORD(v22) = 0;
    v24 = 0LL;
    *(_QWORD *)&v24 = v10[2];
    DWORD2(v24) = *((_DWORD *)v10 + 14);
    LODWORD(v21) = 16;
    NsiSetAllParameters(0LL, 3LL, (__int64)&NPI_MS_NDIS_MODULEID, 15LL, (__int64)&v24, v21, 0LL, v22);
    NdisIfFreeNetLuidIndex(6u, ((unsigned __int64)v10[9] >> 24) & 0xFFFFFF);
    v18 = *v10;
    if ( *((PVOID **)*v10 + 1) != v10 || (v19 = (void **)v10[1], *v19 != v10) )
    {
      __fastfail(3u);
    }
    *v19 = v18;
    v18[1] = v19;
    ExFreePoolWithTag(v10, 0);
    v11 = 0;
  }
LABEL_33:
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return v11;
}
