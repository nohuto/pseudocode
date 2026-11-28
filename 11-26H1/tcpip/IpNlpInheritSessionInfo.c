/*
 * XREFs of IpNlpInheritSessionInfo @ 0x1400BD3C0
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     InetInitializeSs @ 0x1400BC820 (InetInitializeSs.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1400BC8F0 (TcpResolveConnectRequestToPathAndAf.c)
 *     InetInheritSessionInformationAf @ 0x1400BD330 (InetInheritSessionInformationAf.c)
 *     TcpCreateAndConnectTcb @ 0x1401116B0 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     IppAddPromiscuousReference @ 0x140021CA0 (IppAddPromiscuousReference.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppAddAllMulticastReference @ 0x140188F04 (IppAddAllMulticastReference.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IpNlpInheritSessionInfo(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  __int64 result; // rax
  __int64 Pool2; // rsi
  __int64 v6; // r8
  _OWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  KIRQL v12; // cl
  size_t v13; // rbp
  void *v14; // rax
  __int64 v15; // r8
  KIRQL v16; // cl
  void *v17; // rax
  __int64 v18; // r8
  void *v19; // rax
  __int64 v20; // r8
  void *v21; // rcx
  KIRQL v22; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  *((_BYTE *)a1 + 24) = 0;
  v22 = 0;
  if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) == 0 )
    return 3221225485LL;
  v3 = a1[1];
  if ( !v3 )
  {
    a1[2] = 0LL;
    return 0LL;
  }
  Pool2 = ExAllocatePool2(66LL, 128LL, 1936937033LL);
  if ( Pool2 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v3 + 112), &v22);
    v7 = (_OWORD *)a1[1];
    *(_OWORD *)Pool2 = *v7;
    *(_OWORD *)(Pool2 + 16) = v7[1];
    *(_OWORD *)(Pool2 + 32) = v7[2];
    *(_OWORD *)(Pool2 + 48) = v7[3];
    *(_OWORD *)(Pool2 + 64) = v7[4];
    *(_OWORD *)(Pool2 + 80) = v7[5];
    *(_OWORD *)(Pool2 + 96) = v7[6];
    *(_OWORD *)(Pool2 + 112) = v7[7];
    KeInitializeSpinLock((PKSPIN_LOCK)(Pool2 + 112));
    *(_DWORD *)(Pool2 + 120) = 0;
    *(_QWORD *)(Pool2 + 96) = Pool2 + 88;
    *(_QWORD *)(Pool2 + 88) = Pool2 + 88;
    if ( *(_QWORD *)Pool2 )
    {
      v13 = (unsigned int)(4 * **(_DWORD **)Pool2 + 4);
      v14 = (void *)ExAllocatePool2(66LL, v13, 1735290953LL);
      *(_QWORD *)Pool2 = v14;
      if ( !v14 )
      {
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v15,
            L"session state interface list (IPNG)");
        goto LABEL_21;
      }
      memmove(v14, *(const void **)v3, v13);
    }
    if ( *(_QWORD *)(Pool2 + 56) )
    {
      v17 = (void *)ExAllocatePool2(66LL, *(unsigned __int16 *)(Pool2 + 52), 1735290953LL);
      *(_QWORD *)(Pool2 + 56) = v17;
      if ( !v17 )
      {
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v18,
            L"session state hop by hop options (IPNG)");
LABEL_39:
        if ( *(_QWORD *)Pool2 )
          ExFreePoolWithTag(*(PVOID *)Pool2, 0);
LABEL_21:
        v16 = v22;
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
        KeLowerIrql(v16);
        ExFreePoolWithTag((PVOID)Pool2, 0x73735049u);
        return 3221225626LL;
      }
      memmove(v17, *(const void **)(v3 + 56), *(unsigned __int16 *)(Pool2 + 52));
      *((_BYTE *)a1 + 24) = 1;
    }
    if ( !*(_QWORD *)(Pool2 + 72) )
      goto LABEL_9;
    v19 = (void *)ExAllocatePool2(66LL, *(unsigned __int16 *)(Pool2 + 66), 1735290953LL);
    *(_QWORD *)(Pool2 + 72) = v19;
    if ( v19 )
    {
      memmove(v19, *(const void **)(v3 + 72), *(unsigned __int16 *)(Pool2 + 66));
      *((_BYTE *)a1 + 24) = 1;
LABEL_9:
      v8 = *(_QWORD *)(Pool2 + 8);
      if ( v8 && _InterlockedIncrement64((volatile signed __int64 *)(v8 + 152)) <= 1 )
        __fastfail(0xEu);
      v9 = *(_QWORD *)(Pool2 + 16);
      if ( v9 && _InterlockedIncrement64((volatile signed __int64 *)(v9 + 152)) <= 1 )
        __fastfail(0xEu);
      v10 = *(_QWORD *)(Pool2 + 24);
      if ( v10 )
      {
        IppAddPromiscuousReference(v10, *(unsigned __int8 *)(Pool2 + 50), 0LL, 0LL);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(Pool2 + 24) + 152LL)) <= 1 )
          __fastfail(0xEu);
      }
      v11 = *(_QWORD *)(Pool2 + 32);
      if ( v11 )
      {
        IppAddAllMulticastReference(v11, *(unsigned __int8 *)(Pool2 + 51), 0LL, 0LL);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(Pool2 + 32) + 152LL)) <= 1 )
          __fastfail(0xEu);
      }
      v12 = v22;
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
      KeLowerIrql(v12);
      result = 0LL;
      a1[2] = Pool2;
      return result;
    }
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v20,
        L"session state routing header (IPNG)");
    v21 = *(void **)(Pool2 + 56);
    if ( v21 )
      ExFreePoolWithTag(v21, 0);
    goto LABEL_39;
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v6,
      L"session state (IPNG)");
  return 3221225626LL;
}
