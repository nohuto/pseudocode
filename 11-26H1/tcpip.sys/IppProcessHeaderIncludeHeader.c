/*
 * XREFs of IppProcessHeaderIncludeHeader
 * Callers:
 *     IppProcessRawData
 * Callees:
 *     _guard_dispatch_icall
 *     CarAcquireCacheAwareReference
 *     INET_IS_ADDR_LOOPBACK
 *     IppCopyNetBufferListInfo
 *     IppCreateLocalAddress
 *     IppDereferenceCompartment
 *     IppDereferenceLocalAddress
 *     IppFindAddressInScopeEx
 *     IppFindCompartmentById
 *     IppFindNextHopAtDpc
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppProcessHeaderIncludeHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *CompartmentById; // r14
  __int64 v9; // r10
  const void *v10; // r12
  const void *v11; // rsi
  __int64 v12; // rcx
  unsigned int v13; // r13d
  unsigned int (__fastcall *v14)(__int64); // rax
  unsigned int v15; // ebx
  int v16; // eax
  PVOID *AddressInScope; // rax
  _DWORD *LocalAddress; // r10
  int NextHopAtDpc; // ebx
  unsigned int v20; // esi
  __int64 v21; // r13
  unsigned int (__fastcall *v22)(const void *); // rax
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
  __int64 v35; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v36; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v37; // [rsp+B8h] [rbp+20h] BYREF

  v5 = *(unsigned int *)(a3 + 44);
  v6 = *(_QWORD *)(a3 + 8);
  v37 = 0LL;
  NetioAdvanceNetBufferList(v6, v5);
  CompartmentById = *(_QWORD **)(a2 + 152);
  if ( CompartmentById )
  {
    if ( _InterlockedIncrement64(CompartmentById + 4) <= 1 )
    {
      __fastfail(0xEu);
    }
LABEL_5:
    v9 = *(_QWORD *)(a2 + 112);
    v10 = *(const void **)(a2 + 144);
    v36 = 0LL;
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
      LODWORD(v35) = 0;
      v21 = CompartmentById[5];
      v22 = *(unsigned int (__fastcall **)(const void *))(v21 + 168);
      if ( v20 >= 0x10000000 )
      {
        v23 = v20;
        if ( v20 >> 28 != v22(v10) )
        {
          goto LABEL_54;
        }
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
        if ( !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v21 + 28), v10) )
        {
LABEL_26:
          v25 = KfRaiseIrql(2u);
          NextHopAtDpc = IppFindNextHopAtDpc(
                           (_DWORD)CompartmentById,
                           (_DWORD)v10,
                           0,
                           0,
                           v23,
                           -1,
                           0,
                           0LL,
                           (__int64)&v36,
                           (__int64)&v35,
                           0LL);
          KeLowerIrql(v25);
          if ( NextHopAtDpc < 0 )
          {
            goto LABEL_40;
          }
          v26 = v36;
          if ( !v36 )
          {
            goto LABEL_40;
          }
          *(_BYTE *)(a3 + 184) |= 0x80u;
          v27 = (*(_BYTE *)(a3 + 185) & 8) == 0;
          *(_QWORD *)(a3 + 216) = v26;
          if ( !v27 && (*(_DWORD *)v26 != 1634496585 || *(_DWORD *)(v26 + 24) != 4) )
          {
            goto LABEL_40;
          }
          LocalAddress = IppCreateLocalAddress(
                           a1,
                           *(const void **)(a2 + 128),
                           1,
                           *(volatile signed __int64 **)(v26 + 8),
                           17,
                           -1,
                           -1,
                           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                           0LL,
                           0,
                           0);
          if ( !LocalAddress )
          {
            goto LABEL_40;
          }
LABEL_30:
          *(_BYTE *)(a3 + 184) |= 0x40u;
          *(_QWORD *)(a3 + 224) = LocalAddress;
          *(_QWORD *)(a2 + 40) = *(_QWORD *)(a3 + 216);
          *(_QWORD *)(a2 + 112) = *(_QWORD *)(a3 + 224);
          if ( (*(_BYTE *)(a3 + 185) & 8) == 0 )
          {
            goto LABEL_31;
          }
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
              {
                goto LABEL_39;
              }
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
                if ( unk_140236823 < 0 )
                {
                  McTemplateK0z_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    v34,
                    L"retreat partial transport header (IPNG)");
                }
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
                (__int64)&v37);
            }
            IppCopyNetBufferListInfo(v32, *(_QWORD *)(a3 + 8));
            NetioDereferenceNetBufferList(*(_QWORD *)(a3 + 8), 0LL);
            *(_QWORD *)(a3 + 8) = v32;
LABEL_31:
            IppDereferenceCompartment(CompartmentById);
            return (unsigned int)NextHopAtDpc;
          }
          goto LABEL_40;
        }
        if ( (v23 & 0xFFFFFFF) == 0 )
        {
          v24 = *((_DWORD *)CompartmentById + 7) ^ v23;
          goto LABEL_25;
        }
      }
LABEL_54:
      NextHopAtDpc = -1073741305;
      goto LABEL_31;
    }
    v11 = *(const void **)(a2 + 128);
    if ( !v11 )
    {
      goto LABEL_20;
    }
    v12 = *(_QWORD *)(a2 + 128);
    v13 = *(_DWORD *)(a2 + 120);
    v35 = CompartmentById[5];
    v14 = *(unsigned int (__fastcall **)(__int64))(v35 + 168);
    if ( v13 >= 0x10000000 )
    {
      v15 = v13;
      if ( v13 >> 28 != v14(v12) )
      {
        goto LABEL_20;
      }
    }
    else
    {
      v15 = v13 & 0xFFFFFFF | (v14(v12) << 28);
    }
    if ( v15 >> 28 == 14 )
    {
      if ( (v15 & 0xFFFFFFF) != 0 )
      {
        goto LABEL_20;
      }
      v16 = *(_DWORD *)CompartmentById ^ v15;
    }
    else
    {
      if ( !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v35 + 28), v11) )
      {
        goto LABEL_13;
      }
      if ( (v15 & 0xFFFFFFF) != 0 )
      {
        goto LABEL_20;
      }
      v16 = *((_DWORD *)CompartmentById + 7) ^ v15;
    }
    v15 ^= v16 & 0xFFFFFFF;
LABEL_13:
    AddressInScope = IppFindAddressInScopeEx((__int64)CompartmentById, v15, *(char **)(a2 + 128));
    LocalAddress = AddressInScope;
    if ( AddressInScope && *((_DWORD *)AddressInScope + 6) == 1 && *((int *)AddressInScope + 26) < 3 )
    {
      IppDereferenceLocalAddress((__int64)AddressInScope);
      LocalAddress = 0LL;
    }
    if ( LocalAddress )
    {
      NextHopAtDpc = 0;
      goto LABEL_30;
    }
    goto LABEL_20;
  }
  CompartmentById = IppFindCompartmentById(a1, *(_DWORD *)(a2 + 160));
  if ( CompartmentById )
  {
    goto LABEL_5;
  }
  return 3221226011LL;
}
