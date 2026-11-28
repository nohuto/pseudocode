/*
 * XREFs of InetInspectSetBindEndpointInterface @ 0x1C011838C
 * Callers:
 *     WfpAlepSetBindIfListOnEndpoint @ 0x1C0143E5C (WfpAlepSetBindIfListOnEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

__int64 __fastcall InetInspectSetBindEndpointInterface(int a1, __int64 a2, __int16 a3, unsigned int a4)
{
  __int64 v4; // r14
  int v6; // ebx
  __int64 (__fastcall **v7)(); // rdi
  TraceLoggingHProvider v8; // rcx
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(); // rax
  TraceLoggingHProvider v11; // rcx
  __int64 v12; // rdx
  unsigned __int32 v13; // eax
  _QWORD v15[10]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int32 v16; // [rsp+B0h] [rbp+30h] BYREF
  int v17; // [rsp+B8h] [rbp+38h] BYREF
  unsigned int v18; // [rsp+C8h] [rbp+48h] BYREF

  v18 = a4;
  v4 = *(_QWORD *)(a2 + 8);
  memset(v15, 0, sizeof(v15));
  v17 = 0;
  v16 = 0;
  switch ( a1 )
  {
    case 1:
      v7 = (__int64 (__fastcall **)())&TcpTlProviderEndpointDispatch;
      break;
    case 4:
      v7 = UdpTlProviderEndpointDispatch;
      break;
    case 5:
      v7 = RawTlProviderEndpointDispatch;
      break;
    default:
      return (unsigned int)-1073741811;
  }
  v15[5] = 4LL;
  LODWORD(v15[2]) = 1;
  v15[4] = &v17;
  LODWORD(v15[3]) = 28;
  if ( a3 == 2 )
    HIDWORD(v15[2]) = 0;
  else
    HIDWORD(v15[2]) = 41;
  v15[0] = RawNlClientAddInterface;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD *))v7[1])(v4, v15);
  if ( v6 >= 0 )
  {
    v10 = v7[1];
    v17 = 1;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD *))v10)(v4, v15);
    if ( v6 >= 0 )
    {
      memset(v15, 0, sizeof(v15));
      v15[5] = 4LL;
      v15[4] = &v18;
      LODWORD(v15[2]) = 1;
      LODWORD(v15[3]) = 29;
      if ( a3 == 2 )
        HIDWORD(v15[2]) = 0;
      else
        HIDWORD(v15[2]) = 41;
      v15[0] = RawNlClientAddInterface;
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD *))v7[1])(v4, v15);
      if ( v6 >= 0 )
      {
        memset(v15, 0, sizeof(v15));
        v13 = v18;
        if ( a3 == 2 )
          v13 = _byteswap_ulong(v18);
        v16 = v13;
        v15[4] = &v16;
        v15[5] = 4LL;
        LODWORD(v15[2]) = 1;
        LODWORD(v15[3]) = 31;
        if ( a3 == 2 )
          HIDWORD(v15[2]) = 0;
        else
          HIDWORD(v15[2]) = 41;
        v15[0] = RawNlClientAddInterface;
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD *))v7[1])(v4, v15);
        if ( v6 >= 0 )
          return (unsigned int)v6;
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          return (unsigned int)v6;
        }
        v12 = 17LL;
      }
      else
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          return (unsigned int)v6;
        }
        v12 = 16LL;
      }
      WPP_SF_Dd(*((_QWORD *)v11 + 3), v12, &WPP_d2aa0b8137b38413f84139276a7b5dc8_Traceguids, v18, v6);
      return (unsigned int)v6;
    }
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v9 = 15LL;
      goto LABEL_16;
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v9 = 14LL;
LABEL_16:
      WPP_SF_d(*((_QWORD *)v8 + 3), v9, &WPP_d2aa0b8137b38413f84139276a7b5dc8_Traceguids, (unsigned int)v6);
    }
  }
  return (unsigned int)v6;
}
