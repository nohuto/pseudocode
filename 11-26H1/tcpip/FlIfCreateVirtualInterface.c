/*
 * XREFs of FlIfCreateVirtualInterface @ 0x1401AC908
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x140106338 (FlpProcessIsolationConfiguration.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x1401AE720 (FlSetAllVirtualInterfaceParameters.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlIfpAllocateVirtualInterface @ 0x1401AE0B4 (FlIfpAllocateVirtualInterface.c)
 *     FlIfpFindVirtualInterfaceUnderLock @ 0x1401AE368 (FlIfpFindVirtualInterfaceUnderLock.c)
 *     FlIfpGenerateVirtualInterfaceAlias @ 0x1401AE39C (FlIfpGenerateVirtualInterfaceAlias.c)
 *     FlIfpQueryVirtualInterfaceLuid @ 0x1401AE510 (FlIfpQueryVirtualInterfaceLuid.c)
 *     FlIfpRegisterNdisInterface @ 0x1401AE590 (FlIfpRegisterNdisInterface.c)
 *     FlIfpReleaseIsolationModeReference @ 0x1401AE700 (FlIfpReleaseIsolationModeReference.c)
 *     McTemplateK0xqjqqqqxq_EtwWriteTransfer @ 0x1401AF088 (McTemplateK0xqjqqqqxq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall FlIfCreateVirtualInterface(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        unsigned __int16 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int16 a11,
        _QWORD *a12,
        _DWORD *a13,
        _DWORD *a14)
{
  unsigned int v17; // r13d
  char v18; // r14
  NDIS_STATUS VirtualInterfaceAlias; // edi
  __int64 VirtualInterfaceUnderLock; // rax
  __int64 v21; // rdx
  __int64 VirtualInterface; // rbx
  char v23; // r12
  int v24; // eax
  int v25; // ecx
  unsigned int v26; // ebx
  int v27; // eax
  __int64 v28; // r8
  const wchar_t *v29; // r9
  __int64 v30; // rax
  int v31; // r8d
  int v32; // eax
  NET_IFINDEX v33; // ecx
  __int64 v34; // rax
  _QWORD *v35; // rcx
  unsigned int pNetLuidIndex; // [rsp+64h] [rbp-9Ch] BYREF
  int v39; // [rsp+6Ch] [rbp-94h]
  __int64 v40; // [rsp+70h] [rbp-90h] BYREF
  __int64 v41; // [rsp+78h] [rbp-88h]
  _QWORD *v42; // [rsp+80h] [rbp-80h]
  __int64 v43; // [rsp+88h] [rbp-78h]
  _QWORD *v44; // [rsp+90h] [rbp-70h]
  _DWORD *v45; // [rsp+98h] [rbp-68h]
  _OWORD v46[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v47; // [rsp+C0h] [rbp-40h]
  _QWORD v48[30]; // [rsp+D0h] [rbp-30h] BYREF

  v43 = a6;
  v41 = a9;
  v17 = a4;
  v44 = a12;
  v45 = a13;
  v42 = a2;
  memset(v46, 0, 28);
  v39 = a5;
  v47 = 0LL;
  memset(v48, 0, sizeof(v48));
  v40 = 0LL;
  pNetLuidIndex = 0;
  KeEnterCriticalRegion();
  v18 = 1;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  if ( (*(_DWORD *)(a1 + 196) & 8) != 0 )
  {
    VirtualInterfaceAlias = -1073741275;
    *a14 = 10;
    goto LABEL_63;
  }
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*(_QWORD *)(a1 + 1088), a3);
  VirtualInterface = VirtualInterfaceUnderLock;
  if ( VirtualInterfaceUnderLock )
  {
    if ( *(_QWORD *)(VirtualInterfaceUnderLock + 24) != *a2 || *(_QWORD *)(VirtualInterfaceUnderLock + 32) != a2[1] )
    {
      VirtualInterfaceAlias = -1073741270;
      *a14 = 11;
      goto LABEL_63;
    }
    if ( *(_DWORD *)(VirtualInterfaceUnderLock + 60) != v17 )
    {
      VirtualInterfaceAlias = -1073741270;
      *a14 = 12;
      goto LABEL_63;
    }
    if ( *(_DWORD *)(VirtualInterfaceUnderLock + 64) != a5 )
    {
      VirtualInterfaceAlias = -1073741270;
      *a14 = 21;
      goto LABEL_63;
    }
    if ( a11 == 2 && *(_QWORD *)(VirtualInterfaceUnderLock + 624)
      || a11 == 23 && *(_QWORD *)(VirtualInterfaceUnderLock + 632) )
    {
      VirtualInterfaceAlias = -1073741270;
      *a14 = 13;
      goto LABEL_63;
    }
  }
  v23 = 0;
  if ( v17 )
  {
    v24 = *(_DWORD *)(a1 + 944);
    if ( v24 && v24 != v17 )
    {
      v18 = 0;
      *a14 = 14;
      VirtualInterfaceAlias = -1073700861;
      goto LABEL_48;
    }
    v25 = *(_DWORD *)(a1 + 948);
    *(_DWORD *)(a1 + 948) = v25 + 1;
    if ( !v25 )
      *(_DWORD *)(a1 + 944) = v17;
  }
  VirtualInterfaceAlias = 0;
  if ( !VirtualInterface )
  {
    v26 = v21;
    v27 = FlIfpQueryVirtualInterfaceLuid(*(_QWORD *)(a1 + 1088), v21, &v40);
    VirtualInterfaceAlias = v27;
    if ( v27 == -1073741275 )
    {
      VirtualInterfaceAlias = NdisIfAllocateNetLuidIndex(6u, &pNetLuidIndex);
      if ( VirtualInterfaceAlias < 0 )
      {
        *a14 = 1;
        VirtualInterfaceAlias = -1073741670;
        if ( byte_140236823 >= 0 )
        {
LABEL_62:
          FlIfpReleaseIsolationModeReference(a1, v17);
LABEL_63:
          if ( pNetLuidIndex )
            NdisIfFreeNetLuidIndex(6u, pNetLuidIndex);
          goto LABEL_70;
        }
        v29 = L"NDIS luid index (FLNG)";
LABEL_27:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v28, v29);
        goto LABEL_62;
      }
      v30 = (pNetLuidIndex & 0xFFFFFF | 0x6000000LL) << 24;
      v40 = v30;
    }
    else
    {
      if ( v27 < 0 )
      {
        *a14 = 15;
        goto LABEL_62;
      }
      v30 = v40;
    }
    VirtualInterface = FlIfpAllocateVirtualInterface(*(_QWORD *)(a1 + 1088), v42, v41, v26, v30, v17, v39);
    if ( !VirtualInterface )
    {
      *a14 = 1;
      VirtualInterfaceAlias = -1073741670;
      if ( byte_140236823 >= 0 )
        goto LABEL_62;
      v29 = L"virtual interface (FLNG)";
      goto LABEL_27;
    }
    v23 = 1;
  }
  ExAcquirePushLockExclusiveEx(VirtualInterface + 616, 0LL);
  if ( a11 == 2 )
    *(_QWORD *)(VirtualInterface + 624) = a1;
  else
    *(_QWORD *)(VirtualInterface + 632) = a1;
  ExReleasePushLockExclusiveEx(VirtualInterface + 616, 0LL);
  if ( !*(_DWORD *)(VirtualInterface + 80) )
  {
    VirtualInterfaceAlias = FlIfpGenerateVirtualInterfaceAlias(VirtualInterface, v43, a7);
    if ( VirtualInterfaceAlias < 0 )
    {
      *a14 = 16;
LABEL_47:
      v17 = a4;
LABEL_48:
      if ( VirtualInterface )
      {
        if ( v23 )
        {
          v33 = *(_DWORD *)(VirtualInterface + 80);
          if ( v33 )
          {
            NdisIfDeregisterInterface(v33);
            *(_DWORD *)(VirtualInterface + 80) = 0;
            *(_DWORD *)(VirtualInterface + 68) = 0;
          }
        }
        if ( v18 )
        {
          ExAcquirePushLockExclusiveEx(VirtualInterface + 616, 0LL);
          if ( a11 == 2 )
            *(_QWORD *)(VirtualInterface + 624) = 0LL;
          else
            *(_QWORD *)(VirtualInterface + 632) = 0LL;
          ExReleasePushLockExclusiveEx(VirtualInterface + 616, 0LL);
        }
        if ( v23 )
        {
          v34 = *(_QWORD *)VirtualInterface;
          if ( *(_QWORD *)(*(_QWORD *)VirtualInterface + 8LL) != VirtualInterface
            || (v35 = *(_QWORD **)(VirtualInterface + 8), *v35 != VirtualInterface) )
          {
            __fastfail(3u);
          }
          *v35 = v34;
          *(_QWORD *)(v34 + 8) = v35;
          ExFreePoolWithTag((PVOID)VirtualInterface, 0);
        }
      }
      if ( !v18 )
        goto LABEL_63;
      goto LABEL_62;
    }
    *(_DWORD *)(VirtualInterface + 68) = a8;
    VirtualInterfaceAlias = FlIfpRegisterNdisInterface((NDIS_HANDLE)VirtualInterface);
    if ( VirtualInterfaceAlias < 0 )
    {
      *a14 = 17;
      goto LABEL_47;
    }
  }
  if ( v23 )
  {
    v47 = 0LL;
    *(_QWORD *)&v47 = *(_QWORD *)(VirtualInterface + 16);
    v32 = *(_DWORD *)(VirtualInterface + 56);
    memset(v46, 0, sizeof(v46));
    DWORD2(v47) = v32;
    LODWORD(v46[0]) = 2097536;
    *((_QWORD *)&v46[0] + 1) = *(_QWORD *)(VirtualInterface + 72);
    v46[1] = *(_OWORD *)(VirtualInterface + 24);
    VirtualInterfaceAlias = NsiSetAllParameters(0LL, 2LL, &NPI_MS_NDIS_MODULEID);
    if ( VirtualInterfaceAlias < 0 )
    {
      *a14 = 18;
      goto LABEL_47;
    }
    memset(v48, 255, sizeof(v48));
    v48[4] = 0LL;
    LODWORD(v48[5]) = 0;
    LODWORD(v48[15]) = 0;
    LODWORD(v48[27]) = 0;
    NsiSetAllParameters(0LL, 1LL, &NPI_MS_IPV4_MODULEID);
    NsiSetAllParameters(0LL, 1LL, &NPI_MS_IPV6_MODULEID);
  }
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0xqjqqqqxq_EtwWriteTransfer(
      VirtualInterface + 24,
      (unsigned int)&FL_VIRTUAL_INTERFACE_CREATION,
      v31,
      *(_QWORD *)(a1 + 1088),
      a11,
      VirtualInterface + 24,
      *(_DWORD *)(VirtualInterface + 68),
      *(_DWORD *)(VirtualInterface + 60),
      *(_DWORD *)(VirtualInterface + 56),
      *(_DWORD *)(VirtualInterface + 64),
      *(_QWORD *)(VirtualInterface + 72),
      *(_DWORD *)(VirtualInterface + 80));
  *v44 = *(_QWORD *)(VirtualInterface + 72);
  *v45 = *(_DWORD *)(VirtualInterface + 80);
LABEL_70:
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)VirtualInterfaceAlias;
}
