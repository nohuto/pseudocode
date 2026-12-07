/*
 * XREFs of IppFindNextHopInFwdCacheOrRouteTable
 * Callers:
 *     IpFlcReceivePreValidatedPackets
 *     IppDispatchReceivePacketHelper
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     INETADDR_SETSOCKADDR
 *     IppAddressFromNextHop
 *     IppCreateForwardPath
 *     IppFindNextHopAtDpc
 *     IppFindNextHopInForwardPathSet
 *     IppLogRouteLookupEvent
 *     McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

__int64 __fastcall IppFindNextHopInFwdCacheOrRouteTable(__int64 a1, _QWORD *a2, __int64 a3, const void *a4, int a5)
{
  __int64 v5; // rax
  void *v8; // r15
  _QWORD *v9; // rsi
  int v10; // edx
  unsigned int v11; // eax
  int v12; // edx
  _DWORD *v13; // rbx
  char v14; // cl
  int v15; // ebx
  int v16; // r8d
  bool v17; // r13
  unsigned int v18; // edi
  const void *v19; // rdx
  __int64 result; // rax
  __int64 v21; // r15
  unsigned int v22; // r13d
  int v23; // ecx
  __int128 *v24; // r8
  __int128 *Hop; // r8
  ADDRESS_FAMILY v26; // di
  UCHAR v27; // al
  __int64 v28; // rcx
  __int64 v29; // r8
  char v30; // r9
  __int64 v31; // rdi
  __int128 *v32; // rax
  __int64 v33; // r9
  __int64 v34; // [rsp+38h] [rbp-250h]
  int v35; // [rsp+70h] [rbp-218h]
  __int128 *v36; // [rsp+78h] [rbp-210h] BYREF
  int v37; // [rsp+80h] [rbp-208h] BYREF
  int v38; // [rsp+84h] [rbp-204h]
  int v39; // [rsp+88h] [rbp-200h]
  int NextHopAtDpc; // [rsp+8Ch] [rbp-1FCh]
  int v41; // [rsp+90h] [rbp-1F8h]
  __int128 *v42; // [rsp+98h] [rbp-1F0h]
  __int128 v43; // [rsp+A0h] [rbp-1E8h] BYREF
  sockaddr v44[8]; // [rsp+B0h] [rbp-1D8h] BYREF
  sockaddr v45[8]; // [rsp+130h] [rbp-158h] BYREF
  sockaddr a[8]; // [rsp+1B0h] [rbp-D8h] BYREF

  v5 = *a2;
  v37 = 0;
  v36 = (__int128 *)a3;
  v8 = (void *)a3;
  v9 = a2;
  v10 = (*(__int64 (__fastcall **)(const void *))(*(_QWORD *)(v5 + 40) + 168LL))(a4);
  v11 = v10 & 0xF;
  v12 = v10 << 28;
  if ( v11 <= 1 )
  {
    v13 = v9 + 1;
  }
  else if ( v11 >= 0xE )
  {
    v13 = (_DWORD *)*v9;
  }
  else
  {
    v13 = (_DWORD *)v9 + (v11 | 0xC0LL);
  }
  v14 = *((_BYTE *)v9 + 392);
  v15 = v12 | *v13 & 0xFFFFFFF;
  if ( (v14 & 0x50) != 0 )
  {
    v16 = 0;
  }
  else
  {
    v16 = *((_DWORD *)v9 + 2);
  }
  v35 = v16;
  v17 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 19724LL) && (v14 & 0x10) != 0;
  v18 = *((_DWORD *)v9 + 253);
  if ( a5 == 1 )
  {
    v19 = v8;
    if ( !v17 )
    {
      v19 = 0LL;
    }
    result = IppFindNextHopInForwardPathSet(a1, v19, a4, v15, v18, 0, v16);
    v21 = result;
    if ( result )
    {
      if ( (unk_140236825 & 0x20) != 0 )
      {
        v32 = v36;
        v33 = (__int64)v9;
        if ( !v35 )
        {
          v33 = 0LL;
        }
        LOBYTE(v34) = 0;
        if ( (v9[49] & 0x10) == 0 )
        {
          v32 = 0LL;
        }
        IppLogRouteLookupEvent(a1, "IppFindNextHopInForwardPathSet", a4, v32, v33, v18, v21, v34, 0, 0);
        return v21;
      }
      return result;
    }
    v8 = v36;
  }
  if ( (v9[49] & 0x50) != 0 && (unsigned int)(a5 - 3) > 1 )
  {
    LODWORD(v9) = 0;
    v39 = 1;
  }
  else
  {
    v39 = 0;
  }
  v36 = 0LL;
  if ( !v17 )
  {
    v8 = 0LL;
  }
  v22 = v18 & 0xFFFFFFFE;
  if ( (v18 & 0xFFFFFFFE) == 0 || (v18 & 1) == 0 )
  {
    v22 = v18;
  }
  NextHopAtDpc = IppFindNextHopAtDpc(
                   a1,
                   (_DWORD)a4,
                   (_DWORD)v8,
                   (_DWORD)v9,
                   v15,
                   v22,
                   0,
                   0LL,
                   (__int64)&v36,
                   (__int64)&v37,
                   0LL);
  if ( (unk_140236825 & 0x20) != 0 )
  {
    v41 = v37;
    v42 = v36;
    memset(v45, 0, sizeof(v45));
    memset(a, 0, sizeof(a));
    memset(v44, 0, sizeof(v44));
    v23 = 2;
    if ( *(int **)(a1 + 40) != &Ipv4Global )
    {
      LOWORD(v23) = 23;
    }
    v38 = v23;
    v43 = 0LL;
    INETADDR_SETSOCKADDR(v23, a, a4, scopeid_unspecified, 0);
    v24 = &v43;
    if ( v8 )
    {
      v24 = (__int128 *)v8;
    }
    INETADDR_SETSOCKADDR(v38, v45, v24, scopeid_unspecified, 0);
    if ( v42 )
    {
      Hop = (__int128 *)IppAddressFromNextHop((__int64)v42);
    }
    else
    {
      Hop = &v43;
    }
    v26 = v38;
    INETADDR_SETSOCKADDR(v38, v44, Hop, scopeid_unspecified, 0);
    if ( (unk_140236825 & 0x20) != 0 )
    {
      v27 = SOCKADDR_SIZE(v26);
      McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer(
        v28,
        v27,
        v29,
        "IppFindNextHopInFwdCacheOrRouteTable",
        v27,
        (__int64)a,
        (__int64)v45,
        v29,
        v22,
        v39,
        v41,
        v30,
        (__int64)v44,
        NextHopAtDpc);
    }
  }
  v31 = (__int64)v36;
  if ( !v36 )
  {
    return 0LL;
  }
  if ( a5 == 1 )
  {
    IppCreateForwardPath(a1, v8, a4, v15, v22, 0, v35, (__int64)v36);
  }
  return v31;
}
