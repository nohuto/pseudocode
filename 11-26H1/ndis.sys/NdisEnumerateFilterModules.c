/*
 * XREFs of NdisEnumerateFilterModules
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     memmove
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

NDIS_STATUS __stdcall NdisEnumerateFilterModules(
        NDIS_HANDLE NdisHandle,
        PVOID InterfaceBuffer,
        ULONG InterfaceBufferLength,
        PULONG BytesNeeded,
        PULONG BytesWritten)
{
  NDIS_STATUS v5; // ebx
  struct _NDIS_MINIPORT_BLOCK *v6; // rsi
  Rtl::KString *v7; // r12
  NDIS_HANDLE v8; // r13
  ULONG v9; // edi
  ULONG v10; // r14d
  ULONG v11; // r15d
  _NDIS_BIND_PATHS *BindPaths; // rcx
  Ndis::BindEngine *p_BindEngine; // r14
  KIRQL v14; // al
  struct _NDIS_MINIPORT_BLOCK *HighestFilter; // rcx
  struct _NDIS_MINIPORT_BLOCK *v16; // rdx
  struct _NDIS_MINIPORT_BLOCK *v18; // rbp
  unsigned __int8 v19; // r13
  _NDIS_FILTER_BLOCK *v20; // rdi
  KIRQL v21; // cl
  struct _NDIS_MINIPORT_BLOCK *v22; // rdx
  struct _NDIS_MINIPORT_BLOCK *v23; // rax
  ULONG v24; // esi
  _NDIS_BIND_PATHS *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  _NDIS_FILTER_BLOCK *v28; // r8
  Rtl::KString v29; // xmm0
  Rtl::KString *value; // rax
  unsigned int v31; // r13d
  struct _NDIS_MINIPORT_BLOCK *v32; // rdi
  unsigned int v33; // eax
  int v34; // eax
  _NDIS_FILTER_BLOCK *v35; // rdx
  Rtl::KString *v36; // rax
  Rtl::KString *v37; // rdx
  unsigned int v38; // eax
  char *v39; // r12
  __int64 Length; // rcx
  __m128i v41; // xmm0
  __m128i *v42; // rax
  unsigned int v43; // eax
  _NDIS_FILTER_BLOCK *v44; // rdx
  unsigned __int16 *v45; // rax
  const void **v46; // rdx
  unsigned __int8 v47[4]; // [rsp+40h] [rbp-78h] BYREF
  ULONG v48; // [rsp+44h] [rbp-74h]
  unsigned int v49; // [rsp+48h] [rbp-70h]
  struct _NDIS_MINIPORT_BLOCK *v50; // [rsp+50h] [rbp-68h] BYREF
  _NDIS_FILTER_BLOCK *i; // [rsp+58h] [rbp-60h]
  struct _NDIS_MINIPORT_BLOCK *v52; // [rsp+60h] [rbp-58h]

  v5 = 0;
  v6 = 0LL;
  v50 = 0LL;
  v49 = 0;
  v7 = (Rtl::KString *)((char *)InterfaceBuffer + InterfaceBufferLength);
  i = 0LL;
  v8 = NdisHandle;
  v9 = InterfaceBufferLength;
  v10 = InterfaceBufferLength;
  v48 = InterfaceBufferLength;
  v47[0] = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x29u,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      NdisHandle);
  }
  switch ( *(_BYTE *)v8 )
  {
    case 5:
      v27 = *((_QWORD *)v8 + 2);
      v6 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)v8 + 4);
      if ( *(_BYTE *)(v27 + 100) > 6u || *(_BYTE *)(v27 + 100) == 6 && *(_BYTE *)(v27 + 101) >= 0x1Eu )
      {
        goto LABEL_47;
      }
      break;
    case 0x11:
      v6 = (struct _NDIS_MINIPORT_BLOCK *)v8;
      if ( *((_BYTE *)v8 + 32) > 6u || *((_BYTE *)v8 + 32) == 6 && *((_BYTE *)v8 + 33) >= 0x1Eu )
      {
        goto LABEL_47;
      }
      break;
    case 0x12:
      v26 = *((_QWORD *)v8 + 3);
      v6 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)v8 + 2);
      if ( *(_BYTE *)(v26 + 56) > 6u || *(_BYTE *)(v26 + 56) == 6 && *(_BYTE *)(v26 + 57) >= 0x1Eu )
      {
LABEL_47:
        v47[0] = 2;
      }
      break;
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v11 = 80;
  if ( !v6 )
  {
    v5 = -1073741811;
    goto LABEL_43;
  }
  if ( v9 >= 0x50 )
  {
    v10 = v9 - 80;
    v48 = v9 - 80;
    *(_QWORD *)InterfaceBuffer = 5243264LL;
    *((_DWORD *)InterfaceBuffer + 3) = 16;
    *((_DWORD *)InterfaceBuffer + 2) = 0;
    i = (_NDIS_FILTER_BLOCK *)((char *)InterfaceBuffer + 16);
  }
  BindPaths = v6->BindPaths;
  if ( BindPaths )
  {
    ndisReferenceMiniportByName(BindPaths->Paths, &v50, 0, 0x25u);
    if ( v50 )
    {
      v18 = v50;
      v19 = v47[0];
      v20 = i;
      v52 = v50;
      v48 = v50->BindPaths->Number - 1;
      do
      {
        if ( !v18->BindPaths )
        {
          v48 = 0;
        }
        Ndis::BindEngine::BeginPolicyUpdates(&v18->BindEngine);
        v21 = KeAcquireSpinLockRaiseToDpc(&v18->Lock);
        v47[0] = v21;
        v18->MiniportThread = KeGetCurrentThread();
        for ( i = v18->HighestFilter; i; i = i->LowerFilter )
        {
          v18->MiniportThread = 0LL;
          KeReleaseSpinLock(&v18->Lock, v21);
          v28 = i;
          v29 = 0LL;
          value = i->FilterDriver->Bind._p->_t.FilterClass.__ptr_.__value_;
          if ( value )
          {
            v29 = *value;
          }
          v33 = v29.MaximumLength + i->FilterInstanceName.__ptr_.__value_->MaximumLength + 64;
          v11 += v33;
          v49 = v33;
          if ( v10 >= v33 )
          {
            v20->Header.Type = 0x80;
            v20->Header.Revision = v19;
            v20->Header.Size = 80;
            HIDWORD(v20->NextFilter) = (v28->FilterDriver->Bind._p->_t.FilterBindFlags & 1) + 1;
            LODWORD(v20->NextFilter) = 2 - ((v28->FilterDriver->Bind._p->_t.FilterBindFlags & 2) != 0);
            LODWORD(v20->FilterDriver) = v28->IfIndex;
            v20->FilterModuleContext = (void *)v28->IfBlock->NetLuid.Value;
            *((_DWORD *)&v20->Header + 1) = 2;
            *(Rtl::KString *)&v20->Miniport = v29;
            if ( v19 >= 2u )
            {
              v34 = 2;
              if ( !v28->Characteristics.SendNetBufferListsHandler )
              {
                *((_DWORD *)&v20->Header + 1) = 6;
                v34 = 6;
              }
              if ( !v28->Characteristics.ReturnNetBufferListsHandler )
              {
                *((_DWORD *)&v20->Header + 1) = v34 | 8;
              }
            }
            WORD1(v20->FilterFriendlyName) = v28->FilterInstanceName.__ptr_.__value_->MaximumLength;
            LOWORD(v20->FilterFriendlyName) = v28->FilterInstanceName.__ptr_.__value_->MaximumLength;
            v7 = (Rtl::KString *)((char *)v7 - v28->FilterInstanceName.__ptr_.__value_->MaximumLength);
            *(_QWORD *)&v20->Flags = v7;
            memmove(
              v7,
              v28->FilterInstanceName.__ptr_.__value_->Buffer,
              v28->FilterInstanceName.__ptr_.__value_->MaximumLength);
            v35 = i;
            v36 = i->FilterDriver->Bind._p->_t.FilterClass.__ptr_.__value_;
            if ( v36 )
            {
              v7 = (Rtl::KString *)((char *)v7 - v36->MaximumLength);
              LOWORD(v20->Miniport) = WORD1(v20->Miniport);
              v20->FilterInstanceName.__ptr_.__value_ = v7;
              v37 = v35->FilterDriver->Bind._p->_t.FilterClass.__ptr_.__value_;
              memmove(v7, v37->Buffer, v37->MaximumLength);
            }
            ++*((_DWORD *)InterfaceBuffer + 2);
            v20 = (_NDIS_FILTER_BLOCK *)((char *)v20 + 64);
            v10 -= v49;
          }
          NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v18, v47);
          v21 = v47[0];
        }
        v18->MiniportThread = 0LL;
        KeReleaseSpinLock(&v18->Lock, v21);
        Ndis::BindEngine::EndPolicyUpdates(&v18->BindEngine, v22);
        Ndis::BindEngine::ApplyBindChanges(&v18->BindEngine, RunAsynchronous, 0);
        if ( (v18->PnPFlags & 0x8000000) != 0 )
        {
          v38 = v18->FilterClass.__ptr_.__value_->Length + v18->MiniportName.Length + 80;
          v11 += v38;
          v49 = v38;
          if ( v10 >= v38 )
          {
            v20->Header = (_NDIS_OBJECT_HEADER)5243264;
            HIDWORD(v20->NextFilter) = 1;
            LODWORD(v20->NextFilter) = 2;
            LODWORD(v20->FilterDriver) = v18->IfIndex;
            v20->FilterModuleContext = (void *)v18->NetLuid.Value;
            *((_DWORD *)&v20->Header + 1) = 1;
            *(Rtl::KString *)&v20->Miniport = *v18->FilterClass.__ptr_.__value_;
            WORD1(v20->FilterFriendlyName) = v18->MiniportName.Length;
            LOWORD(v20->FilterFriendlyName) = v18->MiniportName.Length;
            v39 = (char *)v7 - v18->MiniportName.Length;
            *(_QWORD *)&v20->Flags = v39;
            memmove(v39, v18->MiniportName.Buffer, v18->MiniportName.Length);
            Length = v18->FilterClass.__ptr_.__value_->Length;
            v7 = (Rtl::KString *)&v39[-Length];
            if ( (_WORD)Length )
            {
              v20->FilterInstanceName.__ptr_.__value_ = v7;
              memmove(v7, v18->FilterClass.__ptr_.__value_->Buffer, v18->FilterClass.__ptr_.__value_->Length);
            }
            ++*((_DWORD *)InterfaceBuffer + 2);
            v20 = (_NDIS_FILTER_BLOCK *)((char *)v20 + 64);
            v10 -= v49;
          }
        }
        v23 = v52;
        if ( v18 != v52 )
        {
          ndisDereferenceMiniport(v18, 0x25u);
          v23 = v52;
        }
        v24 = v48;
        if ( !v48 )
        {
          break;
        }
        v25 = v23->BindPaths;
        --v48;
        ndisReferenceMiniportByName(&v25->Paths[v24 - 1], &v50, 1, 0x25u);
        v18 = v50;
      }
      while ( v50 );
      ndisDereferenceMiniport(v52, 0x25u);
      MmUnlockPagableImageSection(ImageSectionHandle);
      v9 = InterfaceBufferLength;
      v8 = NdisHandle;
      goto LABEL_12;
    }
    v5 = -1073676282;
LABEL_43:
    MmUnlockPagableImageSection(ImageSectionHandle);
    _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
    goto LABEL_15;
  }
  p_BindEngine = &v6->BindEngine;
  Ndis::BindEngine::BeginPolicyUpdates(&v6->BindEngine);
  v14 = KeAcquireSpinLockRaiseToDpc(&v6->Lock);
  HighestFilter = (struct _NDIS_MINIPORT_BLOCK *)v6->HighestFilter;
  v47[0] = v14;
  v52 = HighestFilter;
  if ( HighestFilter )
  {
    v31 = v48;
    v32 = v52;
    i = (_NDIS_FILTER_BLOCK *)((char *)i + 2);
    do
    {
      v6->MiniportThread = 0LL;
      KeReleaseSpinLock(&v6->Lock, v14);
      v41 = 0LL;
      v42 = (__m128i *)*((_QWORD *)v32->BaseMiniport->WakeUpDpcTimer.Dpc.DpcData + 6);
      if ( v42 )
      {
        v41 = *v42;
      }
      v43 = v49 + (unsigned __int16)_mm_cvtsi128_si32(v41) + *v32->Reserved4.Buffer + 80;
      v11 += v43;
      v49 = v43;
      if ( v31 >= v43 )
      {
        v44 = i;
        *(_DWORD *)((char *)&i[-1].Triage.__ptr_.__value_ + 6) = 5243264;
        *(_DWORD *)((char *)&v44->NextFilter + 2) = (*((_DWORD *)v32->BaseMiniport->WakeUpDpcTimer.Dpc.DpcData + 10) & 1)
                                                  + 1;
        *(_NDIS_OBJECT_HEADER *)((char *)&v44->Header + 6) = (_NDIS_OBJECT_HEADER)(2
                                                                                 - ((*((_DWORD *)v32->BaseMiniport->WakeUpDpcTimer.Dpc.DpcData
                                                                                     + 10) & 2) != 0));
        *(_DWORD *)((char *)&v44->NextFilter + 6) = v32->SavedNextSendNetBufferListsHandler;
        *(_NDIS_FILTER_DRIVER_BLOCK **)((char *)&v44->FilterDriver + 6) = (_NDIS_FILTER_DRIVER_BLOCK *)*((_QWORD *)v32->StatusHandler + 164);
        *(_DWORD *)&v44->Header.Size = 2;
        *(__m128i *)((char *)&v44->FilterModuleContext + 6) = v41;
        LOWORD(v44->FilterFriendlyName) = *v32->Reserved4.Buffer;
        HIWORD(v44->FilterInstanceName.__ptr_.__value_) = *v32->Reserved4.Buffer;
        v7 = (Rtl::KString *)((char *)v7 - *v32->Reserved4.Buffer);
        *(_UNICODE_STRING **)((char *)&v44->FilterFriendlyName + 6) = (_UNICODE_STRING *)v7;
        memmove(v7, *((const void **)v32->Reserved4.Buffer + 1), *v32->Reserved4.Buffer);
        v45 = (unsigned __int16 *)*((_QWORD *)v32->BaseMiniport->WakeUpDpcTimer.Dpc.DpcData + 6);
        if ( v45 )
        {
          v7 = (Rtl::KString *)((char *)v7 - *v45);
          *(_NDIS_MINIPORT_BLOCK **)((char *)&i->Miniport + 6) = (_NDIS_MINIPORT_BLOCK *)v7;
          v46 = (const void **)*((_QWORD *)v32->BaseMiniport->WakeUpDpcTimer.Dpc.DpcData + 6);
          memmove(v7, v46[1], *(unsigned __int16 *)v46);
        }
        i = (_NDIS_FILTER_BLOCK *)((char *)i + 64);
        ++*((_DWORD *)InterfaceBuffer + 2);
        v31 -= v49;
      }
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v6, v47);
      v32 = (struct _NDIS_MINIPORT_BLOCK *)v32->Interrupt;
      v14 = v47[0];
    }
    while ( v32 );
    v9 = InterfaceBufferLength;
    v48 = v31;
    p_BindEngine = &v6->BindEngine;
    v8 = NdisHandle;
  }
  v6->MiniportThread = 0LL;
  KeReleaseSpinLock(&v6->Lock, v14);
  Ndis::BindEngine::EndPolicyUpdates(p_BindEngine, v16);
  Ndis::BindEngine::ApplyBindChanges(p_BindEngine, RunAsynchronous, 0);
  MmUnlockPagableImageSection(ImageSectionHandle);
  v10 = v48;
LABEL_12:
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( v11 > v9 )
  {
    v5 = -1073676266;
  }
  *BytesNeeded = v11;
  *BytesWritten = v9 - v10;
LABEL_15:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x2Au,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      v8,
      v5);
  }
  return v5;
}
