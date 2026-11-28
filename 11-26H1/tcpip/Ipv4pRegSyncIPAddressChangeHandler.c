/*
 * XREFs of Ipv4pRegSyncIPAddressChangeHandler @ 0x14012D4B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 */

__int64 __fastcall Ipv4pRegSyncIPAddressChangeHandler(__int64 a1, __int64 *a2, __int64 a3)
{
  unsigned int v3; // r14d
  NTSTATUS v5; // ebx
  const WCHAR *v6; // r13
  unsigned int v7; // esi
  const WCHAR *i; // rcx
  unsigned __int64 v9; // rax
  unsigned int v10; // r8d
  __int64 Pool2; // rax
  __int64 v12; // r8
  __int64 v13; // rdi
  unsigned int v14; // edx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // ebp
  struct in_addr Addr; // [rsp+68h] [rbp+10h] BYREF
  LPCWSTR Terminator; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  Addr = 0;
  v5 = 0;
  Terminator = 0LL;
  if ( !a3 )
    goto LABEL_26;
  v6 = (const WCHAR *)(a3 + 12);
  v7 = 0;
  for ( i = (const WCHAR *)(a3 + 12); *i; i = Terminator + 1 )
  {
    v5 = RtlIpv4StringToAddressW(i, 1u, &Terminator, &Addr);
    if ( v5 < 0 )
      goto LABEL_26;
    if ( *Terminator )
    {
      v5 = -1073741823;
      goto LABEL_26;
    }
    ++v7;
  }
  if ( !v7 )
    goto LABEL_26;
  v9 = 16LL * v7;
  if ( v9 > 0xFFFFFFFF
    || (unsigned int)v9 >= 0xFFFFFFE0
    || 28 * (unsigned __int64)v7 > 0xFFFFFFFF
    || (v10 = 28 * v7 + v9 + 32, v10 < (int)v9 + 32) )
  {
    v5 = -1073741675;
LABEL_26:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids,
        (unsigned int)v5);
    }
    *a2 = 0LL;
    return (unsigned int)v5;
  }
  Pool2 = ExAllocatePool2(64LL, v10, 1718177865LL);
  v13 = Pool2;
  if ( !Pool2 )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"IPv4 registry sync args (IPNG)");
    v5 = -1073741670;
    goto LABEL_26;
  }
  v14 = 0;
  v15 = Pool2 + 16 * (v7 + 2LL);
  do
  {
    v16 = v14++;
    v17 = 28 * v16;
    *(_QWORD *)(v15 + v17) = -1LL;
    *(_DWORD *)(v15 + v17 + 8) = 16;
    *(_DWORD *)(v15 + v17 + 12) = 16;
    *(_WORD *)(v15 + v17 + 16) = -1;
    *(_DWORD *)(v15 + v17 + 20) = -1;
    *(_WORD *)(v15 + v17 + 24) = -1;
  }
  while ( v14 < v7 );
  do
  {
    v18 = RtlIpv4StringToAddressW(v6, 1u, &Terminator, (struct in_addr *)(v13 + 40 + 16LL * v3++));
    v6 = Terminator + 1;
    v19 = v18;
  }
  while ( v3 < v7 );
  *(_DWORD *)(v13 + 8) = 16;
  *(_QWORD *)v13 = v13 + 32;
  *(_DWORD *)(v13 + 24) = 28;
  *(_QWORD *)(v13 + 16) = v15;
  *(_DWORD *)(v13 + 28) = v7;
  *a2 = v13;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v18);
  }
  return v19;
}
