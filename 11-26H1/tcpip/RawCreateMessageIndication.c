/*
 * XREFs of RawCreateMessageIndication @ 0x1400C5100
 * Callers:
 *     RawDeliverDatagrams @ 0x140005790 (RawDeliverDatagrams.c)
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1400C53C0 (InetSetSockAddr.c)
 *     InetQueryAncillaryDataAf @ 0x1400EC9B0 (InetQueryAncillaryDataAf.c)
 *     IpNlpQueryAncillaryData @ 0x1400ECA70 (IpNlpQueryAncillaryData.c)
 *     McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer @ 0x140128A08 (McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

char *__fastcall RawCreateMessageIndication(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  char *result; // rax
  char *v12; // rbx
  int *v13; // rsi
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // rcx
  int v17; // edx
  unsigned int v18; // r8d
  __int64 v19; // rdx
  void *Pool2; // rax
  void *v21; // rdi
  __int64 v22; // rax
  __int64 (__fastcall *v23)(_QWORD *); // rax
  int AncillaryData; // eax
  ADDRESS_FAMILY *v25; // r10
  ADDRESS_FAMILY *v26; // r11
  UCHAR v27; // al
  int v28; // r8d
  __int64 v29; // r10
  __int64 v30; // r11
  _QWORD v31[3]; // [rsp+60h] [rbp-78h] BYREF
  int v32; // [rsp+78h] [rbp-60h]
  int v33; // [rsp+7Ch] [rbp-5Ch]
  void *v34; // [rsp+80h] [rbp-58h]
  _QWORD v35[2]; // [rsp+88h] [rbp-50h] BYREF

  result = (char *)PplAllocateFromLookasideList(RawMessageIndicationPool);
  v12 = result;
  if ( !result )
    return result;
  NetioReferenceNetBufferList(a5);
  *((_QWORD *)v12 + 9) = a5;
  v13 = (int *)(v12 + 40);
  *(_QWORD *)v12 = 0LL;
  *((_QWORD *)v12 + 1) = *(_QWORD *)(a6 + 8);
  *((_DWORD *)v12 + 4) = *(_DWORD *)(a6 + 16);
  *((_QWORD *)v12 + 3) = *(unsigned int *)(a6 + 24);
  *((_DWORD *)v12 + 10) = a4;
  *((_QWORD *)v12 + 4) = 0LL;
  *((_QWORD *)v12 + 7) = v12 + 80;
  *((_QWORD *)v12 + 6) = v12 + 112;
  v14 = *(_QWORD *)(a2 + 56);
  LOBYTE(v15) = v14 != a1;
  InetSetSockAddr(
    *(unsigned __int16 *)(v14 + 24),
    v15,
    (_DWORD)v12 + 80,
    **(_QWORD **)(*(_QWORD *)(a7 + 32) + 16LL),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a7 + 32) + 16LL) + 8LL),
    0);
  v16 = *(_QWORD *)(a2 + 56);
  LOBYTE(v17) = v16 != a1;
  InetSetSockAddr(
    *(unsigned __int16 *)(v16 + 24),
    v17,
    (_DWORD)v12 + 112,
    *(_QWORD *)(a7 + 24),
    *(_DWORD *)(a7 + 20),
    0);
  v18 = *((_DWORD *)v12 + 10);
  if ( v18 )
  {
    if ( v18 == -1 )
    {
      if ( (int)InetQueryAncillaryDataAf(a1, a3, a7, 0, (__int64)(v12 + 40)) < 0 )
        goto LABEL_17;
      v19 = (unsigned int)*v13;
    }
    else
    {
      v19 = v18;
    }
    Pool2 = (void *)ExAllocatePool2(66LL, v19, 1145138761LL);
    v21 = Pool2;
    if ( !Pool2 )
    {
LABEL_18:
      *v13 = 0;
      goto LABEL_10;
    }
    memset(Pool2, 0, (unsigned int)*v13);
    v31[0] = *(_QWORD *)(a1 + 40);
    v32 = *v13;
    v22 = *(_QWORD *)(a1 + 48);
    v33 = 0;
    v31[1] = a3;
    v31[2] = a7;
    v34 = v21;
    v23 = *(__int64 (__fastcall **)(_QWORD *))(v22 + 40);
    if ( (char *)v23 == (char *)IpNlpQueryAncillaryData )
      AncillaryData = IpNlpQueryAncillaryData(v31);
    else
      AncillaryData = v23(v31);
    if ( AncillaryData >= 0 )
    {
      *v13 = v32;
LABEL_10:
      *((_QWORD *)v12 + 4) = v21;
      goto LABEL_11;
    }
    ExFreePoolWithTag(v21, 0);
LABEL_17:
    v21 = 0LL;
    goto LABEL_18;
  }
LABEL_11:
  if ( dword_14022C424 )
  {
    if ( (byte_140236823 & 1) != 0 )
    {
      v25 = (ADDRESS_FAMILY *)*((_QWORD *)v12 + 6);
      v35[1] = 0LL;
      v35[0] = a2;
      SOCKADDR_SIZE(*v25);
      v27 = SOCKADDR_SIZE(*v26);
      McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&RAW_ENDPOINT_RECEIVE_MESSAGES,
        (unsigned int)v35,
        a2,
        *(_DWORD *)(a7 + 44),
        0,
        *((_DWORD *)v12 + 6),
        v27,
        v30,
        v28,
        v29);
    }
  }
  return v12;
}
