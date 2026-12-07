/*
 * XREFs of TcpSatisfyReceiveRequests
 * Callers:
 *     TcpDeliverDataToClient
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     PplFreeToLookasideListProcessor
 *     PplpLazyInitializeLookasideList
 *     TcpCompleteClientReceiveRequest
 *     TcpipEtwTransferActivity
 *     TcpScheduleFlushDelay
 */

__int64 __fastcall TcpSatisfyReceiveRequests(
        PKSPIN_LOCK SpinLock,
        _QWORD *a2,
        unsigned int a3,
        int **a4,
        _QWORD **a5,
        _DWORD *a6)
{
  int *v7; // r14
  __int64 v8; // r12
  _QWORD *v9; // rbx
  __int64 v10; // rax
  unsigned __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  char v14; // r12
  bool v15; // r13
  char *v16; // rdx
  unsigned int v17; // r8d
  __int64 *v18; // rdi
  unsigned __int64 v19; // rax
  char *v20; // rcx
  char v21; // cl
  _QWORD *v22; // rdi
  _QWORD *v23; // rsi
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // rcx
  void (__fastcall *v27)(__int64, _QWORD, __int64, __int64); // rax
  void (__fastcall *v28)(__int64, GUID *, __int64, _QWORD); // rdi
  bool v29; // zf
  __int16 v30; // si
  _QWORD *v31; // rax
  _DWORD *v32; // r12
  _DWORD **v33; // rcx
  _DWORD *v34; // rax
  _DWORD *v35; // r13
  _KPROCESS *v36; // rcx
  GUID *v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v41; // rcx
  _LOOKASIDE_LIST_EX *v42; // rdi
  unsigned __int64 v45; // rcx
  int v46; // eax
  int v47; // ecx
  unsigned int v48; // esi
  __int64 v49; // [rsp+28h] [rbp-D8h]
  __int64 v50; // [rsp+30h] [rbp-D0h]
  __int64 v51; // [rsp+30h] [rbp-D0h]
  __int64 v52; // [rsp+38h] [rbp-C8h]
  __int64 v53; // [rsp+40h] [rbp-C0h]
  __int64 v54; // [rsp+40h] [rbp-C0h]
  __int64 v55; // [rsp+48h] [rbp-B8h]
  __int64 v56; // [rsp+50h] [rbp-B0h]
  __int64 v57; // [rsp+58h] [rbp-A8h]
  __int64 v58; // [rsp+60h] [rbp-A0h]
  int v59; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v60; // [rsp+74h] [rbp-8Ch] BYREF
  int v61; // [rsp+78h] [rbp-88h]
  _QWORD *v62; // [rsp+80h] [rbp-80h]
  _DWORD *v63; // [rsp+88h] [rbp-78h]
  __int64 v64; // [rsp+90h] [rbp-70h]
  unsigned int v65; // [rsp+98h] [rbp-68h]
  __int64 v66; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v67; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v68; // [rsp+B0h] [rbp-50h] BYREF
  PLOOKASIDE_LIST_EX Lookaside; // [rsp+B8h] [rbp-48h]
  int **v70; // [rsp+C0h] [rbp-40h]
  _QWORD *v71; // [rsp+C8h] [rbp-38h]
  GUID v72[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v73; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v74; // [rsp+100h] [rbp+0h]
  _BYTE v75[20]; // [rsp+110h] [rbp+10h] BYREF

  v7 = *a4;
  v62 = a2;
  v70 = a4;
  v8 = 0LL;
  v9 = *a5;
  *a6 = 2;
  v65 = a3;
  v71 = a5;
  v63 = a6;
  v64 = 0LL;
  LOBYTE(v61) = 0;
  while ( 1 )
  {
    if ( (v9[3] & 4) != 0 )
    {
      v12 = *((_QWORD *)v7 + 1);
      v11 = -1LL;
LABEL_66:
      v64 = *(unsigned int *)(v12 + 24) + v8;
      v14 = 0;
      v15 = 0;
      goto LABEL_14;
    }
    v10 = *((_QWORD *)v7 + 1);
    v11 = v9[5] - v9[6];
    if ( *(unsigned int *)(v10 + 24) < v11 )
    {
      v11 = *(unsigned int *)(v10 + 24);
    }
    v12 = *((_QWORD *)v7 + 1);
    if ( v11 == -1LL )
    {
      goto LABEL_66;
    }
    if ( v11 )
    {
      v66 = 0LL;
      v67 = 0LL;
      v60 = 0;
      v59 = 0;
      v68 = 0LL;
      v66 = *(_QWORD *)(v10 + 8);
      v60 = *(_DWORD *)(v10 + 16);
      v67 = v9[2];
      v59 = *((_DWORD *)v9 + 7);
      LOBYTE(v49) = 0;
      RtlCopyMdlToMdlIndirect((__int64)&v66, (__int64)&v60, (__int64)&v67, (__int64)&v59, v11, v49, (__int64)&v68);
      NetioAdvanceToLocationInNetBuffer(*((_QWORD *)v7 + 1), (unsigned int)v68, v66, v60);
      v9[2] = v67;
      *((_DWORD *)v9 + 7) = v59;
      v13 = v68;
      v9[6] += v68;
      v64 = v13 + v8;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( (*((_QWORD *)v7 + 31) & 0x7FFFFFFFFFFFFFFFLL) != 0 )
        {
          if ( v9[7] )
          {
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              TcpipEtwTransferActivity(v9[7], *((_QWORD *)v7 + 31) & 0x7FFFFFFFFFFFFFFFLL, 13);
            }
          }
          else
          {
            v9[7] = *((_QWORD *)v7 + 31) & 0x7FFFFFFFFFFFFFFFLL;
          }
        }
      }
    }
    if ( v9[6] == v9[5] )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      v15 = 0;
      v14 = 1;
      *v63 = 1;
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v72[0] = 0LL;
        if ( (unk_140236823 & 1) != 0 )
        {
          LODWORD(v58) = *((_DWORD *)SpinLock + 132);
          LODWORD(v57) = 1;
          LODWORD(v56) = 0;
          LODWORD(v55) = 0;
          v54 = v9[5];
          LODWORD(v52) = 0;
          v51 = v9[6];
          *(_QWORD *)&v72[0].Data1 = SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_DELIVERY_SATISFIED,
            v72,
            SpinLock,
            v62,
            v9,
            v51,
            v52,
            v54,
            v55,
            v56,
            v57,
            v58);
        }
      }
      *(_QWORD *)&v72[0].Data1 = v9[8];
      TcpCompleteClientReceiveRequest((__int64)v9, 0LL, (__int64)SpinLock);
      if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0
         ? Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1
         : Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline() )
      {
        PplFreeToLookasideListProcessor(TcpReceiveRequestPool, v9, *((unsigned __int16 *)v9 + 16));
      }
      else
      {
        v45 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
        v46 = *(unsigned __int8 *)(v45 + TcpReceiveRequestPool + 176);
        Lookaside = (PLOOKASIDE_LIST_EX)(TcpReceiveRequestPool + (v45 | 0x40));
        if ( !(_BYTE)v46 )
        {
          PplpLazyInitializeLookasideList(TcpReceiveRequestPool, TcpReceiveRequestPool + (v45 | 0x40));
        }
        ExFreeToLookasideListEx(Lookaside, v9);
      }
      v47 = (unsigned __int8)v61;
      v9 = *(_QWORD **)&v72[0].Data1;
      if ( !*(_QWORD *)&v72[0].Data1 )
      {
        v47 = 1;
      }
      v61 = v47;
      KeAcquireSpinLockAtDpcLevel(SpinLock);
    }
    else
    {
      v14 = 0;
      v15 = v7[34] < 0 || (v9[3] & 8) != 0;
    }
