/*
 * XREFs of Ipv4pRegSyncInterfaceSubnetMaskChangeHandler
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d
 */

__int64 __fastcall Ipv4pRegSyncInterfaceSubnetMaskChangeHandler(__int64 a1, __int64 *a2, __int64 a3)
{
  NTSTATUS v3; // ebx
  __int64 v4; // rsi
  LPCWSTR v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rbp
  unsigned int v8; // eax
  unsigned __int8 v9; // dl
  unsigned __int32 v10; // r8d
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  unsigned __int16 v12; // dx
  struct in_addr Addr; // [rsp+50h] [rbp+18h] BYREF
  LPCWSTR Terminator; // [rsp+58h] [rbp+20h] BYREF

  Terminator = 0LL;
  v3 = 0;
  if ( a3 )
  {
    v4 = *a2;
    v5 = (LPCWSTR)(a3 + 12);
    v6 = 0;
    v7 = *(_QWORD *)(*a2 + 16);
    while ( 1 )
    {
      v8 = *(_DWORD *)(v4 + 28);
      if ( !*v5 )
      {
        break;
      }
      if ( v6 >= v8 )
      {
        v3 = STATUS_INVALID_PARAMETER;
        goto LABEL_12;
      }
      Addr = 0;
      v3 = RtlIpv4StringToAddressW(v5, 1u, &Terminator, &Addr);
      if ( v3 < 0 )
      {
        goto LABEL_12;
      }
      v9 = 0;
      v10 = _byteswap_ulong(Addr.S_un.S_addr);
      do
      {
        if ( !_bittest((const int *)&v10, (unsigned __int8)(31 - v9)) )
        {
          break;
        }
        ++v9;
      }
      while ( v9 < 0x20u );
      *(_BYTE *)(28LL * v6 + v7 + 16) = v9;
      if ( *Terminator )
      {
        goto LABEL_11;
      }
      ++v6;
      v3 = 0;
      v5 = Terminator + 1;
    }
    if ( v6 < v8 )
    {
LABEL_11:
      v3 = STATUS_UNSUCCESSFUL;
      goto LABEL_12;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      v12 = 13;
      goto LABEL_16;
    }
  }
  else
  {
LABEL_12:
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      v12 = 14;
LABEL_16:
      WPP_SF_d(v11->Logger, v12, (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v3);
    }
  }
  return (unsigned int)v3;
}
