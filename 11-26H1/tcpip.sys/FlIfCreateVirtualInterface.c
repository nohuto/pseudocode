/*
 * XREFs of FlIfCreateVirtualInterface
 * Callers:
 *     FlpProcessIsolationConfiguration
 *     FlSetAllVirtualInterfaceParameters
 * Callees:
 *     __security_check_cookie
 *     FlIfpAllocateVirtualInterface
 *     FlIfpFindVirtualInterfaceUnderLock
 *     FlIfpGenerateVirtualInterfaceAlias
 *     FlIfpQueryVirtualInterfaceLuid
 *     FlIfpRegisterNdisInterface
 *     FlIfpReleaseIsolationModeReference
 *     McTemplateK0xqjqqqqxq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall FlIfCreateVirtualInterface(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        const void *a6,
        unsigned __int16 a7,
        int a8,
        _OWORD *a9,
        _OWORD *a10,
        unsigned __int16 a11,
        _QWORD *a12,
        _DWORD *a13,
        _DWORD *a14)
{
  int v17; // r13d
  char v18; // r14
  int VirtualInterfaceAlias; // edi
  PVOID *VirtualInterfaceUnderLock; // rax
  int v21; // edx
  char *VirtualInterface; // rbx
  char v23; // r12
  int v24; // eax
  int v25; // ecx
  unsigned int v26; // ebx
  int VirtualInterfaceLuid; // eax
  __int64 v28; // r8
  const wchar_t *v29; // r9
  __int64 v30; // rax
  __int64 v31; // r8
  int v32; // eax
  NET_IFINDEX v33; // ecx
  __int64 v34; // rax
  char **v35; // rcx
  __int64 v37; // [rsp+20h] [rbp-E0h]
  __int64 v38; // [rsp+28h] [rbp-D8h]
  __int64 v39; // [rsp+28h] [rbp-D8h]
  __int64 v40; // [rsp+28h] [rbp-D8h]
  __int64 v41; // [rsp+30h] [rbp-D0h]
  __int64 v42; // [rsp+38h] [rbp-C8h]
  __int64 v43; // [rsp+38h] [rbp-C8h]
  __int64 v44; // [rsp+38h] [rbp-C8h]
  unsigned int pNetLuidIndex; // [rsp+64h] [rbp-9Ch] BYREF
  int v47; // [rsp+6Ch] [rbp-94h]
  __int64 v48; // [rsp+70h] [rbp-90h] BYREF
  _OWORD *v49; // [rsp+78h] [rbp-88h]
  __int128 *v50; // [rsp+80h] [rbp-80h]
  const void *v51; // [rsp+88h] [rbp-78h]
  _QWORD *v52; // [rsp+90h] [rbp-70h]
  _DWORD *v53; // [rsp+98h] [rbp-68h]
  _OWORD v54[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v55; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v56[30]; // [rsp+D0h] [rbp-30h] BYREF

  v51 = a6;
  v49 = a9;
  v17 = a4;
  v52 = a12;
  v53 = a13;
  v50 = (__int128 *)a2;
  memset(v54, 0, 28);
  v47 = a5;
  v55 = 0LL;
  memset(v56, 0, sizeof(v56));
  v48 = 0LL;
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
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*(PVOID *)(a1 + 1088), a3);
  VirtualInterface = (char *)VirtualInterfaceUnderLock;
  if ( VirtualInterfaceUnderLock )
  {
    if ( VirtualInterfaceUnderLock[3] != *(PVOID *)a2 || VirtualInterfaceUnderLock[4] != *(PVOID *)(a2 + 8) )
    {
      VirtualInterfaceAlias = -1073741270;
      *a14 = 11;
      goto LABEL_63;
    }
    if ( *((_DWORD *)VirtualInterfaceUnderLock + 15) != v17 )
    {
      VirtualInterfaceAlias = -1073741270;
      *a14 = 12;
      goto LABEL_63;
    }
    if ( *((_DWORD *)VirtualInterfaceUnderLock + 16) != a5 )
    {
      VirtualInterfaceAlias = -1073741270;
      *a14 = 21;
      goto LABEL_63;
    }
    if ( a11 == 2 && VirtualInterfaceUnderLock[78] || a11 == 23 && VirtualInterfaceUnderLock[79] )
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
    {
      *(_DWORD *)(a1 + 944) = v17;
    }
  }
  VirtualInterfaceAlias = 0;
  if ( !VirtualInterface )
  {
    v26 = v21;
    VirtualInterfaceLuid = FlIfpQueryVirtualInterfaceLuid(*(_QWORD *)(a1 + 1088), v21, (__int64)&v48);
    VirtualInterfaceAlias = VirtualInterfaceLuid;
    if ( VirtualInterfaceLuid == -1073741275 )
    {
      VirtualInterfaceAlias = NdisIfAllocateNetLuidIndex(6u, &pNetLuidIndex);
      if ( VirtualInterfaceAlias < 0 )
      {
        *a14 = 1;
        VirtualInterfaceAlias = -1073741670;
        if ( unk_140236823 >= 0 )
        {
LABEL_62:
          FlIfpReleaseIsolationModeReference(a1, v17);
LABEL_63:
          if ( pNetLuidIndex )
          {
            NdisIfFreeNetLuidIndex(6u, pNetLuidIndex);
          }
          goto LABEL_70;
        }
        v29 = L"NDIS luid index (FLNG)";
LABEL_27:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v28, v29);
        goto LABEL_62;
      }
      v30 = (pNetLuidIndex & 0xFFFFFF | 0x6000000LL) << 24;
      v48 = v30;
    }
    else
    {
      if ( VirtualInterfaceLuid < 0 )
      {
        *a14 = 15;
        goto LABEL_62;
      }
      v30 = v48;
    }
    VirtualInterface = FlIfpAllocateVirtualInterface(*(PVOID *)(a1 + 1088), v50, v49, v26, v30, v17, v47);
    if ( !VirtualInterface )
    {
      *a14 = 1;
      VirtualInterfaceAlias = -1073741670;
      if ( unk_140236823 >= 0 )
      {
        goto LABEL_62;
      }
      v29 = L"virtual interface (FLNG)";
      goto LABEL_27;
    }
    v23 = 1;
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)VirtualInterface + 77, 0);
  if ( a11 == 2 )
  {
    *((_QWORD *)VirtualInterface + 78) = a1;
  }
  else
  {
    *((_QWORD *)VirtualInterface + 79) = a1;
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)VirtualInterface + 77, 0);
  if ( !*((_DWORD *)VirtualInterface + 20) )
  {
    VirtualInterfaceAlias = FlIfpGenerateVirtualInterfaceAlias((__int64)VirtualInterface, v51, a7);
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
          v33 = *((_DWORD *)VirtualInterface + 20);
          if ( v33 )
          {
            NdisIfDeregisterInterface(v33);
            *((_DWORD *)VirtualInterface + 20) = 0;
            *((_DWORD *)VirtualInterface + 17) = 0;
          }
        }
        if ( v18 )
        {
          ExAcquirePushLockExclusiveEx((PULONG_PTR)VirtualInterface + 77, 0);
          if ( a11 == 2 )
          {
            *((_QWORD *)VirtualInterface + 78) = 0LL;
          }
          else
          {
            *((_QWORD *)VirtualInterface + 79) = 0LL;
          }
          ExReleasePushLockExclusiveEx((PULONG_PTR)VirtualInterface + 77, 0);
        }
        if ( v23 )
        {
          v34 = *(_QWORD *)VirtualInterface;
          if ( *(char **)(*(_QWORD *)VirtualInterface + 8LL) != VirtualInterface
            || (v35 = (char **)*((_QWORD *)VirtualInterface + 1), *v35 != VirtualInterface) )
          {
            __fastfail(3u);
          }
          *v35 = (char *)v34;
          *(_QWORD *)(v34 + 8) = v35;
          ExFreePoolWithTag(VirtualInterface, 0);
        }
      }
      if ( !v18 )
      {
        goto LABEL_63;
      }
      goto LABEL_62;
    }
    *((_DWORD *)VirtualInterface + 17) = a8;
    VirtualInterfaceAlias = FlIfpRegisterNdisInterface(VirtualInterface, a10);
    if ( VirtualInterfaceAlias < 0 )
    {
      *a14 = 17;
      goto LABEL_47;
    }
  }
  if ( v23 )
  {
    v55 = 0LL;
    *(_QWORD *)&v55 = *((_QWORD *)VirtualInterface + 2);
    v32 = *((_DWORD *)VirtualInterface + 14);
    memset(v54, 0, sizeof(v54));
    DWORD2(v55) = v32;
    LODWORD(v42) = 32;
    LODWORD(v54[0]) = 2097536;
    *((_QWORD *)&v54[0] + 1) = *((_QWORD *)VirtualInterface + 9);
    LODWORD(v38) = 16;
    v54[1] = *(_OWORD *)(VirtualInterface + 24);
    VirtualInterfaceAlias = NsiSetAllParameters(
                              0LL,
                              2LL,
                              (__int64)&NPI_MS_NDIS_MODULEID,
                              15LL,
                              (__int64)&v55,
                              v38,
                              (__int64)v54,
                              v42);
    if ( VirtualInterfaceAlias < 0 )
    {
      *a14 = 18;
      goto LABEL_47;
    }
    memset(v56, 255, sizeof(v56));
    LODWORD(v43) = 240;
    v56[4] = 0LL;
    LODWORD(v56[5]) = 0;
    LODWORD(v56[15]) = 0;
    LODWORD(v56[27]) = 0;
    LODWORD(v39) = 8;
    NsiSetAllParameters(
      0LL,
      1LL,
      (__int64)&NPI_MS_IPV4_MODULEID,
      7LL,
      (__int64)(VirtualInterface + 72),
      v39,
      (__int64)v56,
      v43);
    LODWORD(v44) = 240;
    LODWORD(v40) = 8;
    NsiSetAllParameters(
      0LL,
      1LL,
      (__int64)&NPI_MS_IPV6_MODULEID,
      7LL,
      (__int64)(VirtualInterface + 72),
      v40,
      (__int64)v56,
      v44);
  }
  if ( (unk_140236822 & 4) != 0 )
  {
    LODWORD(v42) = *((_DWORD *)VirtualInterface + 15);
    LODWORD(v41) = *((_DWORD *)VirtualInterface + 17);
    LODWORD(v37) = a11;
    McTemplateK0xqjqqqqxq_EtwWriteTransfer(
      (__int64)(VirtualInterface + 24),
      &FL_VIRTUAL_INTERFACE_CREATION,
      v31,
      *(_QWORD *)(a1 + 1088),
      v37,
      VirtualInterface + 24,
      v41,
      v42,
      *((_DWORD *)VirtualInterface + 14),
      *((_DWORD *)VirtualInterface + 16),
      *((_QWORD *)VirtualInterface + 9),
      *((_DWORD *)VirtualInterface + 20));
  }
  *v52 = *((_QWORD *)VirtualInterface + 9);
  *v53 = *((_DWORD *)VirtualInterface + 20);
LABEL_70:
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)VirtualInterfaceAlias;
}
