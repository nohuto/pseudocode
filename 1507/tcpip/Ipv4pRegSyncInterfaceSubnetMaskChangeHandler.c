/*
 * XREFs of Ipv4pRegSyncInterfaceSubnetMaskChangeHandler @ 0x1C0176570
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceSubnetMaskChangeHandler(__int64 a1, __int64 *a2, __int64 a3)
{
  NTSTATUS v3; // ebx
  __int64 v4; // rbp
  const WCHAR *v5; // rax
  unsigned int v6; // esi
  __int64 v7; // r14
  UCHAR s_b1; // di
  struct in_addr v9; // edx
  TraceLoggingHProvider v10; // rcx
  unsigned __int16 v11; // dx
  struct in_addr Addr; // [rsp+60h] [rbp+18h] BYREF
  LPCWSTR Terminator; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  if ( !a3 )
    goto LABEL_19;
  v4 = *a2;
  v5 = (const WCHAR *)(a3 + 12);
  v6 = 0;
  v7 = *(_QWORD *)(*a2 + 16);
  if ( *(_WORD *)(a3 + 12) )
  {
    s_b1 = Addr.S_un.S_un_b.s_b1;
    while ( v6 < *(_DWORD *)(v4 + 28) )
    {
      v3 = RtlIpv4StringToAddressW(v5, 1u, &Terminator, &Addr);
      if ( v3 >= 0 )
      {
        s_b1 = 0;
        v9 = (struct in_addr)_byteswap_ulong(Addr.S_un.S_addr);
        Addr = v9;
        do
        {
          if ( !_bittest((const int *)&v9, (unsigned __int8)(31 - s_b1)) )
            break;
          ++s_b1;
        }
        while ( s_b1 < 0x20u );
        v3 = 0;
      }
      if ( v3 < 0 )
        goto LABEL_19;
      *(_BYTE *)(28LL * v6 + v7 + 16) = s_b1;
      if ( *Terminator )
        goto LABEL_18;
      v5 = Terminator + 1;
      ++v6;
      if ( !Terminator[1] )
        goto LABEL_13;
    }
    v3 = -1073741811;
LABEL_19:
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      v11 = 14;
      goto LABEL_23;
    }
    return (unsigned int)v3;
  }
LABEL_13:
  if ( v6 < *(_DWORD *)(v4 + 28) )
  {
LABEL_18:
    v3 = -1073741823;
    goto LABEL_19;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    v11 = 13;
LABEL_23:
    WPP_SF_d(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_a281582db0a42b79f7409c81166aa946_Traceguids, v3);
  }
  return (unsigned int)v3;
}
