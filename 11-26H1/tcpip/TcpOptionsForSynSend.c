/*
 * XREFs of TcpOptionsForSynSend @ 0x14003BFE0
 * Callers:
 *     TcpSynTcbSend @ 0x14002AD5C (TcpSynTcbSend.c)
 *     TcpSegmentTcbSend @ 0x14004E9C0 (TcpSegmentTcbSend.c)
 * Callees:
 *     IppFindInterfaceByRequest @ 0x140006310 (IppFindInterfaceByRequest.c)
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     IpNlpQueryPathInformation @ 0x14003AC10 (IpNlpQueryPathInformation.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppQueryInterface @ 0x1400B37D0 (IppQueryInterface.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpOptionsForSynSend(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        unsigned __int8 a5,
        char a6,
        char a7,
        _DWORD *a8,
        unsigned __int64 a9,
        char a10,
        unsigned int a11,
        unsigned int a12,
        unsigned __int8 *a13)
{
  __int64 v14; // rbx
  __int64 v17; // rax
  int v18; // esi
  __int64 (__fastcall *v19)(); // rax
  int v20; // edx
  int v21; // esi
  __int64 result; // rax
  __int64 (__fastcall *v23)(__int64); // rax
  int PathInformation; // eax
  __int64 InterfaceByRequest; // rax
  void *v26; // r11
  __int64 v27; // r10
  _BYTE v28[24]; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD *v29; // [rsp+40h] [rbp-C8h]
  _BYTE v30[40]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v31; // [rsp+70h] [rbp-98h]
  volatile signed __int64 *v32[18]; // [rsp+88h] [rbp-80h] BYREF

  v14 = a2 + 20;
  if ( a3 )
  {
    if ( a7 )
    {
      memset(v32, 0, 0x88uLL);
      *(_OWORD *)v28 = a9;
      v29 = 0LL;
      *(_QWORD *)&v28[16] = v32;
      v23 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 48) + 80LL);
      if ( v23 == IpNlpQueryPathInformation )
        PathInformation = IpNlpQueryPathInformation((__int64)v28);
      else
        PathInformation = v23((__int64)v28);
      if ( PathInformation < 0 )
      {
        v21 = 1240;
        if ( *(_WORD *)(a1 + 24) != 23 )
          v21 = 556;
      }
      else
      {
        v21 = HIDWORD(v32[2]);
      }
      if ( v32[14] )
        InetDereferenceNextHopAf(a1, v32[14]);
    }
    else
    {
      *(_QWORD *)v28 = *(_QWORD *)(a1 + 40);
      v17 = *(_QWORD *)(a1 + 48);
      v18 = 0;
      *(_OWORD *)&v28[8] = 0LL;
      memset(v30, 0, sizeof(v30));
      v29 = a8;
      v31 = 0LL;
      v19 = *(__int64 (__fastcall **)())(v17 + 168);
      if ( v19 == IpNlpQueryInterface )
      {
        if ( a8 )
        {
          v20 = a8[92];
          if ( v20 )
            *(_DWORD *)&v30[8] = v20 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a8 + 40LL) + 40LL);
        }
        else
        {
          InterfaceByRequest = IppFindInterfaceByRequest((__int64)v28);
          if ( InterfaceByRequest )
          {
            IppQueryInterface(InterfaceByRequest, &v30[8]);
            v27 = *((_QWORD *)&v31 + 1);
            if ( !v29 )
              v27 = 0LL;
            *((_QWORD *)&v31 + 1) = v27;
            IppDereferenceInterface(v26);
          }
          else
          {
            v18 = -1073741275;
          }
        }
      }
      else
      {
        v18 = ((__int64 (__fastcall *)(_BYTE *, _BYTE *))v19)(v28, &v30[8]);
      }
      if ( v18 < 0 )
      {
        v21 = 1240;
        if ( *(_WORD *)(a1 + 24) != 23 )
          v21 = 556;
      }
      else
      {
        v21 = *(_DWORD *)&v30[8];
      }
    }
    if ( v21 != 20 )
    {
      *(_BYTE *)v14 = 2;
      v14 = a2 + 24;
      *(_WORD *)(a2 + 22) = __ROR2__(v21 - 20, 8);
      *(_BYTE *)(a2 + 21) = 4;
    }
  }
  if ( a4 )
  {
    *(_WORD *)v14 = 769;
    *(_BYTE *)(v14 + 3) = a10;
    *(_BYTE *)(v14 + 2) = 3;
    v14 += 4LL;
  }
  result = a5;
  if ( a5 != a6 )
  {
    *(_WORD *)v14 = 257;
    v14 += 2LL;
  }
  if ( a5 )
  {
    *(_WORD *)v14 = 516;
    v14 += 2LL;
  }
  if ( a6 )
  {
    *(_DWORD *)(v14 + 2) = _byteswap_ulong(a11);
    result = _byteswap_ulong(a12);
    *(_DWORD *)(v14 + 6) = result;
    *(_WORD *)v14 = 2568;
    v14 += 10LL;
  }
  if ( a13 )
  {
    *(_WORD *)v14 = 546;
    if ( *a13 )
    {
      *(_BYTE *)(v14 + 1) = *a13 + 2;
      memmove((void *)(v14 + 2), a13 + 1, *a13);
      result = *a13 + 2LL;
      v14 += result;
    }
    else
    {
      v14 += 2LL;
    }
  }
  if ( (v14 & 1) != 0 )
    *(_BYTE *)v14++ = 1;
  if ( (v14 & 2) != 0 )
    *(_WORD *)v14 = 257;
  return result;
}
