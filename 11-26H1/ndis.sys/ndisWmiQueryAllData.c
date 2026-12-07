/*
 * XREFs of ?ndisWmiQueryAllData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAU_GUID@@PEAUtagWNODE_ALL_DATA@@KPEAK@Z
 * Callers:
 *     NdisWdfQueryAllData
 *     ndisWMIDispatch
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferenceVcPtr@@YAEPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisWmiGetGuid@@YAJPEAPEAU_NDIS_GUID@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_GUID@@H@Z
 *     memmove
 *     ndisQueryGuidData
 *     ndisQueryGuidDataSize
 *     ndisWmiGuidIsAdapterSpecific
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisWmiQueryAllData(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_GUID *a2,
        struct _GUID *a3,
        struct tagWNODE_ALL_DATA *a4,
        unsigned int a5,
        unsigned int *a6)
{
  struct _NDIS_MINIPORT_BLOCK *v7; // rsi
  struct _NDIS_GUID *v9; // rdi
  unsigned int *v11; // r15
  unsigned int v12; // r13d
  int GuidDataSize; // r12d
  _NDIS_BIND_PATHS *BindPaths; // rcx
  unsigned int VcCount; // ecx
  ULONG v16; // eax
  __int64 v17; // rax
  unsigned int v18; // eax
  ULONG BufferSize; // eax
  struct _NDIS_MINIPORT_BLOCK *v20; // r9
  struct _NDIS_GUID *v21; // r9
  ULONG v22; // edi
  struct _NDIS_WMI_NDK_CAPABILITIES *v23; // rcx
  unsigned __int16 v24; // r9
  int v25; // ecx
  __int64 v26; // rcx
  __int64 v27; // rdx
  ULONG v28; // ecx
  ULONG v30; // edi
  _LIST_ENTRY *p_WmiEnabledVcs; // r8
  _LIST_ENTRY *i; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  struct _NDIS_CO_VC_PTR_BLOCK *v36; // rax
  struct _NDIS_CO_VC_PTR_BLOCK *v37; // rdx
  int v38; // eax
  struct _NDIS_MINIPORT_BLOCK *v39; // r9
  int v40; // r12d
  __int64 v41; // rdx
  int v42; // eax
  unsigned int v43; // ecx
  ULONG v44; // r10d
  unsigned int v45; // edx
  unsigned int v46; // eax
  ULONG v47; // ecx
  __int64 v48; // rdx
  __int64 v49; // r9
  char v50[8]; // [rsp+30h] [rbp-78h]
  unsigned int v51; // [rsp+40h] [rbp-68h] BYREF
  unsigned int v52; // [rsp+44h] [rbp-64h]
  unsigned int v53; // [rsp+48h] [rbp-60h]
  __int64 v54; // [rsp+50h] [rbp-58h]
  struct _NDIS_CO_VC_PTR_BLOCK *v55; // [rsp+58h] [rbp-50h]
  _LIST_ENTRY *v56; // [rsp+60h] [rbp-48h]
  struct _NDIS_MINIPORT_BLOCK *v57; // [rsp+68h] [rbp-40h] BYREF
  _DWORD *v58; // [rsp+70h] [rbp-38h]
  struct _NDIS_GUID *v59; // [rsp+B8h] [rbp+10h] BYREF

  v59 = a2;
  v51 = 0;
  v7 = 0LL;
  v57 = 0LL;
  v9 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x22u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v11 = a6;
  v12 = a5;
  *a6 = 0;
  if ( v12 < 0x38 )
  {
    GuidDataSize = -1073741789;
    *v11 = 4;
    goto LABEL_29;
  }
  if ( !v9 )
  {
    if ( (int)ndisWmiGetGuid(&v59, a1, &a4->WnodeHeader.Guid, 0) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0x23u,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
      }
      GuidDataSize = -1073741811;
      goto LABEL_29;
    }
    v9 = v59;
  }
  BindPaths = a1->BindPaths;
  if ( BindPaths )
  {
    ndisReferenceMiniportByName(BindPaths->Paths, &v57, 0, 0x60u);
    v7 = v57;
  }
  if ( ndisWmiGuidIsAdapterSpecific(a3) || (a1->Flags & 0x20000) == 0 )
  {
    GuidDataSize = ndisQueryGuidDataSize((int *)&v51, a1, v9, 0LL, a3, v7);
    if ( GuidDataSize < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_27;
      }
      v24 = 36;
      goto LABEL_55;
    }
    v44 = v51;
    v45 = (v51 + 3) & 0xFFFFFFFC;
    v46 = a1->pAdapterInstanceName->Length + 2;
    a5 = v45;
    v47 = v46 + v45 + 76;
    if ( v47 < 0x48 || v47 < v45 || v47 < v46 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_27;
      }
      v24 = 37;
      goto LABEL_55;
    }
    if ( v12 < v47 )
    {
      a4->WnodeHeader.Flags |= 0x20u;
      a4->WnodeHeader.BufferSize = 56;
      GuidDataSize = 0;
      a4->DataBlockOffset = v47;
      *v11 = 56;
      goto LABEL_27;
    }
    a4->WnodeHeader.Flags |= 0x10u;
    a4->WnodeHeader.TimeStamp.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    a4->WnodeHeader.BufferSize = v47;
    a4->OffsetInstanceNameOffsets = v45 + 72;
    a4->InstanceCount = 1;
    a4->DataBlockOffset = 72;
    a4->FixedInstanceSize = v44;
    GuidDataSize = ndisQueryGuidData(
                     (struct _NDIS_WMI_NDK_CAPABILITIES *)&a4[1].WnodeHeader.HistoricalContext,
                     v44,
                     a1,
                     v9,
                     0LL,
                     a3,
                     v7);
    if ( GuidDataSize < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_27;
      }
      v24 = 38;
      goto LABEL_55;
    }
    v48 = a5;
    v49 = a5;
    *(ULONG *)((char *)&a4->WnodeHeader.BufferSize + a4->OffsetInstanceNameOffsets) = a5 + 76;
    *(_WORD *)((char *)&a4[1].WnodeHeader.Linkage + v48) = a1->pAdapterInstanceName->Length;
    memmove(
      (char *)&a4[1].WnodeHeader.Linkage + v49 + 2,
      a1->pAdapterInstanceName->Buffer,
      a1->pAdapterInstanceName->Length);
    BufferSize = a4->WnodeHeader.BufferSize;
    GuidDataSize = 0;
LABEL_26:
    *v11 = BufferSize;
    goto LABEL_27;
  }
  VcCount = a1->VcCount;
  LOBYTE(a5) = 0;
  ++VcCount;
  a4->WnodeHeader.TimeStamp.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v52 = VcCount;
  v16 = 8 * VcCount + 72;
  a4->OffsetInstanceNameOffsets = v16;
  v58 = (ULONG *)((char *)&a4->WnodeHeader.BufferSize + v16);
  v17 = (v16 + 4 * VcCount + 7) & 0xFFFFFFF8;
  v54 = (unsigned int)v17;
  v57 = (struct _NDIS_MINIPORT_BLOCK *)((char *)a4 + v17);
  GuidDataSize = ndisQueryGuidDataSize((int *)&v51, a1, v9, 0LL, a3, v7);
  if ( GuidDataSize < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_27;
    }
    v24 = 40;
    goto LABEL_55;
  }
  v18 = (a1->pAdapterInstanceName->Length + 9) & 0xFFFFFFF8;
  LODWORD(a6) = (v51 + 7) & 0xFFFFFFF8;
  BufferSize = v54 + (_DWORD)a6 + v18;
  v53 = BufferSize;
  if ( v12 >= BufferSize )
  {
    v20 = v57;
    *v58 = v54;
    *(_WORD *)&v20->Header.Type = a1->pAdapterInstanceName->Length;
    memmove(&v20->Header.Size, a1->pAdapterInstanceName->Buffer, a1->pAdapterInstanceName->Length);
    v21 = v9;
    v22 = v51;
    v23 = (struct _NDIS_WMI_NDK_CAPABILITIES *)((char *)a4
                                              + ((a1->pAdapterInstanceName->Length + 9) & 0xFFFFFFF8)
                                              + (unsigned int)v54);
    v54 = ((a1->pAdapterInstanceName->Length + 9) & 0xFFFFFFF8) + (unsigned int)v54;
    GuidDataSize = ndisQueryGuidData(v23, v51, a1, v21, 0LL, a3, v7);
    if ( GuidDataSize < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_27;
      }
      v24 = 39;
LABEL_55:
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        v24,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
      goto LABEL_27;
    }
    v25 = v54;
    a4->FixedInstanceSize = v54;
    v26 = (unsigned int)((_DWORD)a6 + v25);
    a4[1].WnodeHeader.BufferSize = v22;
    v57 = (struct _NDIS_MINIPORT_BLOCK *)((char *)a4 + (unsigned int)v26);
    BufferSize = v53;
    v54 = v26;
  }
  v27 = v52;
  v28 = 1;
  LODWORD(a6) = 1;
  if ( v52 == 1 )
  {
    if ( v12 < BufferSize )
    {
      a4->WnodeHeader.Flags |= 0x20u;
      a4->DataBlockOffset = BufferSize;
      BufferSize = 56;
      a4->WnodeHeader.BufferSize = 56;
    }
    else
    {
      a4->WnodeHeader.BufferSize = BufferSize;
      a4->InstanceCount = 1;
    }
    GuidDataSize = 0;
    goto LABEL_26;
  }
  v30 = v53;
  p_WmiEnabledVcs = &a1->WmiEnabledVcs;
  for ( i = a1->WmiEnabledVcs.Flink; ; i = v56->Flink )
  {
    v56 = i;
    if ( i == p_WmiEnabledVcs || v28 >= (unsigned int)v27 )
    {
      break;
    }
    v55 = (struct _NDIS_CO_VC_PTR_BLOCK *)&i[-20];
    if ( !(unsigned __int8)ndisReferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)&i[-20], v27, (__int64)p_WmiEnabledVcs) )
    {
      goto LABEL_36;
    }
    v36 = v55;
    if ( v55->VcInstanceName.Buffer )
    {
      GuidDataSize = ndisQueryGuidDataSize((int *)&v51, a1, 0LL, v55, a3, v7);
      if ( GuidDataSize >= 0 )
      {
        v37 = v55;
        v38 = v55->VcInstanceName.Length + 9;
        v53 = (v51 + 7) & 0xFFFFFFF8;
        v30 += v53 + (v38 & 0xFFFFFFF8);
        if ( v12 < v30 )
        {
          a4->WnodeHeader.Flags |= 0x20u;
          GuidDataSize = 0;
          a4->WnodeHeader.BufferSize = 56;
          a4->DataBlockOffset = v30;
          *v11 = 56;
          LOBYTE(a5) = 1;
          ndisDereferenceVcPtr(v37, (__int64)v37, v34, v35);
          goto LABEL_36;
        }
        v39 = v57;
        v40 = v54;
        v58[(unsigned int)a6] = v54;
        *(_WORD *)&v39->Header.Type = v37->VcInstanceName.Length;
        memmove(&v39->Header.Size, v37->VcInstanceName.Buffer, v37->VcInstanceName.Length);
        v54 = ((v55->VcInstanceName.Length + 9) & 0xFFFFFFF8) + v40;
        GuidDataSize = ndisQueryGuidData(
                         (struct _NDIS_WMI_NDK_CAPABILITIES *)((char *)a4 + (unsigned int)v54),
                         v51,
                         a1,
                         0LL,
                         v55,
                         a3,
                         v7);
        if ( GuidDataSize < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qq(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x12u,
              0x29u,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a1,
              v55);
          }
          ndisDereferenceVcPtr(v55, v41, v34, v35);
          v28 = (unsigned int)a6;
          break;
        }
        v42 = v54;
        v33 = (unsigned int)a6;
        v43 = v51;
        *(&a4->FixedInstanceSize + 2 * (unsigned int)a6) = v54;
        v54 = v53 + v42;
        LODWORD(a6) = (_DWORD)a6 + 1;
        v57 = (struct _NDIS_MINIPORT_BLOCK *)((char *)a4 + v54);
        *(&a4[1].WnodeHeader.BufferSize + 2 * v33) = v43;
      }
      v36 = v55;
    }
    ndisDereferenceVcPtr(v36, v33, v34, v35);
LABEL_36:
    p_WmiEnabledVcs = &a1->WmiEnabledVcs;
    v28 = (unsigned int)a6;
    v27 = v52;
  }
  if ( !(_BYTE)a5 )
  {
    a4->WnodeHeader.BufferSize = v30;
    GuidDataSize = 0;
    a4->InstanceCount = v28;
    *v11 = v30;
  }
LABEL_27:
  if ( v7 )
  {
    ndisDereferenceMiniport(v7, 0x60u);
  }
LABEL_29:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v50 = GuidDataSize;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x2Au,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      *(_QWORD *)v50);
  }
  return (unsigned int)GuidDataSize;
}
