/*
 * XREFs of AleInspectAcceptRequest
 * Callers:
 *     TcpInspectListenerRedirect
 * Callees:
 *     __security_check_cookie
 *     AleAcceptRequestSetDataFields
 *     AleInspectRequestIsProxyConnection
 *     AlepCreateAcceptRedirectRecord
 *     AlepFreeCloneAcceptRedirectLayerData
 *     AlepSetAcceptRedirectLayerMetadata
 *     AlepValidateAcceptRedirectLayerData
 *     INETADDR_SETSOCKADDR
 *     memset
 *     WfpMarshalIncomingValues
 *     WfpPoolFree
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 *     WPP_SF_q
 */

__int64 __fastcall AleInspectAcceptRequest(
        __int64 a1,
        int a2,
        __int64 a3,
        _WORD *a4,
        NET_BUFFER_LIST *netBufferList,
        sockaddr *a6,
        PKSPIN_LOCK *a7)
{
  bool v10; // zf
  unsigned __int16 v11; // r12
  int v12; // ebx
  ULONG_PTR v14; // rdi
  ADDRESS_FAMILY v15; // cx
  __int64 v16; // r15
  SCOPE_ID v17; // r9d
  __int64 v18; // rax
  SCOPE_ID v19; // r9d
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  unsigned __int16 v21; // dx
  __int64 v22; // rax
  unsigned int v23; // ebx
  int AcceptRedirectRecord; // eax
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned int v27; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+64h] [rbp-9Ch]
  __int128 v29; // [rsp+68h] [rbp-98h] BYREF
  UINT64 context; // [rsp+78h] [rbp-88h] BYREF
  __int64 v31; // [rsp+80h] [rbp-80h] BYREF
  PKSPIN_LOCK *v32; // [rsp+88h] [rbp-78h]
  PSOCKADDR a; // [rsp+90h] [rbp-70h]
  __int128 v34; // [rsp+98h] [rbp-68h] BYREF
  __int128 v35; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v36; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v37; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v38[16]; // [rsp+E0h] [rbp-20h] BYREF
  sockaddr v39[9]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v40; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v41; // [rsp+200h] [rbp+100h]
  __int64 v42; // [rsp+210h] [rbp+110h]
  _QWORD v43[86]; // [rsp+220h] [rbp+120h] BYREF
  _BYTE v44[208]; // [rsp+4D0h] [rbp+3D0h] BYREF
  _BYTE v45[208]; // [rsp+5A0h] [rbp+4A0h] BYREF

  v28 = a2;
  a = a6;
  v32 = a7;
  memset(v44, 0, sizeof(v44));
  memset(v45, 0, sizeof(v45));
  v27 = 0;
  v29 = 0LL;
  memset(v43, 0, 0x2A8uLL);
  memset(v39, 0, sizeof(v39));
  memset(v38, 0, 0x78uLL);
  *a7 = 0LL;
  v10 = *(_WORD *)a3 == 2;
  v40 = 0LL;
  LODWORD(v42) = 0;
  v11 = !v10 + 83;
  v31 = 0LL;
  v41 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(v11) )
  {
    v12 = 0;
    goto LABEL_3;
  }
  if ( AleInspectRequestIsProxyConnection(netBufferList) )
  {
    v12 = 0;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      v21 = 13;
LABEL_25:
      WPP_SF_(v20->Logger, v21, (__int64)&WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids);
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
        memset(v43, 0, 0x2A8uLL);
        v43[79] = &v43[78];
        v43[78] = &v43[78];
        memset(v39, 0, sizeof(v39));
        memset(v38, 0, 0x78uLL);
        v15 = *(_WORD *)a3;
        v16 = 8LL;
        v42 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        if ( v15 == 23 )
        {
          v17.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a3 + 24);
          v18 = 8LL;
        }
        else
        {
          v18 = 4LL;
          v17.0 = 0;
        }
        INETADDR_SETSOCKADDR(v15, v39, (const void *)(v18 + a3), v17, *(_WORD *)(a3 + 2));
        v22 = AleAcceptRequestSetDataFields(
                a1,
                (__int64)&v37,
                (__int64)&v36,
                (unsigned int *)&v34,
                &v31,
                (__int64)&v35,
                (_WORD *)a3,
                a4,
                v28,
                &v27,
                (__int64)v44);
        v12 = v22;
        if ( !v22 )
        {
          v23 = v27;
          WfpMarshalIncomingValues(*(_WORD *)a3, (__int64)v44, v27, (__int64)v45);
          LOWORD(v29) = v11;
          *((_QWORD *)&v29 + 1) = v45;
          DWORD1(v29) = v23;
          AlepSetAcceptRedirectLayerMetadata(a1, (int *)v43);
          LOBYTE(v38[9]) = 0;
          v38[6] = AlepAllocateCloneAcceptRedirectLayerData;
          v38[7] = AlepFreeCloneAcceptRedirectLayerData;
          v12 = KfdClassify(v11, (__int64)&v29, (__int64)v43, (__int64)v39, (__int64)v38, (__int64)&v40);
          if ( v12 < 0 )
          {
            goto LABEL_3;
          }
          v14 = v38[13];
          if ( !v38[13] )
          {
            goto LABEL_3;
          }
          AlepValidateAcceptRedirectLayerData(v38[13]);
          AcceptRedirectRecord = AlepCreateAcceptRedirectRecord(a1, a4, (_WORD *)a3, (_WORD *)v14, v32);
          v12 = AcceptRedirectRecord;
          if ( AcceptRedirectRecord )
          {
            v26 = WfpReportSysErrorAsNtStatus(v25, "AlepCreateAcceptRedirectRecord", AcceptRedirectRecord);
            if ( v26 )
            {
              v12 = v26;
            }
          }
          else
          {
            if ( *(_WORD *)v14 == 23 )
            {
              v19.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v14 + 24);
            }
            else
            {
              v16 = 4LL;
              v19.0 = 0;
            }
            INETADDR_SETSOCKADDR(*(_WORD *)v14, a, (const void *)(v16 + v14), v19, *(_WORD *)(v14 + 2));
          }
        }
        if ( v14 )
        {
          AlepFreeCloneAcceptRedirectLayerData(v14, 0LL);
          FeReleaseCalloutContextList(v38[10]);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids, a1);
        }
        v12 = 87;
      }
    }
    else
    {
      v12 = 0;
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        v21 = 14;
        goto LABEL_25;
      }
    }
  }
LABEL_3:
  if ( *((_QWORD *)&v34 + 1) )
  {
    WfpPoolFree((void **)&v34 + 1);
  }
  return (unsigned int)v12;
}
