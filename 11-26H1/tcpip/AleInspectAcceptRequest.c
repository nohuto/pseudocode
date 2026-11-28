/*
 * XREFs of AleInspectAcceptRequest @ 0x1400A2608
 * Callers:
 *     TcpInspectListenerRedirect @ 0x1400A2280 (TcpInspectListenerRedirect.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     WfpMarshalIncomingValues @ 0x14007B400 (WfpMarshalIncomingValues.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     AleAcceptRequestSetDataFields @ 0x1401744AC (AleAcceptRequestSetDataFields.c)
 *     AleInspectRequestIsProxyConnection @ 0x140174AD4 (AleInspectRequestIsProxyConnection.c)
 *     AlepCreateAcceptRedirectRecord @ 0x140175148 (AlepCreateAcceptRedirectRecord.c)
 *     AlepFreeCloneAcceptRedirectLayerData @ 0x1401753B0 (AlepFreeCloneAcceptRedirectLayerData.c)
 *     AlepSetAcceptRedirectLayerMetadata @ 0x1401753F4 (AlepSetAcceptRedirectLayerMetadata.c)
 *     AlepValidateAcceptRedirectLayerData @ 0x1401754A4 (AlepValidateAcceptRedirectLayerData.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall AleInspectAcceptRequest(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        NET_BUFFER_LIST *netBufferList,
        __int64 a6,
        _QWORD *a7)
{
  bool v10; // zf
  unsigned __int16 v11; // r12
  __int64 v12; // rbx
  __int64 v14; // rdi
  __int16 v15; // cx
  __int64 v16; // r15
  int v17; // r9d
  __int64 v18; // rax
  int v19; // r9d
  PDEVICE_OBJECT v20; // rcx
  __int64 v21; // rdx
  unsigned int v22; // ebx
  int AcceptRedirectRecord; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // [rsp+60h] [rbp-A0h] BYREF
  int v27; // [rsp+64h] [rbp-9Ch]
  __int128 v28; // [rsp+68h] [rbp-98h] BYREF
  UINT64 context; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h]
  __int128 v33; // [rsp+98h] [rbp-68h] BYREF
  __int128 v34; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v35; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v36; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v37[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v38[144]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v39; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v40; // [rsp+200h] [rbp+100h]
  __int64 v41; // [rsp+210h] [rbp+110h]
  _QWORD v42[86]; // [rsp+220h] [rbp+120h] BYREF
  _BYTE v43[208]; // [rsp+4D0h] [rbp+3D0h] BYREF
  _BYTE v44[208]; // [rsp+5A0h] [rbp+4A0h] BYREF

  v27 = a2;
  v32 = a6;
  v31 = a7;
  memset(v43, 0, sizeof(v43));
  memset(v44, 0, sizeof(v44));
  v26 = 0;
  v28 = 0LL;
  memset(v42, 0, 0x2A8uLL);
  memset(v38, 0, sizeof(v38));
  memset(v37, 0, 0x78uLL);
  *a7 = 0LL;
  v10 = *(_WORD *)a3 == 2;
  v39 = 0LL;
  LODWORD(v41) = 0;
  v11 = !v10 + 83;
  v30 = 0LL;
  v40 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(v11) )
  {
    LODWORD(v12) = 0;
    goto LABEL_3;
  }
  if ( (unsigned __int8)AleInspectRequestIsProxyConnection(netBufferList) )
  {
    LODWORD(v12) = 0;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v21 = 13LL;
LABEL_25:
      WPP_SF_(*((_QWORD *)v20 + 3), v21, &WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids);
    }
  }
  else
  {
    context = 0LL;
    if ( FwpsNetBufferListRetrieveContext0(netBufferList, 5uLL, 0, 0, &context) )
    {
      if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 )
      {
        v14 = 0LL;
        memset(v42, 0, 0x2A8uLL);
        v42[79] = &v42[78];
        v42[78] = &v42[78];
        memset(v38, 0, sizeof(v38));
        memset(v37, 0, 0x78uLL);
        v15 = *(_WORD *)a3;
        v16 = 8LL;
        v41 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        if ( v15 == 23 )
        {
          v17 = *(_DWORD *)(a3 + 24);
          v18 = 8LL;
        }
        else
        {
          v18 = 4LL;
          v17 = 0;
        }
        INETADDR_SETSOCKADDR(v15, (__int64)v38, (__int128 *)(v18 + a3), v17, *(_WORD *)(a3 + 2));
        v12 = AleAcceptRequestSetDataFields(
                a1,
                (unsigned int)&v36,
                (unsigned int)&v35,
                (unsigned int)&v33,
                (__int64)&v30,
                (__int64)&v34,
                a3,
                a4,
                v27,
                (__int64)&v26,
                (__int64)v43);
        if ( !v12 )
        {
          v22 = v26;
          WfpMarshalIncomingValues(*(_WORD *)a3, (__int64)v43, v26, (__int64)v44);
          LOWORD(v28) = v11;
          *((_QWORD *)&v28 + 1) = v44;
          DWORD1(v28) = v22;
          AlepSetAcceptRedirectLayerMetadata(a1, v42);
          LOBYTE(v37[9]) = 0;
          v37[6] = AlepAllocateCloneAcceptRedirectLayerData;
          v37[7] = AlepFreeCloneAcceptRedirectLayerData;
          LODWORD(v12) = KfdClassify(v11, &v28, v42, v38, v37, &v39);
          if ( (int)v12 < 0 )
            goto LABEL_3;
          v14 = v37[13];
          if ( !v37[13] )
            goto LABEL_3;
          AlepValidateAcceptRedirectLayerData(v37[13]);
          AcceptRedirectRecord = AlepCreateAcceptRedirectRecord(a1, a4, a3, v14, v31);
          LODWORD(v12) = AcceptRedirectRecord;
          if ( AcceptRedirectRecord )
          {
            v25 = WfpReportSysErrorAsNtStatus(v24, (int)"AlepCreateAcceptRedirectRecord", AcceptRedirectRecord);
            if ( v25 )
              LODWORD(v12) = v25;
          }
          else
          {
            if ( *(_WORD *)v14 == 23 )
            {
              v19 = *(_DWORD *)(v14 + 24);
            }
            else
            {
              v16 = 4LL;
              v19 = 0;
            }
            INETADDR_SETSOCKADDR(*(_WORD *)v14, v32, (__int128 *)(v16 + v14), v19, *(_WORD *)(v14 + 2));
          }
        }
        if ( v14 )
        {
          AlepFreeCloneAcceptRedirectLayerData(v14, 0LL);
          FeReleaseCalloutContextList(v37[10]);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids, a1);
        }
        LODWORD(v12) = 87;
      }
    }
    else
    {
      LODWORD(v12) = 0;
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v21 = 14LL;
        goto LABEL_25;
      }
    }
  }
LABEL_3:
  if ( *((_QWORD *)&v33 + 1) )
    WfpPoolFree((char *)&v33 + 8);
  return (unsigned int)v12;
}
