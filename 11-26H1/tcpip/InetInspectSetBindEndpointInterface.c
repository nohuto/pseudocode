/*
 * XREFs of InetInspectSetBindEndpointInterface @ 0x140157250
 * Callers:
 *     WfpAlepSetBindIfListOnEndpoint @ 0x1401571F8 (WfpAlepSetBindIfListOnEndpoint.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall InetInspectSetBindEndpointInterface(int a1, __int64 a2, __int16 a3, unsigned int a4)
{
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  __int64 (__fastcall **v10)(); // rsi
  __int64 (__fastcall *v11)(__int64, _QWORD *); // rdi
  __int64 v12; // r15
  PDEVICE_OBJECT v13; // rcx
  unsigned __int16 v14; // dx
  PDEVICE_OBJECT v15; // rcx
  unsigned __int16 v16; // dx
  unsigned __int32 v17; // eax
  _QWORD v19[10]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int32 v20; // [rsp+C0h] [rbp+40h] BYREF
  int v21; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v22; // [rsp+D8h] [rbp+58h] BYREF

  v22 = a4;
  memset(v19, 0, sizeof(v19));
  v21 = 0;
  v20 = 0;
  v7 = a1 - 1;
  if ( v7 )
  {
    v8 = v7 - 3;
    if ( v8 )
    {
      if ( v8 != 1 )
        return (unsigned int)-1073741811;
      v10 = &off_1401E0308;
      v11 = (__int64 (__fastcall *)(__int64, _QWORD *))RawTlProviderIoControlEndpoint;
    }
    else
    {
      v10 = &off_1401E00C0;
      v11 = (__int64 (__fastcall *)(__int64, _QWORD *))UdpTlProviderIoControlEndpoint;
    }
  }
  else
  {
    v10 = &off_1401E00A8;
    v11 = (__int64 (__fastcall *)(__int64, _QWORD *))TcpTlEndpointIoControlEndpoint;
  }
  v12 = *(_QWORD *)(a2 + 8);
  v19[4] = &v21;
  v19[5] = 4LL;
  LODWORD(v19[2]) = 1;
  LODWORD(v19[3]) = 28;
  HIDWORD(v19[2]) = a3 != 2 ? 0x29 : 0;
  v19[0] = RawNlClientAddInterface;
  v9 = v11(v12, v19);
  if ( v9 >= 0 )
  {
    v21 = 1;
    v9 = v11(v12, v19);
    if ( v9 >= 0 )
    {
      memset(v19, 0, sizeof(v19));
      v19[5] = 4LL;
      v19[4] = &v22;
      LODWORD(v19[3]) = 29;
      LODWORD(v19[2]) = 1;
      HIDWORD(v19[2]) = a3 != 2 ? 0x29 : 0;
      v19[0] = RawNlClientAddInterface;
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD *))*v10)(v12, v19);
      if ( v9 >= 0 )
      {
        memset(v19, 0, sizeof(v19));
        v17 = v22;
        if ( a3 == 2 )
          v17 = _byteswap_ulong(v22);
        v20 = v17;
        v19[5] = 4LL;
        LODWORD(v19[2]) = 1;
        LODWORD(v19[3]) = 31;
        v19[4] = &v20;
        HIDWORD(v19[2]) = a3 != 2 ? 0x29 : 0;
        v19[0] = RawNlClientAddInterface;
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD *))*v10)(v12, v19);
        if ( v9 >= 0 )
          return (unsigned int)v9;
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          return (unsigned int)v9;
        }
        v16 = 17;
      }
      else
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          return (unsigned int)v9;
        }
        v16 = 16;
      }
      WPP_SF_Dd(*((_QWORD *)v15 + 3), v16, (__int64)&WPP_65d7dd570e463c3899c619bdc3bfe32b_Traceguids, v22, v9);
      return (unsigned int)v9;
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v14 = 15;
      goto LABEL_13;
    }
  }
  else
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v14 = 14;
LABEL_13:
      WPP_SF_d(*((_QWORD *)v13 + 3), v14, (__int64)&WPP_65d7dd570e463c3899c619bdc3bfe32b_Traceguids, v9);
    }
  }
  return (unsigned int)v9;
}
