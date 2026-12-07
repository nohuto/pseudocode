/*
 * XREFs of ?ndisWmiQuerySingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_SINGLE_INSTANCE@@KPEAK@Z
 * Callers:
 *     NdisWdfQuerySingleInstance
 *     ndisWMIDispatch
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceVcPtr@@YAEPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     NdisMSleep
 *     ndisQueryGuidData
 *     ndisQueryGuidDataSize
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qZ
 */

__int64 __fastcall ndisWmiQuerySingleInstance(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_GUID *pNdisGuidMap,
        struct tagWNODE_SINGLE_INSTANCE *a3,
        unsigned int a4,
        unsigned int *a5)
{
  struct _NDIS_MINIPORT_BLOCK *v6; // r12
  signed __int32 v9; // eax
  __int64 v10; // rdx
  __int64 cNdisGuidMap; // r8
  __int64 v12; // r9
  unsigned int *v13; // r14
  struct _NDIS_CO_VC_PTR_BLOCK *p_TopHwTimestampCapabilities; // r13
  __int64 OffsetInstanceName; // rax
  wchar_t *v16; // rdx
  int GuidDataSize; // esi
  struct _NDIS_MINIPORT_BLOCK *v18; // r15
  GUID *p_Guid; // rdi
  unsigned int i; // ecx
  bool v22; // zf
  KIRQL v23; // al
  ULONG_PTR RefCountTracker; // r8
  KIRQL v25; // bp
  ULONG v26; // ebp
  struct _NDIS_WMI_NDK_CAPABILITIES *v27; // rcx
  _NDIS_BIND_PATHS *BindPaths; // rcx
  __int64 v29; // r9
  unsigned __int8 j; // cl
  _BYTE *v31; // rdx
  char v32; // al
  int v33; // ebx
  _KEVENT *RemoveReadyEvent; // rcx
  ULONG_PTR v35; // rbx
  unsigned int v36; // edx
  int v37; // ecx
  struct _NDIS_MINIPORT_BLOCK *k; // rdi
  int v39; // eax
  __int64 v40; // r8
  char v41[8]; // [rsp+30h] [rbp-68h]
  struct _NDIS_MINIPORT_BLOCK *v42; // [rsp+40h] [rbp-58h] BYREF
  UNICODE_STRING String2; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v45; // [rsp+B0h] [rbp+18h] BYREF
  unsigned int v46; // [rsp+B8h] [rbp+20h]

  v46 = a4;
  v45 = 0;
  v6 = 0LL;
  v42 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x2Bu,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  v9 = _InterlockedIncrement((volatile signed __int32 *)&ndisPkgs);
  if ( !ImageSectionHandle )
  {
    if ( v9 == 1 )
    {
      ImageSectionHandle = MmLockPagableDataSection(AddressWithinSection);
      MmUnlockPagableImageSection(ImageSectionHandle);
    }
    else
    {
      do
      {
        NdisMSleep(0x32u);
      }
      while ( !ImageSectionHandle );
    }
  }
  MmLockPagableSectionByHandle(ImageSectionHandle);
  v13 = a5;
  p_TopHwTimestampCapabilities = 0LL;
  *a5 = 0;
  if ( (a3->WnodeHeader.Flags & 0x80u) != 0 )
  {
LABEL_55:
    BindPaths = a1->BindPaths;
    if ( BindPaths )
    {
      ndisReferenceMiniportByName(BindPaths->Paths, &v42, 0, 0x61u);
      v6 = v42;
    }
LABEL_21:
    p_Guid = &a3->WnodeHeader.Guid;
    if ( !pNdisGuidMap )
    {
      pNdisGuidMap = a1->pNdisGuidMap;
      if ( pNdisGuidMap )
      {
        cNdisGuidMap = a1->cNdisGuidMap;
        for ( i = 0; i < (unsigned int)cNdisGuidMap; ++i )
        {
          if ( a3 == (struct tagWNODE_SINGLE_INSTANCE *)-24LL )
          {
            if ( (pNdisGuidMap->Flags & 2) == 0 )
            {
              goto LABEL_27;
            }
            v22 = pNdisGuidMap->Oid == 0;
          }
          else
          {
            v10 = *(_QWORD *)&pNdisGuidMap->Guid.Data1 - *(_QWORD *)&p_Guid->Data1;
            if ( *(_QWORD *)&pNdisGuidMap->Guid.Data1 == *(_QWORD *)&p_Guid->Data1 )
            {
              v10 = *(_QWORD *)pNdisGuidMap->Guid.Data4 - *(_QWORD *)a3->WnodeHeader.Guid.Data4;
            }
            v22 = v10 == 0;
          }
          if ( v22 )
          {
            goto LABEL_30;
          }
LABEL_27:
          ++pNdisGuidMap;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0x2Du,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
      }
      v18 = a1;
      GuidDataSize = -1073741811;
LABEL_34:
      if ( p_TopHwTimestampCapabilities )
      {
        ndisDereferenceVcPtr(p_TopHwTimestampCapabilities, v10, cNdisGuidMap, v12);
      }
      if ( v6 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0x19u,
            (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
            v6);
        }
        v23 = KeAcquireSpinLockRaiseToDpc(&v6->Ref.SpinLock);
        RefCountTracker = (ULONG_PTR)v6->RefCountTracker;
        v25 = v23;
        if ( RefCountTracker && RefCountTracker - 2 > 1 )
        {
          if ( RefCountTracker == 1 )
          {
            ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
          }
          if ( *(_BYTE *)(RefCountTracker + 2) <= 0x61u )
          {
            ndisBugCheckEx(0x1EuLL, 2uLL, RefCountTracker, 0x61uLL);
          }
          if ( *(_BYTE *)(RefCountTracker + 1) )
          {
            if ( *(_BYTE *)(RefCountTracker + 1) == 1 )
            {
              v35 = RefCountTracker + 6216;
              v36 = *(_DWORD *)(RefCountTracker + 6272);
              v37 = (unsigned __int16)v36 >> 1;
              if ( v36 >> 17 < 0x3FFE && v37 == (v36 >> 17) + 1 )
              {
                ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(RefCountTracker + 6216));
                *(_DWORD *)(v35 + 56) &= 0x10001u;
              }
              else
              {
                if ( v37 == 0 && (v36 & 1) == 0 )
                {
                  ndisReportRefcountImbalance((ULONG_PTR)v6->RefCountTracker, 0x61u);
                }
                ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(RefCountTracker + 6216), 0);
              }
            }
          }
          else
          {
            v29 = *(_QWORD *)(RefCountTracker + 8);
            if ( v29 )
            {
              for ( j = 0; j < *(_BYTE *)(RefCountTracker + 3); ++j )
              {
                v31 = (_BYTE *)(v29 + 2LL * j);
                if ( *v31 == 97 )
                {
                  v32 = v31[1];
                  if ( v32 )
                  {
                    v31[1] = v32 - 1;
                    goto LABEL_67;
                  }
                }
              }
            }
            if ( !_bittestandreset((signed __int32 *)(RefCountTracker + 28), 1u) )
            {
              ndisReportRefcountImbalance(RefCountTracker, 0x61u);
            }
          }
        }
LABEL_67:
        v33 = v6->Ref.ReferenceCount - 1;
        v6->Ref.ReferenceCount = v33;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v41 = v33;
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0xEu,
            (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
            v6,
            *(_QWORD *)v41);
        }
        KeReleaseSpinLock(&v6->Ref.SpinLock, v25);
        if ( !v33 )
        {
          RemoveReadyEvent = v6->RemoveReadyEvent;
          if ( RemoveReadyEvent )
          {
            KeSetEvent(RemoveReadyEvent, 0, 0);
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0x1Au,
            (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
            v6);
        }
      }
      goto LABEL_15;
    }
