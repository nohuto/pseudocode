/*
 * XREFs of ?ndisWmiExecuteMethod@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_METHOD_ITEM@@KPEAK@Z
 * Callers:
 *     NdisWdfExecuteMethod
 *     ndisWMIDispatch
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisOidPMAddRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisWmiFindInstanceName@@YAJPEAPEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEA_WG@Z
 *     ?ndisWmiGetGuid@@YAJPEAPEAU_NDIS_GUID@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_GUID@@H@Z
 *     __security_check_cookie
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     memmove
 *     memset
 *     ndisWmiXlateEnumNdisRecvQueuesToWmiRecvQueues
 *     ndisWmiXlateNdisOffloadToWmiOffload
 *     ndisWmiXlateNdisRecvQueueParamsToWmiRecvQueueParams
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisWmiExecuteMethod(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_GUID *a2,
        struct tagWNODE_METHOD_ITEM *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned int *v5; // rbx
  struct _NDIS_GUID *v7; // r13
  struct _NDIS_CO_VC_PTR_BLOCK *v9; // rsi
  struct _NDIS_MINIPORT_BLOCK *v11; // r14
  __int64 SizeDataBlock; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int InstanceName; // ebx
  _NDIS_BIND_PATHS *BindPaths; // rcx
  unsigned int Flags; // eax
  __int64 v18; // rcx
  bool v19; // zf
  unsigned int v20; // eax
  __int64 v21; // r8
  __int64 v22; // rcx
  unsigned int Oid; // edx
  NDIS_HANDLE v24; // rax
  ULONG v25; // ecx
  char *v26; // rax
  NDIS_HANDLE RequestHandle; // rax
  __int64 v28; // rcx
  ULONG v29; // eax
  __int64 DataBlockOffset; // rcx
  ULONG MethodId; // eax
  unsigned int v32; // ecx
  struct _NDIS_MINIPORT_BLOCK *v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rcx
  int v36; // eax
  unsigned int v37; // eax
  __int64 v38; // rcx
  ULONG v39; // r11d
  int v40; // eax
  ULONG v41; // ecx
  ULONG v42; // eax
  UINT BytesWritten; // eax
  unsigned int v44; // eax
  __int64 v45; // rcx
  int v46; // r11d
  ULONG v47; // eax
  __m128i v48; // xmm1
  unsigned int v49; // ecx
  unsigned int *v50; // rax
  ULONG v51; // ecx
  ULONG v52; // ecx
  ULONG v53; // ecx
  __int64 v55; // [rsp+30h] [rbp-D0h]
  struct _NDIS_GUID *v56; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int *v57; // [rsp+58h] [rbp-A8h]
  ULONG v58; // [rsp+60h] [rbp-A0h] BYREF
  int v59; // [rsp+64h] [rbp-9Ch]
  struct _NDIS_CO_VC_PTR_BLOCK *v60; // [rsp+68h] [rbp-98h] BYREF
  struct _NDIS_MINIPORT_BLOCK *v61; // [rsp+70h] [rbp-90h] BYREF
  char *v62; // [rsp+78h] [rbp-88h]
  struct _NDIS_OID_REQUEST v63; // [rsp+80h] [rbp-80h] BYREF

  v5 = a5;
  v7 = a2;
  v56 = a2;
  v57 = a5;
  v9 = 0LL;
  v60 = 0LL;
  memset(&v63, 0, 0xF8uLL);
  v11 = 0LL;
  v59 = 0;
  v61 = 0LL;
  v58 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x3Cu,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( (a3->WnodeHeader.Flags & 0x80u) != 0 )
  {
    goto LABEL_8;
  }
  InstanceName = ndisWmiFindInstanceName(
                   &v60,
                   a1,
                   (wchar_t *)((char *)&a3->WnodeHeader.BufferSize + a3->OffsetInstanceName + 2),
                   *(_WORD *)((char *)&a3->WnodeHeader.BufferSize + a3->OffsetInstanceName));
  if ( InstanceName < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x3Du,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    goto LABEL_128;
  }
  v9 = v60;
  v5 = v57;
  if ( !v60 )
  {
LABEL_8:
    BindPaths = a1->BindPaths;
    if ( BindPaths )
    {
      ndisReferenceMiniportByName(BindPaths->Paths, &v61, 0, 0x62u);
      v11 = v61;
    }
  }
  if ( !v7 )
  {
    if ( (int)ndisWmiGetGuid(&v56, a1, &a3->WnodeHeader.Guid, 0) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0x3Eu,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
      }
      InstanceName = -1073741811;
      goto LABEL_128;
    }
    v7 = v56;
  }
  Flags = v7->Flags;
  if ( (Flags & 0x80u) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x3Fu,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    InstanceName = -1073741637;
    goto LABEL_128;
  }
  if ( (Flags & 0x200) == 0 )
  {
    *(_DWORD *)&v63.NdisReserved[16] |= 8u;
    *(_QWORD *)&v63.NdisReserved[32] = &ndisIntReqWmi;
    EtwActivityIdControl(3u, (LPGUID)&v63.NdisReserved[96]);
    DataBlockOffset = a3->DataBlockOffset;
    MethodId = a3->MethodId;
    v63.Header = (NDIS_OBJECT_HEADER)15466902;
    *(_QWORD *)&v63.RequestType = 12LL;
    Oid = v7->Oid;
    v63.DATA.QUERY_INFORMATION.BytesNeeded = MethodId;
    v63.DATA.QUERY_INFORMATION.InformationBuffer = (char *)a3 + DataBlockOffset;
    v63.DATA.QUERY_INFORMATION.InformationBufferLength = a3->SizeDataBlock;
    v63.DATA.QUERY_INFORMATION.BytesWritten = a4 - DataBlockOffset;
LABEL_63:
    v63.DATA.QUERY_INFORMATION.Oid = Oid;
    goto LABEL_64;
  }
  SizeDataBlock = a3->SizeDataBlock;
  if ( (unsigned int)SizeDataBlock < 0x20
    || (v18 = a3->DataBlockOffset,
        v19 = *((_BYTE *)&a3->WnodeHeader.BufferSize + v18) == 2,
        v14 = (__int64)a3 + v18,
        v62 = (char *)a3 + v18,
        !v19)
    || *(_BYTE *)(v14 + 1) != 1
    || *(_WORD *)(v14 + 2) < 0x20u )
  {
    InstanceName = -1073741811;
    goto LABEL_128;
  }
  LODWORD(v61) = *(_DWORD *)(v14 + 4);
  v60 = *(struct _NDIS_CO_VC_PTR_BLOCK **)(v14 + 16);
  v13 = *(unsigned int *)(v14 + 24);
  LODWORD(v56) = *(_DWORD *)(v14 + 24);
  if ( (Flags & 0x2000000) == 0 )
  {
    if ( v7->Oid == 66086 && a4 - (unsigned int)v18 < 0x43C )
    {
      if ( a4 >= 0x38 )
      {
        a3->WnodeHeader.Flags |= 0x20u;
        SizeDataBlock = 56LL;
        a3->OffsetInstanceName = v18 + 1084;
        a3->WnodeHeader.BufferSize = 56;
        InstanceName = 0;
      }
      else
      {
        InstanceName = -1073741789;
        SizeDataBlock = 4LL;
      }
      *v57 = SizeDataBlock;
      goto LABEL_104;
    }
    memmove((char *)a3 + v18, (const void *)(v14 + 32), SizeDataBlock - 32);
    if ( (v7->Flags & 0x4000000) != 0 )
    {
      if ( a3->MethodId != 1 )
      {
        InstanceName = -1073741811;
        goto LABEL_128;
      }
      v25 = a3->DataBlockOffset;
      if ( a4 - v25 < 0x10 )
      {
        if ( a4 >= 0x38 )
        {
          a3->WnodeHeader.Flags |= 0x20u;
          SizeDataBlock = 56LL;
          a3->OffsetInstanceName = v25 + 16;
          a3->WnodeHeader.BufferSize = 56;
          InstanceName = 0;
        }
        else
        {
          InstanceName = -1073741789;
          SizeDataBlock = 4LL;
        }
        *v57 = SizeDataBlock;
        goto LABEL_104;
      }
      *(_DWORD *)&v63.NdisReserved[16] |= 8u;
      *(_QWORD *)&v63.NdisReserved[32] = &ndisIntReqWmi;
      v59 = 16;
      EtwActivityIdControl(3u, (LPGUID)&v63.NdisReserved[96]);
      v63.Header = (NDIS_OBJECT_HEADER)15466902;
      Oid = v7->Oid;
      v63.PortNumber = (unsigned int)v61;
      v26 = (char *)a3 + a3->DataBlockOffset;
      v63.RequestType = NdisRequestSetInformation;
      v63.DATA.QUERY_INFORMATION.InformationBuffer = v26;
      v63.DATA.QUERY_INFORMATION.InformationBufferLength = a3->SizeDataBlock - 32;
    }
    else
    {
      *(_DWORD *)&v63.NdisReserved[16] |= 8u;
      *(_QWORD *)&v63.NdisReserved[32] = &ndisIntReqWmi;
      EtwActivityIdControl(3u, (LPGUID)&v63.NdisReserved[96]);
      v28 = a3->DataBlockOffset;
      v63.PortNumber = (unsigned int)v61;
      v29 = a3->MethodId;
      v63.Header = (NDIS_OBJECT_HEADER)15466902;
      v63.RequestType = NdisRequestMethod;
      Oid = v7->Oid;
      v63.DATA.QUERY_INFORMATION.BytesNeeded = v29;
      v63.DATA.QUERY_INFORMATION.InformationBuffer = (char *)a3 + v28;
      v63.DATA.QUERY_INFORMATION.InformationBufferLength = a3->SizeDataBlock - 32;
      v63.DATA.QUERY_INFORMATION.BytesWritten = a4 - v28;
    }
    v63.RequestId = v60;
    RequestHandle = &ndisIntReqWmi;
    if ( !v60 )
    {
      RequestHandle = v63.RequestHandle;
    }
    v63.RequestHandle = RequestHandle;
    v63.Timeout = (unsigned int)v56;
    goto LABEL_63;
  }
  v20 = v7->Oid;
  if ( v20 == -67042805 || v20 == -67042803 )
  {
    if ( a4 - (unsigned int)v18 < 0x12C )
    {
      if ( a4 >= 0x38 )
      {
        a3->WnodeHeader.Flags |= 0x20u;
        SizeDataBlock = 56LL;
        a3->OffsetInstanceName = v18 + 300;
        a3->WnodeHeader.BufferSize = 56;
        InstanceName = 0;
      }
      else
      {
        InstanceName = -1073741789;
        SizeDataBlock = 4LL;
      }
      *v57 = SizeDataBlock;
      goto LABEL_104;
    }
  }
  else if ( v20 + 67042802 <= 1 && a4 - (unsigned int)v18 < 0x20 )
  {
    if ( a4 >= 0x38 )
    {
      a3->WnodeHeader.Flags |= 0x20u;
      SizeDataBlock = 56LL;
      a3->OffsetInstanceName = v18 + 32;
      a3->WnodeHeader.BufferSize = 56;
      InstanceName = 0;
    }
    else
    {
      InstanceName = -1073741789;
      SizeDataBlock = 4LL;
    }
    *v57 = SizeDataBlock;
    goto LABEL_104;
  }
  *(_DWORD *)&v63.NdisReserved[16] |= 8u;
  *(_QWORD *)&v63.NdisReserved[32] = &ndisIntReqWmi;
  EtwActivityIdControl(3u, (LPGUID)&v63.NdisReserved[96]);
  v22 = a3->DataBlockOffset;
  v63.Header = (NDIS_OBJECT_HEADER)15466902;
  Oid = v7->Oid;
  v63.DATA.QUERY_INFORMATION.Oid = Oid;
  v63.RequestType = NdisRequestQueryStatistics;
  v63.PortNumber = *((_DWORD *)v62 + 1);
  v63.DATA.QUERY_INFORMATION.InformationBuffer = (char *)a3 + v22;
  v63.DATA.QUERY_INFORMATION.InformationBufferLength = a4 - v22;
  v63.RequestId = v60;
  v24 = &ndisIntReqWmi;
  if ( !v60 )
  {
    v24 = v63.RequestHandle;
  }
  v63.RequestHandle = v24;
  v63.Timeout = (unsigned int)v56;
LABEL_64:
  v32 = v7->Oid;
  if ( v32 != -50265846 && (((v32 + 50265845) & 0xFFFFFFF9) != 0 || v32 == -50265839) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        v21,
        0x40u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        &v63,
        Oid,
        a1);
    }
    if ( v9 || (v33 = v11) == 0LL )
    {
      v33 = a1;
    }
    v34 = ndisQuerySetMiniport(v33, v9, &v63, 0, 0LL);
  }
  else
  {
    v34 = ndisOidPMAddRemove(a1, 0LL, &v63);
  }
  LODWORD(v56) = v34;
  v35 = v34;
  if ( ((v34 + 1073676268) & 0xFFFFFFFD) != 0 )
  {
    if ( v34 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0x41u,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
        v35 = (unsigned int)v56;
      }
      if ( (byte_140123041 & 0x10) != 0 )
      {
        McTemplateK0jqxddq_EtwWriteTransfer(
          v35,
          &ExecuteMethodFailed,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          a1->IfIndex,
          a1->NetLuid.Value,
          v35,
          1,
          a3->MethodId);
        LODWORD(v35) = (_DWORD)v56;
      }
      if ( (v7->Flags & 0x200) != 0 )
      {
        if ( (v35 & 0xC0010000) == 0xC0010000 )
        {
          LODWORD(v35) = (unsigned __int16)v35 | 0xC0230000;
        }
      }
      else if ( (_DWORD)v35 != 259 && (_DWORD)v35 != -2147483643 )
      {
        v36 = -1073741823;
        if ( (_DWORD)v35 != -1073741823 && (_DWORD)v35 != -1073741670 && (_DWORD)v35 != -1073741637 )
        {
          if ( (_DWORD)v35 == -1073676267 )
          {
            v36 = -1073741811;
          }
          InstanceName = v36;
          goto LABEL_128;
        }
      }
      InstanceName = v35;
LABEL_104:
      if ( InstanceName == 259 )
      {
        goto LABEL_130;
      }
      goto LABEL_128;
    }
    if ( v63.RequestType == NdisRequestMethod )
    {
      v37 = v7->Oid;
      v38 = a3->DataBlockOffset;
      if ( v37 == 66086 )
      {
        ndisWmiXlateNdisRecvQueueParamsToWmiRecvQueueParams((__int64)a3 + v38);
        v39 = a3->DataBlockOffset + 1084;
        a3->SizeDataBlock = 1084;
      }
      else if ( v37 == 66085 )
      {
        v40 = ndisWmiXlateEnumNdisRecvQueuesToWmiRecvQueues(
                (ULONG *)((char *)&a3->WnodeHeader.BufferSize + v38),
                v63.DATA.METHOD_INFORMATION.BytesWritten,
                a4 - (unsigned int)v38,
                &v58);
        InstanceName = v40;
        if ( v40 == -1073676268 )
        {
          if ( a4 >= 0x38 )
          {
            SizeDataBlock = 56LL;
            v41 = a3->DataBlockOffset;
            v42 = v58 + 32;
            a3->WnodeHeader.Flags |= 0x20u;
            a3->OffsetInstanceName = v42 + v41;
            InstanceName = 0;
            a3->WnodeHeader.BufferSize = 56;
          }
          else
          {
            InstanceName = -1073741789;
            SizeDataBlock = 4LL;
          }
          *v57 = SizeDataBlock;
          goto LABEL_104;
        }
        if ( v40 )
        {
          if ( (v40 & 0xC0010000) == 0xC0010000 )
          {
            InstanceName = (unsigned __int16)v40 | 0xC0230000;
          }
          goto LABEL_104;
        }
        v39 = v58 + a3->DataBlockOffset;
        a3->SizeDataBlock = v58;
      }
      else
      {
        BytesWritten = v63.DATA.METHOD_INFORMATION.BytesWritten;
        a3->SizeDataBlock = v63.DATA.METHOD_INFORMATION.BytesWritten;
        v39 = v38 + BytesWritten;
      }
    }
    else
    {
      v44 = v7->Oid;
      if ( v63.RequestType == NdisRequestSetInformation )
      {
        if ( v44 == -50265846 || v44 == -50265843 )
        {
          v47 = 196;
          v39 = a3->DataBlockOffset + 196;
        }
        else
        {
          v45 = a3->DataBlockOffset;
          v46 = v59;
          *(_OWORD *)((char *)&a3->WnodeHeader.BufferSize + v45) = 0LL;
          *(ULONG *)((char *)&a3->WnodeHeader.BufferSize + v45) = 1048837;
          *((_BYTE *)&a3->WnodeHeader.HistoricalContext + v45) = v63.SupportedRevision;
          v39 = a3->DataBlockOffset + v46;
          v47 = v59;
        }
        a3->SizeDataBlock = v47;
      }
      else if ( v44 == -67042805 || v44 == -67042803 )
      {
        ndisWmiXlateNdisOffloadToWmiOffload((__int128 *)((char *)a3 + a3->DataBlockOffset));
        v39 = a3->DataBlockOffset + 300;
        a3->SizeDataBlock = 300;
      }
      else if ( v44 + 67042802 <= 1 )
      {
        v14 = 32LL;
        v13 = (__int64)a3 + a3->DataBlockOffset;
        v48 = *(__m128i *)v13;
        SizeDataBlock = *(unsigned int *)(v13 + 16);
        *(_DWORD *)(v13 + 28) = SizeDataBlock;
        *(_DWORD *)v13 = _mm_cvtsi128_si32(v48);
        *(_WORD *)(v13 + 2) = 32;
        *(_DWORD *)(v13 + 4) = v48.m128i_i32[1];
        v49 = _mm_cvtsi128_si32(_mm_srli_si128(v48, 8));
        *(_DWORD *)(v13 + 8) = v49 & 3;
        *(_DWORD *)(v13 + 12) = (v49 >> 2) & 3;
        *(_DWORD *)(v13 + 16) = (v49 >> 4) & 3;
        *(_DWORD *)(v13 + 20) = (unsigned __int8)v49 >> 6;
        *(_DWORD *)(v13 + 24) = _mm_srli_si128(v48, 8).m128i_i32[1];
        v39 = a3->DataBlockOffset + 32;
        a3->SizeDataBlock = 32;
      }
      else
      {
        v39 = v63.DATA.QUERY_INFORMATION.BytesWritten + a3->DataBlockOffset;
        a3->SizeDataBlock = v63.DATA.QUERY_INFORMATION.BytesWritten;
      }
    }
    v50 = v57;
    a3->WnodeHeader.BufferSize = v39;
    *v50 = v39;
  }
  else
  {
    v51 = a3->DataBlockOffset;
    if ( v63.RequestType == NdisRequestMethod )
    {
      v52 = v63.DATA.METHOD_INFORMATION.BytesNeeded + v51;
    }
    else
    {
      v52 = v63.DATA.QUERY_INFORMATION.BytesNeeded + v51;
    }
    v53 = v52 + 32;
    if ( a4 < 0x38 )
    {
      InstanceName = -1073741789;
      *v57 = 4;
      goto LABEL_128;
    }
    a3->WnodeHeader.Flags |= 0x20u;
    SizeDataBlock = 56LL;
    a3->WnodeHeader.BufferSize = 56;
    a3->OffsetInstanceName = v53;
    *v5 = 56;
  }
  InstanceName = 0;
LABEL_128:
  if ( v9 )
  {
    ndisDereferenceVcPtr(v9, SizeDataBlock, v13, v14);
  }
LABEL_130:
  if ( v11 )
  {
    ndisDereferenceMiniport(v11, 0x62u);
  }
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v55) = InstanceName;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x42u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      v55);
  }
  return (unsigned int)InstanceName;
}
