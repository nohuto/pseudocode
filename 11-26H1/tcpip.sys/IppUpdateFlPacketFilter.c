/*
 * XREFs of IppUpdateFlPacketFilter
 * Callers:
 *     IpFlcAddInterface
 *     IppAddFlAllMulticastReferenceUnderLock
 *     IppAddFlPromiscuousReference
 *     IppCommitSetAllInterfaceParameters
 *     IppRemoveFlAllMulticastReferenceUnderLock
 *     IppRemovePromiscuousReference
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppUpdateFlPacketFilter(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID v6; // rax
  __int64 v7; // r8
  void *v8; // rdi
  int v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // ebx
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-50h] BYREF
  __int128 v14; // [rsp+40h] [rbp-40h] BYREF
  __int128 v15; // [rsp+50h] [rbp-30h]
  __int128 v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+70h] [rbp-10h]
  int v18; // [rsp+B8h] [rbp+38h] BYREF

  v17 = 0LL;
  v18 = 0;
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v6 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x18uLL, 'gnpI', &ExtendedParameters, 1u);
  v8 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = a2;
    v10 = 0;
    *((_QWORD *)v6 + 2) = a3;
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
    {
      v18 = v10 | 0x10000;
    }
    *((_QWORD *)&v14 + 1) = v6;
    *(_QWORD *)&v14 = IppFlcUpdatePacketFilterComplete;
    *(_QWORD *)&v15 = *(_QWORD *)(a1 + 112);
    *((_QWORD *)&v16 + 1) = &v18;
    v11 = *(_QWORD *)(a1 + 120);
    HIDWORD(v15) = 0;
    LODWORD(v17) = 4;
    v12 = (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(v11 + 24) + 16LL))(&v14);
    if ( v12 != 259 )
    {
      ExFreePoolWithTag(v8, 0);
    }
    return v12;
  }
  else
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"update packet filter context (IPNG)");
    }
    return 3221225626LL;
  }
}
