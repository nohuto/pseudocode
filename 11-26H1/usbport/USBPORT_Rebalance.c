/*
 * XREFs of USBPORT_Rebalance @ 0x18002F3A0
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x180020480 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x18002F180 (USBPORT_FreeBandwidthUSB20.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USB2LIB_GetCMASK @ 0x18002EB7C (USB2LIB_GetCMASK.c)
 *     USB2LIB_GetSMASK @ 0x18002EC50 (USB2LIB_GetSMASK.c)
 *     USBPORT_RebalanceEndpoints @ 0x18002F62C (USBPORT_RebalanceEndpoints.c)
 */

__int64 __fastcall USBPORT_Rebalance(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  _QWORD *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rbx
  char SMASK; // r12
  char CMASK; // al
  int v12; // r8d
  int v13; // edx
  char v14; // cl
  __int64 *v15; // rax
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 result; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v22; // [rsp+28h] [rbp-28h]
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v24; // [rsp+38h] [rbp-18h]
  __int64 v25; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v26; // [rsp+48h] [rbp-8h]

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v4 = *(_QWORD *)(a1 + 64);
  v24 = &v23;
  v23 = (__int64)&v23;
  v22 = &v21;
  v21 = (__int64)&v21;
  v26 = &v25;
  v25 = (__int64)&v25;
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32);
    v6 = *(_QWORD *)(v4 + 40);
    v5 *= 32LL;
    *(_DWORD *)(v5 + v6) = 1044533810;
    *(_QWORD *)(v5 + v6 + 8) = 0LL;
    *(_QWORD *)(v5 + v6 + 16) = 0LL;
    *(_QWORD *)(v5 + v6 + 24) = 0LL;
  }
  while ( 1 )
  {
    v7 = (_QWORD *)*a2;
    if ( (_QWORD *)*a2 == a2 )
      break;
    if ( (_QWORD *)v7[1] != a2 || (v8 = *v7, *(_QWORD **)(*v7 + 8LL) != v7) )
LABEL_26:
      __fastfail(3u);
    *a2 = v8;
    *(_QWORD *)(v8 + 8) = a2;
    USBPORT_AssertSig((ULONG_PTR)(v7 - 45), *((_DWORD *)v7 - 86), 0x50456368u);
    v9 = v7[17];
    *v7 = 0LL;
    v7[1] = 0LL;
    SMASK = USB2LIB_GetSMASK(v9);
    CMASK = USB2LIB_GetCMASK(v9);
    v12 = *((_DWORD *)v7 + 21);
    v13 = *(unsigned __int8 *)(v9 + 46);
    v14 = *(_BYTE *)(v9 + 44);
    if ( v12 )
    {
      if ( v12 == 3
        && (SMASK != *((_BYTE *)v7 + 124)
         || CMASK != *((_BYTE *)v7 + 125)
         || v13 != *((_DWORD *)v7 + 20)
         || v14 != *((_BYTE *)v7 + 70)) )
      {
        if ( v14 == *((_BYTE *)v7 + 70) && v13 == *((_DWORD *)v7 + 20) )
        {
          v15 = v24;
          if ( (__int64 *)*v24 != &v23 )
            goto LABEL_26;
          *v7 = &v23;
          v7[1] = v15;
          *v15 = (__int64)v7;
          v24 = v7;
        }
        else
        {
          v16 = v22;
          if ( (__int64 *)*v22 != &v21 )
            goto LABEL_26;
          *v7 = &v21;
          v7[1] = v16;
          *v16 = (__int64)v7;
          v22 = v7;
        }
      }
    }
    else if ( (SMASK != *((_BYTE *)v7 + 124)
            || CMASK != *((_BYTE *)v7 + 125)
            || v13 != *((_DWORD *)v7 + 20)
            || v14 != *((_BYTE *)v7 + 70))
           && v14 == *((_BYTE *)v7 + 70)
           && v13 == *((_DWORD *)v7 + 20) )
    {
      v17 = v26;
      if ( (__int64 *)*v26 != &v25 )
        goto LABEL_26;
      *v7 = &v25;
      v7[1] = v17;
      *v17 = (__int64)v7;
      v26 = v7;
    }
  }
  USBPORT_RebalanceEndpoints(a1, &v21);
  USBPORT_RebalanceEndpoints(a1, &v23);
  result = USBPORT_RebalanceEndpoints(a1, &v25);
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32);
    result = *(_QWORD *)(v19 + 40);
    v20 *= 32LL;
    *(_DWORD *)(v20 + result) = 1010979378;
    *(_QWORD *)(v20 + result + 8) = 0LL;
    *(_QWORD *)(v20 + result + 16) = 0LL;
    *(_QWORD *)(v20 + result + 24) = 0LL;
  }
  return result;
}
