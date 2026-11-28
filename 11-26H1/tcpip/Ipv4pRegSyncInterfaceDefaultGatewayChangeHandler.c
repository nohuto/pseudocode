/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler @ 0x14012EC90
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler(__int64 a1, __int64 *a2, __int64 a3)
{
  NTSTATUS v4; // ebx
  const WCHAR *v5; // r13
  unsigned int v6; // esi
  const WCHAR *i; // rcx
  unsigned __int64 v8; // r14
  size_t v9; // rbx
  unsigned int v10; // ecx
  __int64 Pool2; // rax
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // rdi
  void *v15; // r14
  __int64 v16; // rbx
  unsigned int v17; // eax
  unsigned int v18; // ebp
  struct in_addr Addr; // [rsp+68h] [rbp+10h] BYREF
  LPCWSTR Terminator; // [rsp+70h] [rbp+18h] BYREF

  Addr = 0;
  v4 = 0;
  Terminator = 0LL;
  if ( !a3 )
    goto LABEL_25;
  v5 = (const WCHAR *)(a3 + 12);
  v6 = 0;
  for ( i = (const WCHAR *)(a3 + 12); *i; i = Terminator + 1 )
  {
    v4 = RtlIpv4StringToAddressW(i, 1u, &Terminator, &Addr);
    if ( v4 < 0 )
      goto LABEL_25;
    if ( *Terminator )
    {
      v4 = -1073741823;
      goto LABEL_25;
    }
    ++v6;
  }
  if ( !v6 )
    goto LABEL_25;
  v8 = 48LL * v6;
  if ( v8 > 0xFFFFFFFF
    || (unsigned int)v8 >= 0xFFFFFFE0
    || (v9 = 32LL * v6, v9 > 0xFFFFFFFF)
    || (v10 = v9 + v8 + 32, v10 < (int)v8 + 32) )
  {
    v4 = -1073741675;
LABEL_25:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17LL,
        &WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids,
        (unsigned int)v4);
    }
    *a2 = 0LL;
    return (unsigned int)v4;
  }
  Pool2 = ExAllocatePool2(64LL, v10, 1718177865LL);
  v14 = Pool2;
  if ( !Pool2 )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"IPv4 registry sync args (IPNG)");
    v4 = -1073741670;
    goto LABEL_25;
  }
  v15 = (void *)(Pool2 + 32 + v8);
  LOBYTE(v12) = -1;
  memset(v15, v12, v9);
  v16 = 0LL;
  do
  {
    v17 = RtlIpv4StringToAddressW(v5, 1u, &Terminator, (struct in_addr *)(v14 + 72 + 48 * v16));
    v16 = (unsigned int)(v16 + 1);
    v5 = Terminator + 1;
    v18 = v17;
  }
  while ( (unsigned int)v16 < v6 );
  *(_DWORD *)(v14 + 8) = 48;
  *(_QWORD *)v14 = v14 + 32;
  *(_DWORD *)(v14 + 24) = 32;
  *(_QWORD *)(v14 + 16) = v15;
  *(_DWORD *)(v14 + 28) = v6;
  *a2 = v14;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v17);
  }
  return v18;
}
