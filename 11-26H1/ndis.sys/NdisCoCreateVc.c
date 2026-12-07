/*
 * XREFs of NdisCoCreateVc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS __stdcall NdisCoCreateVc(
        NDIS_HANDLE NdisBindingHandle,
        NDIS_HANDLE NdisAfHandle,
        NDIS_HANDLE ProtocolVcContext,
        PNDIS_HANDLE NdisVcHandle)
{
  char v7; // r12
  _QWORD *v8; // r15
  NDIS_STATUS v9; // ebp
  _DWORD *v10; // rbx
  int v11; // r13d
  PVOID Pool2; // rax
  KSPIN_LOCK *v13; // rax
  KSPIN_LOCK *v14; // rdi
  LARGE_INTEGER *v15; // r9
  LARGE_INTEGER v16; // rcx
  __int64 v17; // rax
  _QWORD *QuadPart; // rcx
  unsigned int v19; // edx
  __int64 v20; // r8
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  __int64 v23; // rax
  KSPIN_LOCK v24; // rax
  KSPIN_LOCK v25; // rdx
  __int64 v26; // rax
  KSPIN_LOCK v27; // rax
  KSPIN_LOCK v28; // rdx
  NDIS_HANDLE *v29; // r12
  NDIS_HANDLE *v30; // r13
  __int64 (__fastcall **v31)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  KSPIN_LOCK v35; // rax
  KSPIN_LOCK v36; // rdx
  __int64 v37; // rcx
  KSPIN_LOCK *v38; // r8
  void (__fastcall *v39)(_QWORD); // rax
  KSPIN_LOCK v40; // rax
  __int64 v41; // rax
  KSPIN_LOCK v42; // rcx
  KSPIN_LOCK v43; // rax
  __int64 v44; // rax
  unsigned __int8 v45; // dl
  bool v46; // cf
  void (__fastcall *v47)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int); // rax
  void (__fastcall *v48)(void *, struct _NDIS_PACKET **, unsigned int); // rcx
  void (*v49)(int, void *, struct _NDIS_PACKET *); // rdx
  void (*v50)(void *, struct _NET_BUFFER_LIST *, unsigned int); // r8
  void (__fastcall *v51)(void *, struct _NET_BUFFER_LIST *, unsigned int); // r9
  void (__fastcall *v52)(void *, struct _NDIS_PACKET **, unsigned int); // r15
  KIRQL NewIrql; // [rsp+40h] [rbp-68h]
  int v55; // [rsp+44h] [rbp-64h]
  LARGE_INTEGER *v56; // [rsp+48h] [rbp-60h]
  char Increment; // [rsp+B0h] [rbp+8h]
  LARGE_INTEGER Incrementa; // [rsp+B0h] [rbp+8h]
  char v59; // [rsp+B8h] [rbp+10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0xAu,
      (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
  }
  v56 = (LARGE_INTEGER *)*((_QWORD *)NdisBindingHandle + 2);
  if ( NdisAfHandle && (*((_DWORD *)NdisAfHandle + 2) & 1) != 0 )
  {
    v7 = 1;
    v59 = 1;
  }
  else
  {
    v7 = 0;
    v59 = 0;
    if ( !NdisAfHandle )
    {
LABEL_8:
      Increment = 0;
      goto LABEL_9;
    }
  }
  Increment = 1;
  if ( NdisBindingHandle != *((NDIS_HANDLE *)NdisAfHandle + 46) )
  {
    goto LABEL_8;
  }
LABEL_9:
  v8 = *NdisVcHandle;
  v9 = 0;
  v10 = 0LL;
  v11 = *(_DWORD *)(*((_QWORD *)NdisBindingHandle + 3) + 64LL) & 0x40000000;
  v55 = v11;
  if ( v8 && !v11 )
  {
    v9 = -1073741823;
    goto LABEL_112;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x158uLL, 'ocDN');
  v10 = Pool2;
  if ( !Pool2 )
  {
    v9 = -1073741670;
    goto LABEL_112;
  }
  KeInitializeSpinLock((PKSPIN_LOCK)Pool2 + 2);
  *((_QWORD *)v10 + 20) = v10 + 38;
  *((_QWORD *)v10 + 19) = v10 + 38;
  *((_QWORD *)v10 + 5) = v10 + 8;
  *((_QWORD *)v10 + 4) = v10 + 8;
  *((_QWORD *)v10 + 7) = v10 + 12;
  *((_QWORD *)v10 + 6) = v10 + 12;
  if ( v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x13u,
        0xCu,
        (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
    }
    v14 = (KSPIN_LOCK *)v8[9];
    *((_QWORD *)v10 + 25) = v8[25];
LABEL_26:
    v15 = v56;
    goto LABEL_27;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0xBu,
      (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
  }
  v13 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'ocDN');
  v14 = v13;
  if ( !v13 )
  {
    v9 = -1073741670;
    ExFreePoolWithTag(v10, 0);
    v10 = 0LL;
    goto LABEL_112;
  }
  KeInitializeSpinLock(v13 + 1);
  v15 = v56;
  v14[15] = (KSPIN_LOCK)v56;
  if ( !v7 )
  {
    v9 = (*((__int64 (__fastcall **)(LARGE_INTEGER, _DWORD *, _DWORD *))NdisBindingHandle + 130))(v56[3], v10, v10 + 50);
    if ( v9 )
    {
      ExFreePoolWithTag(v14, 0);
      goto LABEL_112;
    }
    *((_BYTE *)v10 + 336) = 1;
    goto LABEL_26;
  }
LABEL_27:
  v46 = LOBYTE(v15[4].LowPart) < 6u;
  v16 = v15[470];
  *((_QWORD *)v10 + 26) = *(_QWORD *)(v16.QuadPart + 280);
  if ( v46 )
  {
    v17 = 0LL;
  }
  else
  {
    v17 = *(_QWORD *)(v16.QuadPart + 536);
  }
  *((_QWORD *)v10 + 30) = v17;
  if ( !v7 )
  {
    QuadPart = (_QWORD *)v15[470].QuadPart;
    *((_QWORD *)v10 + 27) = QuadPart[64];
    *((_QWORD *)v10 + 28) = QuadPart[65];
    *((_QWORD *)v10 + 29) = QuadPart[66];
  }
  *((_QWORD *)v10 + 24) = v15;
  *((_QWORD *)v10 + 9) = v14;
  *((_QWORD *)v10 + 1) = (char *)v14 + 4;
  *((_QWORD *)v10 + 8) = NdisAfHandle;
  *v10 = 1;
  if ( !NdisAfHandle )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x13u,
        0xDu,
        (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
    }
    *((_QWORD *)v10 + 3) = ProtocolVcContext;
    *((_QWORD *)v10 + 10) = NdisBindingHandle;
    v14[5] = (KSPIN_LOCK)v10;
    v40 = *((_QWORD *)v10 + 3);
    v10[22] = 1;
    v14[3] = v40;
    v14[2] = (KSPIN_LOCK)NdisBindingHandle;
    v41 = *((_QWORD *)NdisBindingHandle + 3);
    if ( *(_BYTE *)(v41 + 56) < 6u )
    {
      v42 = 0LL;
      v14[6] = *(_QWORD *)(v41 + 304);
      v43 = *(_QWORD *)(*((_QWORD *)NdisBindingHandle + 3) + 312LL);
      v14[8] = 0LL;
    }
    else
    {
      v14[8] = *(_QWORD *)(v41 + 216);
      v42 = *(_QWORD *)(*((_QWORD *)NdisBindingHandle + 3) + 208LL);
      v43 = 0LL;
      v14[6] = 0LL;
    }
    v14[9] = v42;
    v14[7] = v43;
    *((_QWORD *)v10 + 21) = *((_QWORD *)NdisBindingHandle + 134);
    v44 = *((_QWORD *)NdisBindingHandle + 135);
    *((_QWORD *)v10 + 18) = ProtocolVcContext;
    *((_QWORD *)v10 + 22) = v44;
    ExInterlockedInsertHeadList(
      (PLIST_ENTRY)NdisBindingHandle + 70,
      (PLIST_ENTRY)v10 + 2,
      (PKSPIN_LOCK)NdisBindingHandle + 29);
LABEL_90:
    if ( v9 )
    {
      goto LABEL_112;
    }
    goto LABEL_91;
  }
  v19 = *((_DWORD *)NdisAfHandle + 99);
  *((_QWORD *)v10 + 10) = *((_QWORD *)NdisAfHandle + 46);
  *((_QWORD *)v10 + 17) = *((_QWORD *)NdisAfHandle + 5);
  v20 = *(_QWORD *)((char *)NdisAfHandle + (-(__int64)(v19 < 6) & 0xFFFFFFFFFFFFFF68uLL) + 328);
  v21 = *(_QWORD *)((char *)NdisAfHandle + (-(__int64)(v19 < 6) & 0xFFFFFFFFFFFFFF68uLL) + 352);
  *((_QWORD *)v10 + 14) = *(_QWORD *)((char *)NdisAfHandle + (-(__int64)(v19 < 6) & 0xFFFFFFFFFFFFFF68uLL) + 288);
  *((_QWORD *)v10 + 15) = v20;
  *((_QWORD *)v10 + 16) = v21;
  if ( *((_DWORD *)NdisAfHandle + 98) >= 6u )
  {
    v22 = (_QWORD *)*((_QWORD *)NdisAfHandle + 4);
  }
  else
  {
    v22 = (_QWORD *)*((_QWORD *)NdisAfHandle + 3);
  }
  *((_QWORD *)v10 + 21) = v22[12];
  *((_QWORD *)v10 + 22) = v22[13];
  *((_QWORD *)v10 + 23) = v22[14];
  if ( v8 )
  {
    *((_DWORD *)v14 + 1) |= 0x10u;
  }
  if ( v11 )
  {
    if ( Increment )
    {
      if ( v8 )
      {
        v14[5] = (KSPIN_LOCK)v8;
        *((_DWORD *)v8 + 22) = 0;
      }
      else
      {
        v14[2] = *((_QWORD *)NdisAfHandle + 46);
        v26 = *(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL);
        if ( *(_BYTE *)(v26 + 56) < 6u )
        {
          v28 = 0LL;
          v14[7] = *(_QWORD *)(v26 + 312);
          v27 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL) + 304LL);
          v14[8] = 0LL;
        }
        else
        {
          v14[8] = *(_QWORD *)(v26 + 216);
          v27 = 0LL;
          v28 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL) + 208LL);
          v14[7] = 0LL;
        }
        v14[9] = v28;
        v14[6] = v27;
      }
      v14[4] = (KSPIN_LOCK)v10;
    }
    else
    {
      v14[2] = *((_QWORD *)NdisAfHandle + 46);
      v34 = *(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL);
      if ( *(_BYTE *)(v34 + 56) < 6u )
      {
        v36 = 0LL;
        v14[7] = *(_QWORD *)(v34 + 312);
        v35 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL) + 304LL);
        v14[8] = 0LL;
      }
      else
      {
        v14[8] = *(_QWORD *)(v34 + 216);
        v35 = 0LL;
        v36 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL) + 208LL);
        v14[7] = 0LL;
      }
      v14[9] = v36;
      v14[6] = v35;
      v14[5] = (KSPIN_LOCK)v10;
      if ( v8 )
      {
        v14[4] = (KSPIN_LOCK)v8;
        *((_DWORD *)v8 + 22) = 1;
        goto LABEL_54;
      }
    }
    v10[22] = 1;
    goto LABEL_54;
  }
  v14[2] = *((_QWORD *)NdisAfHandle + 46);
  v23 = *(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL);
  if ( *(_BYTE *)(v23 + 56) < 6u )
  {
    v25 = 0LL;
    v14[7] = *(_QWORD *)(v23 + 312);
    v24 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL) + 304LL);
    v14[8] = 0LL;
  }
  else
  {
    v14[8] = *(_QWORD *)(v23 + 216);
    v24 = 0LL;
    v25 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL) + 208LL);
    v14[7] = 0LL;
  }
  v14[9] = v25;
  v14[6] = v24;
  v10[22] = 1;
  if ( Increment )
  {
    v14[5] = (KSPIN_LOCK)v10;
  }
  else
  {
    v14[4] = (KSPIN_LOCK)v10;
  }
LABEL_54:
  v29 = (NDIS_HANDLE *)(v10 + 36);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v10 + 2);
  v30 = (NDIS_HANDLE *)(v10 + 6);
  v31 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*((_QWORD *)NdisAfHandle + 46);
  if ( NdisBindingHandle == v31 )
  {
    v32 = *((_QWORD *)NdisAfHandle + 6);
    *v30 = ProtocolVcContext;
    if ( *((_DWORD *)NdisAfHandle + 98) >= 6u )
    {
      v33 = *((_QWORD *)NdisAfHandle + 4);
    }
    else
    {
      v33 = *((_QWORD *)NdisAfHandle + 3);
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(v33 + 8))(v32, v10, v10 + 36);
    if ( v59 )
    {
      *((_QWORD *)v10 + 25) = *v29;
    }
  }
  else
  {
    v37 = *((_QWORD *)NdisAfHandle + 47);
    *v29 = ProtocolVcContext;
    v9 = ((__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))v31)[132](v37, v10, v10 + 6);
  }
  if ( v9 )
  {
LABEL_71:
    if ( !v8 )
    {
      goto LABEL_73;
    }
    goto LABEL_72;
  }
  if ( !v8 || v55 && !Increment )
  {
    v14[3] = (KSPIN_LOCK)*v30;
    goto LABEL_71;
  }
LABEL_72:
  *((_DWORD *)v14 + 1) &= ~0x10u;
LABEL_73:
  KeReleaseSpinLock((PKSPIN_LOCK)v10 + 2, NewIrql);
  if ( v9 )
  {
    if ( !v8 )
    {
      if ( !v59 )
      {
        v39 = (void (__fastcall *)(_QWORD))*((_QWORD *)v10 + 27);
        if ( v39 )
        {
          v39(*((_QWORD *)v10 + 25));
        }
      }
      ExFreePoolWithTag(v14, 0);
    }
    ExFreePoolWithTag(v10, 0);
    v10 = 0LL;
    goto LABEL_90;
  }
  v38 = (KSPIN_LOCK *)((char *)NdisBindingHandle + 232);
  if ( Increment )
  {
    ExInterlockedInsertHeadList((PLIST_ENTRY)NdisBindingHandle + 70, (PLIST_ENTRY)v10 + 2, v38);
    v46 = *((_DWORD *)NdisAfHandle + 98) < 6u;
    *((_QWORD *)v10 + 13) = *v29;
    *((_QWORD *)v10 + 12) = *(_QWORD *)(*(_QWORD *)((char *)NdisAfHandle + (-(__int64)v46 & 0xFFFFFFFFFFFFFFF8uLL) + 32)
                                      + 16LL);
    if ( !v59 )
    {
      ExInterlockedInsertHeadList(
        (PLIST_ENTRY)(*((_QWORD *)NdisAfHandle + 5) + 1120LL),
        (PLIST_ENTRY)(v10 + 38),
        (PKSPIN_LOCK)(*((_QWORD *)NdisAfHandle + 5) + 232LL));
    }
  }
  else
  {
    *((_QWORD *)v10 + 13) = *((_QWORD *)v10 + 3);
    *((_QWORD *)v10 + 12) = *(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 1064LL);
    ExInterlockedInsertHeadList((PLIST_ENTRY)NdisBindingHandle + 70, (PLIST_ENTRY)(v10 + 38), v38);
    ExInterlockedInsertHeadList(
      (PLIST_ENTRY)(*((_QWORD *)NdisAfHandle + 46) + 1120LL),
      (PLIST_ENTRY)v10 + 2,
      (PKSPIN_LOCK)(*((_QWORD *)NdisAfHandle + 46) + 232LL));
  }
LABEL_91:
  v45 = *(_BYTE *)(*((_QWORD *)v10 + 24) + 32LL);
  if ( NdisAfHandle )
  {
    v46 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL) + 56LL) < 6u;
  }
  else
  {
    v46 = *(_BYTE *)(*((_QWORD *)NdisBindingHandle + 3) + 56LL) < 6u;
  }
  if ( v46 )
  {
    if ( v45 < 6u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x13u,
          0x11u,
          (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
      }
      v47 = 0LL;
      v48 = ndisMCoIndicateReceiveNdisPacketToNdisPacket;
      v49 = ndisMCoSendCompleteToNdisPacket;
      v50 = 0LL;
      v52 = ndisCoSendPacketsToNdisPackets;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x13u,
          0x10u,
          (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
      }
      v47 = ndisMCoIndicateReceiveNetBufferListsToNdisPacket;
      v48 = 0LL;
      v49 = 0LL;
      v52 = ndisCoSendPacketsToNetBufferLists;
      v50 = ndisMCoSendNetBufferListsCompleteToNdisPackets;
    }
    Incrementa.QuadPart = (LONGLONG)v52;
    v51 = 0LL;
  }
  else
  {
    if ( v45 < 6u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x13u,
          0xFu,
          (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
      }
      v47 = 0LL;
      v48 = ndisMCoIndicateReceiveNdisPacketToNetBufferLists;
      v49 = (void (*)(int, void *, struct _NDIS_PACKET *))ndisMCoSendCompleteToNetBufferLists;
      v50 = 0LL;
      v51 = ndisCoSendNetBufferListsToNdisPacket;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x13u,
          0xEu,
          (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
      }
      v47 = (void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))ndisMCoIndicateReceiveNetBufferListsToNetBufferLists;
      v48 = 0LL;
      v49 = 0LL;
      v50 = (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int))ndisMCoSendNetBufferListsCompleteToNetBufferLists;
      v51 = (void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, unsigned int))ndisCoSendNetBufferListsToNetBufferLists;
    }
    Incrementa.QuadPart = 0LL;
  }
  *((_QWORD *)v10 + 31) = v51;
  *((_QWORD *)v10 + 32) = v50;
  *((LARGE_INTEGER *)v10 + 33) = Incrementa;
  *((_QWORD *)v10 + 34) = v49;
  *((_QWORD *)v10 + 35) = v48;
  *((_QWORD *)v10 + 36) = v47;
  *((LARGE_INTEGER *)v10 + 39) = ExInterlockedAddLargeInteger(v56 + 167, (LARGE_INTEGER)0x100000000LL, &ndisGlobalLock);
LABEL_112:
  *NdisVcHandle = v10;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0x12u,
      (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
      v10,
      v9);
  }
  return v9;
}
