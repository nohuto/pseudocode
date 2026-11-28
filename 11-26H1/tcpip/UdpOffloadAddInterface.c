/*
 * XREFs of UdpOffloadAddInterface @ 0x140130B50
 * Callers:
 *     UdpNlClientAddInterface @ 0x140130B30 (UdpNlClientAddInterface.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x140004F78 (InetQueryInterfacePropertyAf.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     UdpOffloadCopyUsoCharacteristics @ 0x140123018 (UdpOffloadCopyUsoCharacteristics.c)
 *     UdpOffloadCopyUroCharacteristics @ 0x14012A188 (UdpOffloadCopyUroCharacteristics.c)
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012E960 (UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock.c)
 *     UdpReferenceOffloadAfInfo @ 0x14012EA80 (UdpReferenceOffloadAfInfo.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall UdpOffloadAddInterface(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *Pool2; // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
  KIRQL v11; // al
  __int64 *v12; // rcx
  KIRQL i; // si
  __int64 *v14; // rax
  __int64 v15; // rax
  int v16; // eax
  int v17[4]; // [rsp+40h] [rbp-118h] BYREF
  _WORD v18[112]; // [rsp+50h] [rbp-108h] BYREF

  memset(v18, 0, 0xDCuLL);
  v17[0] = 220;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 96LL, 1232102485LL);
  v8 = (__int64)Pool2;
  if ( Pool2 )
  {
    Pool2[3] = 1LL;
    Pool2[5] = a1;
    Pool2[4] = a2;
    UdpReferenceOffloadAfInfo((__int64)Pool2);
    UdpOffloadCopyUroCharacteristics(v9, v8, a3);
    UdpOffloadCopyUsoCharacteristics(a1, v10, a3);
    if ( (int)InetQueryInterfacePropertyAf(a1, *(_QWORD *)(v8 + 32), 0, 7, -67042803, (__int64)v18, v17) >= 0
      && HIBYTE(v18[0]) >= 8u
      && v18[1] >= 0xD9u )
    {
      *(_BYTE *)(v8 + 84) = v18[108];
    }
    *(_QWORD *)(a2 + 32) = v8;
    v11 = KeAcquireSpinLockRaiseToDpc(&qword_140230868);
    v12 = (__int64 *)qword_140230858;
    for ( i = v11; v12 != &qword_140230858; v12 = (__int64 *)*v12 )
    {
      if ( *(_QWORD *)(v12[4] + 16) > *(_QWORD *)(a2 + 16) )
        break;
    }
    v14 = (__int64 *)v12[1];
    if ( (__int64 *)*v14 != v12 )
      __fastfail(3u);
    *(_QWORD *)v8 = v12;
    *(_QWORD *)(v8 + 8) = v14;
    *v14 = v8;
    v12[1] = v8;
    v15 = *(_QWORD *)(a3 + 40);
    if ( v15 )
    {
      if ( *(_DWORD *)(v15 + 16) == 14 )
      {
        v16 = dword_14022D3B0 + 1;
        *(_BYTE *)(v8 + 91) = 1;
        dword_14022D3B0 = v16;
        if ( v16 == 1 )
          UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(0x25u);
      }
    }
    KeReleaseSpinLock(&qword_140230868, i);
  }
  else if ( byte_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v7,
      L"udp offload interface");
  }
}
