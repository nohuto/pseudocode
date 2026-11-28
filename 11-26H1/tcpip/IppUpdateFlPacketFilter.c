/*
 * XREFs of IppUpdateFlPacketFilter @ 0x14018A3A0
 * Callers:
 *     IppRemovePromiscuousReference @ 0x140021D48 (IppRemovePromiscuousReference.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IpFlcAddInterface @ 0x1400CC510 (IpFlcAddInterface.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x140188F84 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppAddFlPromiscuousReference @ 0x140188FB8 (IppAddFlPromiscuousReference.c)
 *     IppRemoveFlAllMulticastReferenceUnderLock @ 0x140189E98 (IppRemoveFlAllMulticastReferenceUnderLock.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppUpdateFlPacketFilter(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 Pool3; // rax
  __int64 v7; // r8
  void *v8; // rdi
  int v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // ebx
  _QWORD v13[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v14; // [rsp+40h] [rbp-40h] BYREF
  __int128 v15; // [rsp+50h] [rbp-30h]
  __int128 v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+70h] [rbp-10h]
  int v18; // [rsp+B8h] [rbp+38h] BYREF

  v17 = 0LL;
  v18 = 0;
  v13[1] = 0LL;
  v13[0] = 1LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Pool3 = ExAllocatePool3(64LL, 24LL, 1735290953LL, v13, 1);
  v8 = (void *)Pool3;
  if ( Pool3 )
  {
    *(_QWORD *)(Pool3 + 8) = a2;
    v10 = 0;
    *(_QWORD *)(Pool3 + 16) = a3;
    v18 = 0;
    if ( *(_DWORD *)(a1 + 420) )
    {
      v10 = 32;
      v18 = 32;
    }
    if ( *(_DWORD *)(a1 + 428) )
    {
      v10 |= 4u;
      v18 = v10;
    }
    if ( (*(_BYTE *)(a1 + 397) & 8) != 0 )
      v18 = v10 | 0x10000;
    *((_QWORD *)&v14 + 1) = Pool3;
    *(_QWORD *)&v14 = IppFlcUpdatePacketFilterComplete;
    *(_QWORD *)&v15 = *(_QWORD *)(a1 + 112);
    *((_QWORD *)&v16 + 1) = &v18;
    v11 = *(_QWORD *)(a1 + 120);
    HIDWORD(v15) = 0;
    LODWORD(v17) = 4;
    v12 = (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(v11 + 24) + 16LL))(&v14);
    if ( v12 != 259 )
      ExFreePoolWithTag(v8, 0);
    return v12;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"update packet filter context (IPNG)");
    return 3221225626LL;
  }
}
