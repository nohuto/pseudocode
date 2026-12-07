/*
 * XREFs of ?NdisPDBMAddMemberToDomain@@YAJPEAUNDIS_PD_BM_DOMAIN_HANDLE__@@PEBU_NDIS_PD_BM_DOMAIN_MEMBER_PARAMETERS@@PEAPEAUNDIS_PD_BM_DOMAIN_MEMBER_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ??3?$KALLOCATOR@$0GNEBEEEO@$00@@SAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall NdisPDBMAddMemberToDomain(
        struct KPushLockBase *a1,
        const struct _NDIS_PD_BM_DOMAIN_MEMBER_PARAMETERS *a2,
        struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ **a3)
{
  void *MiniportAdapterContext; // r13
  struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ **v6; // r15
  __int64 v7; // rdi
  _QWORD *PoolWithTag; // rax
  void *v9; // rbx
  struct NDIS_PD_BM_DOMAIN_HANDLE__ *v10; // rsi
  char v11; // al
  _DEVICE_OBJECT *v12; // rcx
  struct _DMA_ADAPTER *DmaAdapter; // r15
  int v14; // edi
  struct NDIS_PD_BM_DOMAIN_HANDLE__ **v15; // rax
  _DMA_OPERATIONS *DmaOperations; // r12
  unsigned __int16 v17; // r9
  __int64 v18; // rax
  struct NDIS_PD_BM_DOMAIN_HANDLE__ **Value; // rdx
  ULONG NumberOfMapRegisters; // [rsp+40h] [rbp-59h] BYREF
  struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ **v22; // [rsp+48h] [rbp-51h]
  KLockThisExclusive v23; // [rsp+50h] [rbp-49h] BYREF
  struct _DEVICE_DESCRIPTION DeviceDescription; // [rsp+70h] [rbp-29h] BYREF

  MiniportAdapterContext = a2->MiniportAdapterContext;
  v22 = a3;
  *a3 = 0LL;
  v6 = a3;
  KLockThisExclusive::KLockThisExclusive(&v23, a1);
  if ( a2->Header.Type != 0x80 || a2->Header.Revision != 1 || a2->Header.Size < 0x10u || a2->Flags )
  {
    v14 = -1073741811;
    goto LABEL_39;
  }
  v7 = *((_QWORD *)MiniportAdapterContext + 686);
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 'mADN');
  v9 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v14 = -1073741670;
    goto LABEL_39;
  }
  PoolWithTag[2] = 0LL;
  v10 = (struct NDIS_PD_BM_DOMAIN_HANDLE__ *)&a1[1];
  PoolWithTag[3] = 0LL;
  PoolWithTag[1] = 0LL;
  *PoolWithTag = 0LL;
  if ( *(struct NDIS_PD_BM_DOMAIN_HANDLE__ **)v10 == v10 )
  {
    v11 = *(_BYTE *)(v7 + 14);
    *((_BYTE *)&a1[3].m_Lock.0 + 1) = v11;
    goto LABEL_8;
  }
  if ( a1[3].m_Lock.0 )
  {
    v14 = -1073741808;
LABEL_32:
    KALLOCATOR<1832993870,1>::operator delete(v9);
    goto LABEL_39;
  }
  v11 = *((_BYTE *)&a1[3].m_Lock.0 + 1);
  if ( v11 != *(_BYTE *)(v7 + 14) )
  {
    v14 = -1073740007;
    goto LABEL_32;
  }
LABEL_8:
  if ( v11 )
  {
    v15 = (struct NDIS_PD_BM_DOMAIN_HANDLE__ **)v9;
  }
  else
  {
    memset(&DeviceDescription, 0, sizeof(DeviceDescription));
    v12 = (_DEVICE_OBJECT *)*((_QWORD *)MiniportAdapterContext + 479);
    DeviceDescription.DmaAddressWidth = *(_DWORD *)(v7 + 20);
    NumberOfMapRegisters = 0;
    DeviceDescription.Version = 3;
    *(_WORD *)&DeviceDescription.Master = 257;
    DeviceDescription.InterfaceType = InterfaceTypeUndefined;
    DeviceDescription.MaximumLength = 0x20000;
    DmaAdapter = IoGetDmaAdapter(v12, &DeviceDescription, &NumberOfMapRegisters);
    if ( !DmaAdapter )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x1Du,
          0xAu,
          (LPGUID)&WPP_cfa9654755ff3e59552d1435f08b5860_Traceguids,
          MiniportAdapterContext);
      }
      v14 = -1073741823;
      goto LABEL_32;
    }
    v15 = (struct NDIS_PD_BM_DOMAIN_HANDLE__ **)v9;
    if ( !*(_BYTE *)&a1[3].m_Lock.0 )
    {
      DmaOperations = DmaAdapter->DmaOperations;
      v14 = DmaOperations->LeaveDmaDomain(DmaAdapter);
      if ( v14 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v17 = 11;
LABEL_30:
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x1Du,
            v17,
            (LPGUID)&WPP_cfa9654755ff3e59552d1435f08b5860_Traceguids,
            MiniportAdapterContext,
            v14);
          goto LABEL_31;
        }
        goto LABEL_31;
      }
      if ( *(struct NDIS_PD_BM_DOMAIN_HANDLE__ **)v10 == v10 )
      {
        v14 = DmaOperations->JoinDmaDomain(DmaAdapter, (void *)-1LL);
        if ( v14 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v17 = 12;
            goto LABEL_30;
          }
LABEL_31:
          DmaAdapter->DmaOperations->PutDmaAdapter(DmaAdapter);
          goto LABEL_32;
        }
        v15 = (struct NDIS_PD_BM_DOMAIN_HANDLE__ **)v9;
      }
      else
      {
        v18 = (*(__int64 (**)(void))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v10 + 24LL) + 8LL) + 264LL))();
        v14 = DmaOperations->JoinDmaDomain(DmaAdapter, (void *)v18);
        v15 = (struct NDIS_PD_BM_DOMAIN_HANDLE__ **)v9;
        if ( v14 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v17 = 13;
            goto LABEL_30;
          }
          goto LABEL_31;
        }
      }
    }
    v15[3] = (struct NDIS_PD_BM_DOMAIN_HANDLE__ *)DmaAdapter;
    v6 = v22;
  }
  Value = (struct NDIS_PD_BM_DOMAIN_HANDLE__ **)a1[2].m_Lock.Value;
  v14 = 0;
  if ( *Value != v10 )
  {
    __fastfail(3u);
  }
  *v15 = v10;
  v15[1] = (struct NDIS_PD_BM_DOMAIN_HANDLE__ *)Value;
  *Value = (struct NDIS_PD_BM_DOMAIN_HANDLE__ *)v15;
  a1[2].m_Lock.Value = (unsigned __int64)v15;
  v15[2] = (struct NDIS_PD_BM_DOMAIN_HANDLE__ *)a1;
  *v6 = (struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ *)v15;
LABEL_39:
  KLockHolder::~KLockHolder(&v23);
  return (unsigned int)v14;
}
