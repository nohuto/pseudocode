/*
 * XREFs of IppProcessHeaderIncludeHeader @ 0x14008D4B0
 * Callers:
 *     IppProcessRawData @ 0x14008CDC0 (IppProcessRawData.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x14008CD60 (INET_IS_ADDR_LOOPBACK.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppCreateLocalAddress @ 0x14008DE3C (IppCreateLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x14008E4F0 (IppFindAddressInScopeEx.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppCopyNetBufferListInfo @ 0x1400D956C (IppCopyNetBufferListInfo.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppProcessHeaderIncludeHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CompartmentById; // r14
  __int64 v9; // r10
  __int16 *v10; // r12
  __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned int v13; // r13d
  unsigned int (__fastcall *v14)(__int64); // rax
  unsigned int v15; // ebx
  int v16; // eax
  __int64 AddressInScope; // rax
  __int64 LocalAddress; // r10
  int NextHopAtDpc; // ebx
  unsigned int v20; // esi
  __int64 v21; // r13
  unsigned int (__fastcall *v22)(__int16 *); // rax
  unsigned int v23; // ebx
  int v24; // eax
  KIRQL v25; // si
  __int64 v26; // r9
  bool v27; // zf
  unsigned __int64 v29; // rcx
  unsigned int v30; // esi
  __int64 v31; // rax
  __int64 v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // r8
  int v35; // [rsp+20h] [rbp-78h]
  int v36; // [rsp+48h] [rbp-50h]
  int v37; // [rsp+50h] [rbp-48h]
  __int64 v38; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v39; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v40; // [rsp+B8h] [rbp+20h] BYREF

  v5 = *(unsigned int *)(a3 + 44);
  v6 = *(_QWORD *)(a3 + 8);
  v40 = 0LL;
  NetioAdvanceNetBufferList(v6, v5);
  CompartmentById = *(_QWORD *)(a2 + 152);
  if ( CompartmentById )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(CompartmentById + 32)) <= 1 )
      __fastfail(0xEu);
LABEL_5:
    v9 = *(_QWORD *)(a2 + 112);
    v10 = *(__int16 **)(a2 + 144);
    v39 = 0LL;
    if ( v9 )
    {
      if ( *(_DWORD *)(v9 + 24) != 1 || *(int *)(v9 + 104) >= 3 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v9 + 32), 1);
        NextHopAtDpc = 0;
        goto LABEL_30;
      }
LABEL_20:
      v20 = *(_DWORD *)(a2 + 120);
      LODWORD(v38) = 0;
      v21 = *(_QWORD *)(CompartmentById + 40);
      v22 = *(unsigned int (__fastcall **)(__int16 *))(v21 + 168);
      if ( v20 >= 0x10000000 )
      {
        v23 = v20;
        if ( v20 >> 28 != v22(v10) )
          goto LABEL_54;
      }
      else
      {
        v23 = v20 & 0xFFFFFFF | (v22(v10) << 28);
      }
      if ( v23 >> 28 == 14 )
      {
        if ( (v23 & 0xFFFFFFF) == 0 )
        {
          v24 = *(_DWORD *)CompartmentById ^ v23;
LABEL_25:
          v23 ^= v24 & 0xFFFFFFF;
          goto LABEL_26;
        }
      }
      else
      {
        if ( !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v21 + 28), (__int64)v10) )
        {
LABEL_26:
          v25 = KfRaiseIrql(2u);
          NextHopAtDpc = IppFindNextHopAtDpc(
                           CompartmentById,
                           v10,
                           0LL,
                           0LL,
                           v23,
                           0xFFFFFFFF,
                           0,
                           0LL,
                           &v39,
                           (char *)&v38,
                           0LL);
          KeLowerIrql(v25);
          if ( NextHopAtDpc < 0 )
            goto LABEL_40;
          v26 = v39;
          if ( !v39 )
            goto LABEL_40;
          *(_BYTE *)(a3 + 184) |= 0x80u;
          v27 = (*(_BYTE *)(a3 + 185) & 8) == 0;
          *(_QWORD *)(a3 + 216) = v26;
          if ( !v27 && (*(_DWORD *)v26 != 1634496585 || *(_DWORD *)(v26 + 24) != 4) )
            goto LABEL_40;
          LOBYTE(v37) = 0;
          LOBYTE(v36) = 0;
          LOBYTE(v35) = 17;
          LocalAddress = IppCreateLocalAddress(
                           a1,
                           *(_QWORD *)(a2 + 128),
                           1LL,
                           *(_QWORD *)(v26 + 8),
                           v35,
                           -1,
                           -1,
                           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                           0LL,
                           v36,
                           v37);
          if ( !LocalAddress )
            goto LABEL_40;
LABEL_30:
          *(_BYTE *)(a3 + 184) |= 0x40u;
          *(_QWORD *)(a3 + 224) = LocalAddress;
          *(_QWORD *)(a2 + 40) = *(_QWORD *)(a3 + 216);
          *(_QWORD *)(a2 + 112) = *(_QWORD *)(a3 + 224);
          if ( (*(_BYTE *)(a3 + 185) & 8) == 0 )
            goto LABEL_31;
          v29 = *(unsigned __int16 *)(a2 + 56);
          if ( (unsigned int)v29 <= 0x29 )
          {
            v33 = 0x20000000050LL;
            if ( _bittest64(&v33, v29) )
            {
LABEL_40:
              NextHopAtDpc = -1073741285;
              goto LABEL_31;
            }
          }
          v30 = 0;
          if ( (int *)a1 == &Ipv4Global )
          {
            if ( (_DWORD)v29 == 17 )
            {
              v30 = 8;
            }
            else
            {
              if ( (_DWORD)v29 != 1 )
                goto LABEL_39;
              v30 = 4;
            }
            NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v30);
          }
LABEL_39:
          v31 = NetioAllocateAndReferenceCloneNetBufferList(*(_QWORD *)(a3 + 8), 0LL);
          v32 = v31;
          if ( v31 )
          {
            if ( v30 )
            {
              NextHopAtDpc = NetioRetreatNetBufferList(v31, v30, *(unsigned int *)(a3 + 44));
              if ( NextHopAtDpc < 0 )
              {
                if ( byte_140236823 < 0 )
                  McTemplateK0z_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    v34,
                    L"retreat partial transport header (IPNG)");
                NetioDereferenceNetBufferList(v32, 0LL);
                goto LABEL_31;
              }
              NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v30, 0LL);
              RtlCopyMdlToMdl(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 8LL),
                *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL),
                *(_QWORD *)(*(_QWORD *)(v32 + 8) + 8LL),
                *(unsigned int *)(*(_QWORD *)(v32 + 8) + 16LL),
                v30,
                &v40);
            }
            IppCopyNetBufferListInfo(v32, *(_QWORD *)(a3 + 8));
            NetioDereferenceNetBufferList(*(_QWORD *)(a3 + 8), 0LL);
            *(_QWORD *)(a3 + 8) = v32;
LABEL_31:
            IppDereferenceCompartment((PVOID)CompartmentById);
            return (unsigned int)NextHopAtDpc;
          }
          goto LABEL_40;
        }
        if ( (v23 & 0xFFFFFFF) == 0 )
        {
          v24 = *(_DWORD *)(CompartmentById + 28) ^ v23;
          goto LABEL_25;
        }
      }
LABEL_54:
      NextHopAtDpc = -1073741305;
      goto LABEL_31;
    }
    v11 = *(_QWORD *)(a2 + 128);
    if ( !v11 )
      goto LABEL_20;
    v12 = *(_QWORD *)(a2 + 128);
    v13 = *(_DWORD *)(a2 + 120);
    v38 = *(_QWORD *)(CompartmentById + 40);
    v14 = *(unsigned int (__fastcall **)(__int64))(v38 + 168);
    if ( v13 >= 0x10000000 )
    {
      v15 = v13;
      if ( v13 >> 28 != v14(v12) )
        goto LABEL_20;
    }
    else
    {
      v15 = v13 & 0xFFFFFFF | (v14(v12) << 28);
    }
    if ( v15 >> 28 == 14 )
    {
      if ( (v15 & 0xFFFFFFF) != 0 )
        goto LABEL_20;
      v16 = *(_DWORD *)CompartmentById ^ v15;
    }
    else
    {
      if ( !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v38 + 28), v11) )
        goto LABEL_13;
      if ( (v15 & 0xFFFFFFF) != 0 )
        goto LABEL_20;
      v16 = *(_DWORD *)(CompartmentById + 28) ^ v15;
    }
    v15 ^= v16 & 0xFFFFFFF;
LABEL_13:
    AddressInScope = IppFindAddressInScopeEx(CompartmentById, v15, *(_QWORD *)(a2 + 128));
    LocalAddress = AddressInScope;
    if ( AddressInScope && *(_DWORD *)(AddressInScope + 24) == 1 && *(int *)(AddressInScope + 104) < 3 )
    {
      IppDereferenceLocalAddress(AddressInScope);
      LocalAddress = 0LL;
    }
    if ( LocalAddress )
    {
      NextHopAtDpc = 0;
      goto LABEL_30;
    }
    goto LABEL_20;
  }
  CompartmentById = IppFindCompartmentById(a1, *(unsigned int *)(a2 + 160));
  if ( CompartmentById )
    goto LABEL_5;
  return 3221226011LL;
}
