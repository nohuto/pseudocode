/*
 * XREFs of NdisClOpenAddressFamilyEx
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisMDereferenceOpenLocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     _guard_dispatch_icall
 *     NdisCmOpenAddressFamilyComplete
 */

NDIS_STATUS __stdcall NdisClOpenAddressFamilyEx(
        NDIS_HANDLE NdisBindingHandle,
        PCO_ADDRESS_FAMILY AddressFamily,
        NDIS_HANDLE ClientAfContext,
        PNDIS_HANDLE NdisAfHandle)
{
  __int64 Open; // r15
  struct _NDIS_MINIPORT_BLOCK *v6; // rdi
  char v7; // r13
  __int64 v8; // r12
  KIRQL v9; // al
  KIRQL v10; // si
  int v11; // edx
  KIRQL v12; // dl
  KSPIN_LOCK *p_Lock; // rcx
  NDIS_STATUS v14; // esi
  __int64 v15; // r12
  _NDIS_AF_LIST *i; // rsi
  char *Pool2; // rax
  KIRQL v18; // dl
  KSPIN_LOCK *v19; // rcx
  char *v20; // rbx
  __int64 v21; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int64 v30; // rax
  __int64 v31; // rax
  KIRQL v32; // al
  int (__fastcall *CmOpenAfHandler)(void *, CO_ADDRESS_FAMILY *, void *, void **); // rax
  void *MiniportAdapterContext; // rcx
  NDIS_STATUS v35; // eax
  KIRQL v36; // dl
  KIRQL v37; // dl
  char v39; // [rsp+30h] [rbp-18h]
  KIRQL NewIrql; // [rsp+90h] [rbp+48h] BYREF
  PCO_ADDRESS_FAMILY v41; // [rsp+98h] [rbp+50h]
  NDIS_HANDLE v42; // [rsp+A0h] [rbp+58h]
  char v43; // [rsp+A8h] [rbp+60h]

  v42 = ClientAfContext;
  v41 = AddressFamily;
  *NdisAfHandle = 0LL;
  Open = 0LL;
  v6 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)NdisBindingHandle + 2);
  v7 = 0;
  v8 = *((_QWORD *)NdisBindingHandle + 3);
  v43 = 0;
  v39 = 0;
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NdisBindingHandle + 29);
  v10 = v9;
  v11 = *((_DWORD *)NdisBindingHandle + 56) | 0x40000;
  NewIrql = v9;
  *((_DWORD *)NdisBindingHandle + 56) = v11;
  if ( (*((_DWORD *)NdisBindingHandle + 56) & 0x18000) != 0 )
  {
    v12 = v9;
    p_Lock = (KSPIN_LOCK *)((char *)NdisBindingHandle + 232);
LABEL_3:
    KeReleaseSpinLock(p_Lock, v12);
    v14 = -1073676286;
    goto LABEL_36;
  }
  ndisMReferenceOpen((__int64)NdisBindingHandle, 0xFu);
  v7 = 1;
  _InterlockedAdd((volatile signed __int32 *)NdisBindingHandle + 94, 1u);
  KeReleaseSpinLock((PKSPIN_LOCK)NdisBindingHandle + 29, v10);
  if ( v6->MajorNdisVersion < 5u
    || (v6->Flags & 0x20000) == 0
    || *(_BYTE *)(v8 + 56) < 6u
    || (v15 = v8 + 472, *(_BYTE *)v15 != 0xA6) )
  {
    v14 = -1073676284;
    goto LABEL_36;
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v6, &NewIrql);
  for ( i = v6->CallMgrAfList; ; i = i->NextAf )
  {
    if ( !i )
    {
      v6->MiniportThread = 0LL;
      goto LABEL_18;
    }
    if ( i->AddressFamily.AddressFamily == v41->AddressFamily )
    {
      break;
    }
  }
  Open = (__int64)i->Open;
  if ( !Open )
  {
    if ( (v6->PnPFlags & 0x4000) == 0 )
    {
      ndisReferenceMiniportNoCheck(v6, 0x51u);
      v39 = 1;
      goto LABEL_20;
    }
    v6->MiniportThread = 0LL;
LABEL_18:
    KeReleaseSpinLock(&v6->Lock, NewIrql);
    v14 = -1073741823;
    goto LABEL_36;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(Open + 232));
  if ( (*(_DWORD *)(Open + 224) & 0x18000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(Open + 232));
    v12 = NewIrql;
    p_Lock = &v6->Lock;
    v6->MiniportThread = 0LL;
    goto LABEL_3;
  }
  ndisMReferenceOpen(Open, 0x10u);
  _InterlockedAdd((volatile signed __int32 *)(Open + 376), 1u);
  v43 = 1;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(Open + 232));
