/*
 * XREFs of USBPORT_AllocateBandwidthUSB20 @ 0x180020480
 * Callers:
 *     MPx_AllocateBandwidth @ 0x180020070 (MPx_AllocateBandwidth.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceEndpoint @ 0x18001C734 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x18001D020 (USBPORT_ReferenceEndpoint.c)
 *     ConvertBtoHFrame @ 0x18002E7D4 (ConvertBtoHFrame.c)
 *     USB2LIB_AllocUsb2BusTime @ 0x18002E9E4 (USB2LIB_AllocUsb2BusTime.c)
 *     USB2LIB_GetCMASK @ 0x18002EB7C (USB2LIB_GetCMASK.c)
 *     USB2LIB_GetSMASK @ 0x18002EC50 (USB2LIB_GetSMASK.c)
 *     USBPORT_LockUSB2bw @ 0x18002F334 (USBPORT_LockUSB2bw.c)
 *     USBPORT_Rebalance @ 0x18002F3A0 (USBPORT_Rebalance.c)
 *     USBPORT_SelectOrdinal @ 0x18002F7A8 (USBPORT_SelectOrdinal.c)
 *     USBPORT_UnLockUSB2bw @ 0x18002F850 (USBPORT_UnLockUSB2bw.c)
 */

__int64 __fastcall USBPORT_AllocateBandwidthUSB20(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  _LIST_ENTRY ***v8; // r12
  unsigned int v9; // ebx
  int v10; // eax
  bool v11; // zf
  int v12; // eax
  int v13; // ecx
  int v14; // ecx
  _QWORD *Pool2; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  signed __int32 v18; // eax
  unsigned int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  unsigned __int8 v24; // al
  unsigned int v25; // r10d
  __int64 v26; // r13
  __int64 *v27; // r8
  unsigned int v28; // r9d
  __int64 *v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdi
  int v33; // esi
  char SMASK; // bl
  char CMASK; // al
  char v36; // cl
  unsigned int v37; // edx
  __int64 v38; // rcx
  signed __int32 v39; // eax
  unsigned int v40; // edx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v47; // [rsp+40h] [rbp-20h] BYREF
  int v48; // [rsp+48h] [rbp-18h]
  __int64 v49; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v50; // [rsp+58h] [rbp-8h]
  int v51; // [rsp+A0h] [rbp+40h] BYREF
  char v52; // [rsp+A8h] [rbp+48h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v47 = 0LL;
  v48 = 0;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  *(_DWORD *)(a2 + 440) = 0;
  v5 = *(_QWORD *)(a1 + 64);
  v50 = &v49;
  v49 = (__int64)&v49;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32);
    v7 = *(_QWORD *)(v5 + 40);
    v6 *= 32LL;
    *(_DWORD *)(v6 + v7) = 1463956065;
    *(_QWORD *)(v6 + v7 + 8) = a2;
    *(_QWORD *)(v6 + v7 + 16) = 0LL;
    *(_QWORD *)(v6 + v7 + 24) = 0LL;
  }
  v8 = (_LIST_ENTRY ***)(a2 + 568);
  v9 = USBPORT_ReferenceEndpoint(a1, a2, (_QWORD *)(a2 + 568), a2, 846549061);
  if ( (v9 & 0xC0000000) != 0xC0000000 )
  {
    if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
    {
      USBPORT_DereferenceEndpoint(a1, *v8);
      return 0;
    }
    v10 = *(_DWORD *)(a2 + 444);
    if ( v10 == 2 || v10 == 1 )
    {
      *(_DWORD *)(a2 + 440) = 0;
      return 0;
    }
    USBPORT_LockUSB2bw(a1, a2);
    v11 = *(_DWORD *)(a2 + 444) == 3;
    v48 = *(unsigned __int8 *)(a2 + 430);
    if ( v11 )
      LOBYTE(v47) = 1;
    v12 = *(unsigned __int16 *)(a2 + 428);
    v13 = *(_DWORD *)(a2 + 432);
    BYTE2(v47) = *(_DWORD *)(a2 + 448) != 0;
    HIDWORD(v47) = v12;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 == 1 )
          BYTE1(v47) = 2;
      }
      else
      {
        BYTE1(v47) = 1;
      }
    }
    else
    {
      BYTE1(v47) = 0;
    }
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 240LL, 1885500277LL);
    if ( Pool2 )
    {
      LODWORD(v16) = 0;
      if ( *(_QWORD *)(a2 + 64) )
      {
        v17 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v17 + 40) )
        {
          v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 24), 0xFFFFFFFF);
          v19 = *(_DWORD *)(v17 + 32);
          v20 = *(_QWORD *)(v17 + 40);
          v21 = 32LL * ((v18 - 1) & v19);
          *(_DWORD *)(v21 + v20) = 843199073;
          *(_QWORD *)(v21 + v20 + 8) = a2;
          *(_QWORD *)(v21 + v20 + 16) = 0LL;
          *(_QWORD *)(v21 + v20 + 24) = *(_QWORD *)(a2 + 64);
        }
        USBPORT_AssertSig(*(_QWORD *)(a2 + 64), **(_DWORD **)(a2 + 64), 0x54546368u);
        v16 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 88LL);
      }
      v22 = *(_QWORD *)(a2 + 496);
      v23 = *(_QWORD *)(v2 + 5264);
      v51 = 30;
      v24 = USB2LIB_AllocUsb2BusTime(v23, v16, v22, (unsigned int)&v47, a2, (__int64)Pool2, (__int64)&v51);
      v25 = v51;
      v26 = v24;
      if ( v51 )
      {
        v27 = v50;
        v28 = 0;
        do
        {
          v29 = (__int64 *)(Pool2[v28] + 360LL);
          if ( (__int64 *)*v27 != &v49 )
            __fastfail(3u);
          *(_QWORD *)(Pool2[v28] + 368LL) = v27;
          *v29 = (__int64)&v49;
          ++v28;
          *v27 = (__int64)v29;
          v27 = v29;
          v50 = v29;
        }
        while ( v28 < v25 );
      }
      ExFreePoolWithTag(Pool2, 0x70627375u);
      if ( (_BYTE)v26 )
      {
        v32 = *(_QWORD *)(a2 + 496);
        v33 = *(unsigned __int8 *)(v32 + 46);
        LOBYTE(v30) = *(_BYTE *)(v32 + 47);
        LOBYTE(v31) = *(_BYTE *)(v32 + 46);
        ConvertBtoHFrame(v31, v30, &v52, &v51);
        SMASK = USB2LIB_GetSMASK(v32);
        CMASK = USB2LIB_GetCMASK(v32);
        v36 = *(_BYTE *)(v32 + 44);
        v37 = (unsigned __int16)*(_DWORD *)(v32 + 40);
        *(_BYTE *)(a2 + 485) = CMASK;
        *(_BYTE *)(a2 + 430) = v36;
        *(_DWORD *)(a2 + 440) = v33;
        *(_BYTE *)(a2 + 484) = SMASK;
        *(_DWORD *)(a2 + 436) = 8 * v37;
        if ( v37 >= 0x243 )
          *(_DWORD *)(a2 + 32) |= 0x80u;
        v9 = 0;
      }
      else
      {
        v9 = -1073741823;
      }
      v38 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v38 + 40) )
      {
        v39 = _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 24), 0xFFFFFFFF);
        v40 = *(_DWORD *)(v38 + 32);
        v41 = *(_QWORD *)(v38 + 40);
        v42 = 32LL * ((v39 - 1) & v40);
        *(_DWORD *)(v42 + v41) = 1112683105;
        *(_QWORD *)(v42 + v41 + 8) = 0LL;
        *(_QWORD *)(v42 + v41 + 16) = &v49;
        *(_QWORD *)(v42 + v41 + 24) = v26;
      }
      USBPORT_Rebalance(a1, &v49);
      *(_DWORD *)(a2 + 492) = USBPORT_SelectOrdinal(a1, a2);
      if ( (v9 & 0xC0000000) == 0xC0000000 )
        USBPORT_DereferenceEndpoint(a1, *v8);
    }
    else
    {
      v43 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v43 + 40) )
      {
        v44 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32);
        v45 = *(_QWORD *)(v43 + 40);
        v44 *= 32LL;
        *(_DWORD *)(v44 + v45) = 826421857;
        *(_QWORD *)(v44 + v45 + 8) = a2;
        *(_QWORD *)(v44 + v45 + 16) = 0LL;
        *(_QWORD *)(v44 + v45 + 24) = 0LL;
      }
      USBPORT_DereferenceEndpoint(a1, *v8);
      v9 = -1073741670;
    }
    USBPORT_UnLockUSB2bw(a1, a2);
  }
  return v9;
}