LABEL_30:
    GuidDataSize = ndisQueryGuidDataSize(
                     (int *)&v45,
                     a1,
                     pNdisGuidMap,
                     p_TopHwTimestampCapabilities,
                     &a3->WnodeHeader.Guid,
                     v6);
    if ( GuidDataSize < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0x2Eu,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
      }
      v18 = a1;
      goto LABEL_34;
    }
    v10 = v45;
    v26 = v45 + a3->DataBlockOffset;
    if ( v26 < v45 )
    {
      GuidDataSize = -1073741823;
    }
    else
    {
      if ( v46 >= v26 )
      {
        v27 = (struct _NDIS_WMI_NDK_CAPABILITIES *)((char *)a3 + a3->DataBlockOffset);
        a3->WnodeHeader.TimeStamp.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        a3->WnodeHeader.BufferSize = v26;
        a3->SizeDataBlock = v10;
        v18 = a1;
        GuidDataSize = ndisQueryGuidData(v27, v10, a1, pNdisGuidMap, p_TopHwTimestampCapabilities, p_Guid, v6);
        if ( GuidDataSize < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x12u,
              0x2Fu,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a1);
          }
        }
        else
        {
          *v13 = v26;
          GuidDataSize = 0;
        }
        goto LABEL_34;
      }
      if ( v46 >= 0x38 )
      {
        a3->WnodeHeader.Flags |= 0x20u;
        v39 = 56;
        a3->WnodeHeader.BufferSize = 56;
        GuidDataSize = 0;
        a3->OffsetInstanceName = v26;
      }
      else
      {
        GuidDataSize = -1073741789;
        v39 = 4;
      }
      *v13 = v39;
    }
    v18 = a1;
    goto LABEL_34;
  }
  OffsetInstanceName = a3->OffsetInstanceName;
  v16 = (wchar_t *)((char *)&a3->WnodeHeader.BufferSize + OffsetInstanceName + 2);
  *(_DWORD *)(&String2.MaximumLength + 1) = 0;
  String2.Buffer = v16;
  String2.MaximumLength = *(_WORD *)((char *)&a3->WnodeHeader.BufferSize + OffsetInstanceName);
  String2.Length = String2.MaximumLength;
  if ( String2.MaximumLength < 0x30u || !v16 || v16[5] != 58 )
  {
    if ( !RtlEqualUnicodeString(a1->pAdapterInstanceName, &String2, 1u) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0xCu,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
      }
LABEL_11:
      GuidDataSize = -1073741162;
      goto LABEL_12;
    }