LABEL_20:
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x258uLL, 'ocDN');
  v18 = NewIrql;
  v19 = &v6->Lock;
  v20 = Pool2;
  if ( Pool2 )
  {
    Open = (__int64)i->Open;
    *((_DWORD *)Pool2 + 3) = 1;
    *((_QWORD *)Pool2 + 2) = v6;
    *((_QWORD *)Pool2 + 46) = NdisBindingHandle;
    *((_QWORD *)Pool2 + 5) = Open;
    *((_DWORD *)Pool2 + 2) = Open == 0;
    *((_QWORD *)Pool2 + 47) = v42;
    *((_DWORD *)Pool2 + 98) = i->NdisMajorVersion;
    v6->MiniportThread = 0LL;
    *((_DWORD *)Pool2 + 99) = 6;
    KeReleaseSpinLock(v19, v18);
    KeInitializeSpinLock((PKSPIN_LOCK)v20 + 48);
    if ( *((_DWORD *)v20 + 98) >= 6u )
    {
      *((_QWORD *)v20 + 4) = &i->CallMgrChars;
    }
    else
    {
      *((_QWORD *)v20 + 3) = &i->CmChars;
    }
    v21 = *(_QWORD *)(v15 + 8);
    v22 = *(_OWORD *)(v15 + 16);
    *((_OWORD *)v20 + 13) = *(_OWORD *)v15;
    v23 = *(_OWORD *)(v15 + 32);
    *((_OWORD *)v20 + 14) = v22;
    v24 = *(_OWORD *)(v15 + 48);
    *((_OWORD *)v20 + 15) = v23;
    v25 = *(_OWORD *)(v15 + 64);
    *((_OWORD *)v20 + 16) = v24;
    v26 = *(_OWORD *)(v15 + 80);
    *((_OWORD *)v20 + 17) = v25;
    v27 = *(_OWORD *)(v15 + 96);
    *((_OWORD *)v20 + 18) = v26;
    v28 = *(_OWORD *)(v15 + 128);
    *((_OWORD *)v20 + 19) = v27;
    *((_OWORD *)v20 + 20) = *(_OWORD *)(v15 + 112);
    v29 = *(_OWORD *)(v15 + 144);
    *((_QWORD *)NdisBindingHandle + 132) = v21;
    *((_QWORD *)NdisBindingHandle + 133) = *(_QWORD *)(v15 + 16);
    v30 = *(_QWORD *)(v15 + 32);
    *((_OWORD *)v20 + 21) = v28;
    *((_QWORD *)NdisBindingHandle + 145) = v30;
    v31 = *(_QWORD *)(v15 + 24);
    *((_OWORD *)v20 + 22) = v29;
    *((_QWORD *)NdisBindingHandle + 146) = v31;
    v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v20 + 48);
    *((_DWORD *)v20 + 2) |= 0x40000000u;
    NewIrql = v32;
    KeReleaseSpinLock((PKSPIN_LOCK)v20 + 48, v32);
    if ( i->NdisMajorVersion >= 6 )
    {
      CmOpenAfHandler = i->CallMgrChars.CmOpenAfHandler;
    }
    else
    {
      CmOpenAfHandler = i->CmChars.CmOpenAfHandler;
    }
    if ( Open )
    {
      MiniportAdapterContext = *(void **)(Open + 32);
    }
    else
    {
      MiniportAdapterContext = v6->MiniportAdapterContext;
    }
    v35 = CmOpenAfHandler(MiniportAdapterContext, v41, v20, (void **)v20 + 6);
    v14 = v35;
    if ( v35 != 259 )
    {
      NdisCmOpenAddressFamilyComplete(v35, v20, *((NDIS_HANDLE *)v20 + 6));
      v14 = 259;
    }
    v39 = 0;
    v7 = 0;
    v43 = 0;
  }
  else
  {
    v6->MiniportThread = 0LL;
    KeReleaseSpinLock(v19, v18);
    v14 = -1073741670;
  }
LABEL_36:
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( v7 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v6, &NewIrql);
    _InterlockedDecrement((volatile signed __int32 *)NdisBindingHandle + 94);
    ndisMDereferenceOpenLocked((__int64)NdisBindingHandle, 0xFu);
    v36 = NewIrql;
    v6->MiniportThread = 0LL;
    KeReleaseSpinLock(&v6->Lock, v36);
  }
  if ( Open && v43 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v6, &NewIrql);
    _InterlockedDecrement((volatile signed __int32 *)(Open + 376));
    ndisMDereferenceOpenLocked(Open, 0x10u);
    v37 = NewIrql;
    v6->MiniportThread = 0LL;
    KeReleaseSpinLock(&v6->Lock, v37);
  }
  if ( v39 )
  {
    ndisDereferenceMiniport(v6, 0x51u);
  }
  return v14;
}
