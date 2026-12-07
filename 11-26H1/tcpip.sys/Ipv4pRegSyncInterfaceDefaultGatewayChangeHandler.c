/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 *     WPP_SF_d
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler(__int64 a1, _QWORD *a2, __int64 a3)
{
  NTSTATUS v4; // ebx
  const WCHAR *v5; // r13
  unsigned int v6; // esi
  const WCHAR *i; // rcx
  unsigned __int64 v8; // r14
  size_t v9; // rbx
  unsigned int v10; // ecx
  char *Pool2; // rax
  int v12; // edx
  __int64 v13; // r8
  char *v14; // rdi
  char *v15; // r14
  __int64 v16; // rbx
  NTSTATUS v17; // eax
  unsigned __int32 v18; // ebp
  struct in_addr Addr; // [rsp+68h] [rbp+10h] BYREF
  LPCWSTR Terminator; // [rsp+70h] [rbp+18h] BYREF

  Addr = 0;
  v4 = 0;
  Terminator = 0LL;
  if ( !a3 )
  {
    goto LABEL_25;
  }
  v5 = (const WCHAR *)(a3 + 12);
  v6 = 0;
  for ( i = (const WCHAR *)(a3 + 12); *i; i = Terminator + 1 )
  {
    v4 = RtlIpv4StringToAddressW(i, 1u, &Terminator, &Addr);
    if ( v4 < 0 )
    {
      goto LABEL_25;
    }
    if ( *Terminator )
    {
      v4 = STATUS_UNSUCCESSFUL;
      goto LABEL_25;
    }
    ++v6;
  }
  if ( !v6 )
  {
    goto LABEL_25;
  }
  v8 = 48LL * v6;
  if ( v8 > 0xFFFFFFFF
    || (unsigned int)v8 >= 0xFFFFFFE0
    || (v9 = 32LL * v6, v9 > 0xFFFFFFFF)
    || (v10 = v9 + v8 + 32, v10 < (int)v8 + 32) )
  {
    v4 = STATUS_INTEGER_OVERFLOW;
LABEL_25:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v4);
    }
    *a2 = 0LL;
    return (unsigned int)v4;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, 'fiPI');
  v14 = Pool2;
  if ( !Pool2 )
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"IPv4 registry sync args (IPNG)");
    }
    v4 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_25;
  }
  v15 = &Pool2[v8 + 32];
  LOBYTE(v12) = -1;
  memset(v15, v12, v9);
  v16 = 0LL;
  do
  {
    v17 = RtlIpv4StringToAddressW(v5, 1u, &Terminator, (struct in_addr *)&v14[48 * v16 + 72]);
    v16 = (unsigned int)(v16 + 1);
    v5 = Terminator + 1;
    v18 = v17;
  }
  while ( (unsigned int)v16 < v6 );
  *((_DWORD *)v14 + 2) = 48;
  *(_QWORD *)v14 = v14 + 32;
  *((_DWORD *)v14 + 6) = 32;
  *((_QWORD *)v14 + 2) = v15;
  *((_DWORD *)v14 + 7) = v6;
  *a2 = v14;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v17);
  }
  return v18;
}
