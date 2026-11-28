/*
 * XREFs of TcpComputeMssOption @ 0x14003BE20
 * Callers:
 *     TcpGetTcbConnectionObject @ 0x14013C1C0 (TcpGetTcbConnectionObject.c)
 *     TcpGetSynTcbConnectionObject @ 0x140160678 (TcpGetSynTcbConnectionObject.c)
 * Callees:
 *     IppFindInterfaceByRequest @ 0x140006310 (IppFindInterfaceByRequest.c)
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     IpNlpQueryPathInformation @ 0x14003AC10 (IpNlpQueryPathInformation.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppQueryInterface @ 0x1400B37D0 (IppQueryInterface.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpComputeMssOption(__int64 a1, _DWORD *a2, __int64 a3, char a4, char a5)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 (__fastcall *v9)(); // rax
  int v10; // eax
  int v11; // ebx
  __int64 v13; // rax
  __int64 (__fastcall *v14)(__int64); // rax
  int PathInformation; // eax
  __int64 InterfaceByRequest; // rax
  void *v17; // r11
  __int64 v18; // r10
  __int64 v19; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v20; // [rsp+28h] [rbp-D8h]
  _DWORD *v21; // [rsp+38h] [rbp-C8h]
  __int64 v22; // [rsp+40h] [rbp-C0h]
  _OWORD v23[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v24; // [rsp+68h] [rbp-98h]
  volatile signed __int64 *v25[18]; // [rsp+80h] [rbp-80h] BYREF

  if ( !a4 )
    return 0LL;
  if ( a5 )
  {
    memset(v25, 0, 0x88uLL);
    v19 = a3;
    v21 = 0LL;
    *((_QWORD *)&v20 + 1) = v25;
    v13 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)&v20 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64))(v13 + 80);
    if ( v14 == IpNlpQueryPathInformation )
      PathInformation = IpNlpQueryPathInformation((__int64)&v19);
    else
      PathInformation = v14((__int64)&v19);
    if ( PathInformation < 0 )
    {
      v11 = 1240;
      if ( *(_WORD *)(a1 + 24) != 23 )
        v11 = 556;
    }
    else
    {
      v11 = HIDWORD(v25[2]);
    }
    if ( v25[14] )
      InetDereferenceNextHopAf(a1, v25[14]);
  }
  else
  {
    v19 = *(_QWORD *)(a1 + 40);
    v7 = 0;
    v8 = *(_QWORD *)(a1 + 48);
    v20 = 0LL;
    v22 = 0LL;
    memset(v23, 0, sizeof(v23));
    v21 = a2;
    v24 = 0LL;
    v9 = *(__int64 (__fastcall **)())(v8 + 168);
    if ( v9 == IpNlpQueryInterface )
    {
      if ( a2 )
      {
        v10 = a2[92];
        if ( v10 )
          LODWORD(v23[0]) = v10 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 40LL);
      }
      else
      {
        InterfaceByRequest = IppFindInterfaceByRequest((__int64)&v19);
        if ( InterfaceByRequest )
        {
          IppQueryInterface(InterfaceByRequest, v23);
          v18 = *((_QWORD *)&v24 + 1);
          if ( !v21 )
            v18 = 0LL;
          *((_QWORD *)&v24 + 1) = v18;
          IppDereferenceInterface(v17);
        }
        else
        {
          v7 = -1073741275;
        }
      }
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(__int64 *, _OWORD *))v9)(&v19, v23);
    }
    if ( v7 < 0 )
    {
      v11 = 1240;
      if ( *(_WORD *)(a1 + 24) != 23 )
        v11 = 556;
    }
    else
    {
      v11 = v23[0];
    }
  }
  return (unsigned int)(v11 - 20);
}