LABEL_14:
    if ( !*(_DWORD *)(*((_QWORD *)v7 + 1) + 24LL) || v11 == -1LL )
    {
      v16 = (char *)qword_140230818;
      v17 = v65;
      v18 = *(__int64 **)v7;
      v19 = (unsigned __int64)v65 << 6;
      *(_QWORD *)v7 = 0LL;
      v20 = &v16[v19];
      if ( *(_QWORD *)&v16[v19 + 40] )
      {
        **((_QWORD **)v20 + 6) = v7;
      }
      else
      {
        *(_QWORD *)&v16[v19 + 40] = v7;
      }
      *((_QWORD *)v20 + 6) = v7;
      TcpScheduleFlushDelay(v17);
      v7 = (int *)v18;
      if ( !v18 )
      {
        break;
      }
    }
    if ( (_BYTE)v61 )
    {
      goto LABEL_48;
    }
    v8 = v64;
  }
  if ( !v14 )
  {
    v21 = *((_BYTE *)SpinLock + 132);
    v22 = v62;
    if ( v21 || v62 == (_QWORD *)SpinLock[82] || (v9[3] & 6) == 0 )
    {
      if ( v15 || v21 || v62 == (_QWORD *)SpinLock[82] )
      {
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        *v63 = 1;
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236823 & 1) != 0 )
        {
          LODWORD(v58) = *((_DWORD *)SpinLock + 132);
          LODWORD(v57) = 0;
          LODWORD(v56) = (*((_DWORD *)SpinLock + 30) >> 21) & 1;
          LODWORD(v55) = 0;
          v53 = v9[5];
          LODWORD(v52) = 0;
          v50 = v9[6];
          v72[0] = (GUID)(unsigned __int64)SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_DELIVERY_SATISFIED,
            v72,
            SpinLock,
            v22,
            v9,
            v50,
            v52,
            v53,
            v55,
            v56,
            v57,
            v58);
        }
        v23 = (_QWORD *)v9[8];
        v24 = v9[7];
        v25 = v9[6];
        v26 = v9[1];
        v27 = (void (__fastcall *)(__int64, _QWORD, __int64, __int64))*v9;
        v62 = v23;
        v27(v26, 0LL, v25, v24);
        v28 = (void (__fastcall *)(__int64, GUID *, __int64, _QWORD))qword_140236468;
        if ( qword_140236468 )
        {
          memset(v72, 0, 28);
          v73 = 0LL;
          v74 = 0LL;
          memset(v75, 0, sizeof(v75));
          v29 = *((_WORD *)SpinLock + 409) == 2;
          v30 = *((_WORD *)SpinLock + 59);
          LOWORD(v59) = *((_WORD *)SpinLock + 58);
          v31 = (_QWORD *)SpinLock[4];
          LOWORD(v60) = v30;
          v32 = (_DWORD *)v31[2];
          v33 = *(_DWORD ***)(*v31 + 16LL);
          v34 = (_DWORD *)v9[6];
          v63 = v34;
          v35 = *v33;
          v36 = (_KPROCESS *)SpinLock[106];
          if ( v29 )
          {
            if ( v36 )
            {
              v72[0].Data1 = (unsigned int)PsGetProcessId(v36);
              LODWORD(v34) = (_DWORD)v63;
            }
            *(_DWORD *)&v72[0].Data2 = (_DWORD)v34;
            v37 = v72;
            v38 = 28LL;
            *(_DWORD *)&v72[0].Data4[4] = *v35;
            v39 = 1547LL;
            *(_DWORD *)v72[0].Data4 = *v32;
            HIWORD(v72[1].Data1) = v59;
            *(_QWORD *)&v72[1].Data2 = 0LL;
            LOWORD(v72[1].Data1) = v30;
          }
          else
          {
            v48 = 1547;
            if ( dword_140236190 == 6 )
            {
              v48 = 1563;
            }
            if ( v36 )
            {
              LODWORD(v73) = (unsigned int)PsGetProcessId(v36);
              LODWORD(v34) = (_DWORD)v63;
            }
            DWORD1(v73) = (_DWORD)v34;
            v37 = (GUID *)&v73;
            DWORD2(v74) = *v35;
            v38 = 52LL;
            DWORD2(v73) = *v32;
            HIDWORD(v74) = v35[1];
            HIDWORD(v73) = v32[1];
            *(_DWORD *)v75 = v35[2];
            LODWORD(v74) = v32[2];
            *(_DWORD *)&v75[4] = v35[3];
            DWORD1(v74) = v32[3];
            *(_WORD *)&v75[10] = v59;
            *(_QWORD *)&v75[12] = 0LL;
            v39 = v48;
            *(_WORD *)&v75[8] = v60;
          }
          v28(v39, v37, v38, 0LL);
          v23 = v62;
        }
        if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
        {
          IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline();
        }
        if ( IsEnabledDeviceUsageNoInline )
        {
          PplFreeToLookasideListProcessor(TcpReceiveRequestPool, v9, *((unsigned __int16 *)v9 + 16));
        }
        else
        {
          v41 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
          v42 = (_LOOKASIDE_LIST_EX *)(TcpReceiveRequestPool + (v41 | 0x40));
          if ( !*(_BYTE *)(v41 + TcpReceiveRequestPool + 176) )
          {
            PplpLazyInitializeLookasideList(TcpReceiveRequestPool, (__int64)v42);
          }
          ExFreeToLookasideListEx(v42, v9);
        }
        v9 = v23;
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      else
      {
        *v63 = 0;
      }
    }
  }
LABEL_48:
  *v70 = v7;
  *v71 = v9;
  return v64;
}