LABEL_20:
    if ( p_TopHwTimestampCapabilities )
    {
      goto LABEL_21;
    }
    goto LABEL_55;
  }
  for ( k = (struct _NDIS_MINIPORT_BLOCK *)a1->WmiEnabledVcs.Flink; ; k = *(struct _NDIS_MINIPORT_BLOCK **)&k->Header.Type )
  {
    if ( k == (struct _NDIS_MINIPORT_BLOCK *)&a1->WmiEnabledVcs )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qZ(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v16,
          0x12u,
          0xBu,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          (char)a1,
          &String2.Length);
      }
      goto LABEL_11;
    }
    p_TopHwTimestampCapabilities = (struct _NDIS_CO_VC_PTR_BLOCK *)&k[-1].TopHwTimestampCapabilities;
    if ( RtlEqualUnicodeString((PCUNICODE_STRING)&k[-1].OpenFileHandles, &String2, 1u) )
    {
      break;
    }
  }
  if ( (unsigned __int8)ndisReferenceVcPtr(
                          (struct _NDIS_CO_VC_PTR_BLOCK *)&k[-1].TopHwTimestampCapabilities,
                          (__int64)v16,
                          v40) )
  {
    v13 = a5;
    goto LABEL_20;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x12u,
      0xAu,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  GuidDataSize = -1073741823;
LABEL_12:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x12u,
      0x2Cu,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  v18 = a1;
LABEL_15:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v41 = GuidDataSize;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x30u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      v18,
      *(_QWORD *)v41);
  }
  return (unsigned int)GuidDataSize;
}
