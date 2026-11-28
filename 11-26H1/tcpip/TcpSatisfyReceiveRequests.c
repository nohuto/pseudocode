/*
 * XREFs of TcpSatisfyReceiveRequests @ 0x14002D610
 * Callers:
 *     TcpDeliverDataToClient @ 0x14013D850 (TcpDeliverDataToClient.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     PplFreeToLookasideListProcessor @ 0x140014DC0 (PplFreeToLookasideListProcessor.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x14002CA38 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpCompleteClientReceiveRequest @ 0x14002CD00 (TcpCompleteClientReceiveRequest.c)
 *     TcpScheduleFlushDelay @ 0x14002F800 (TcpScheduleFlushDelay.c)
 *     TcpipEtwTransferActivity @ 0x14005615C (TcpipEtwTransferActivity.c)
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline @ 0x14014F224 (Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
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
  __int64 v28; // rcx
  void (__fastcall *v29)(__int64, __int128 *, __int64, _QWORD); // rdi
  bool v30; // zf
  __int16 v31; // si
  _QWORD *v32; // rax
  _DWORD *v33; // r12
  _DWORD **v34; // rcx
  _DWORD *v35; // rax
  _DWORD *v36; // r13
  struct _KPROCESS *v37; // rcx
  __int128 *v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v42; // rcx
  struct _LOOKASIDE_LIST_EX *v43; // rdi
  __int64 v45; // rcx
  unsigned __int64 v47; // rcx
  int v48; // eax
  int v49; // ecx
  unsigned int v50; // esi
  int v51; // [rsp+28h] [rbp-D8h]
  __int64 v52; // [rsp+30h] [rbp-D0h]
  __int64 v53; // [rsp+30h] [rbp-D0h]
  __int64 v54; // [rsp+38h] [rbp-C8h]
  __int64 v55; // [rsp+40h] [rbp-C0h]
  __int64 v56; // [rsp+40h] [rbp-C0h]
  __int64 v57; // [rsp+48h] [rbp-B8h]
  __int64 v58; // [rsp+50h] [rbp-B0h]
  __int64 v59; // [rsp+58h] [rbp-A8h]
  __int64 v60; // [rsp+60h] [rbp-A0h]
  int v61; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v62; // [rsp+74h] [rbp-8Ch] BYREF
  int v63; // [rsp+78h] [rbp-88h]
  _QWORD *v64; // [rsp+80h] [rbp-80h]
  _DWORD *v65; // [rsp+88h] [rbp-78h]
  __int64 v66; // [rsp+90h] [rbp-70h]
  unsigned int v67; // [rsp+98h] [rbp-68h]
  __int64 v68; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v69; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v70; // [rsp+B0h] [rbp-50h] BYREF
  PLOOKASIDE_LIST_EX Lookaside; // [rsp+B8h] [rbp-48h]
  int **v72; // [rsp+C0h] [rbp-40h]
  _QWORD *v73; // [rsp+C8h] [rbp-38h]
  _OWORD v74[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v75; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v76; // [rsp+100h] [rbp+0h]
  _BYTE v77[20]; // [rsp+110h] [rbp+10h] BYREF

  v7 = *a4;
  v64 = a2;
  v72 = a4;
  v8 = 0LL;
  v9 = *a5;
  *a6 = 2;
  v67 = a3;
  v73 = a5;
  v65 = a6;
  v66 = 0LL;
  LOBYTE(v63) = 0;
  while ( 1 )
  {
    if ( (v9[3] & 4) != 0 )
    {
      v12 = *((_QWORD *)v7 + 1);
      v11 = -1LL;
LABEL_66:
      v66 = *(unsigned int *)(v12 + 24) + v8;
      v14 = 0;
      v15 = 0;
      goto LABEL_14;
    }
    v10 = *((_QWORD *)v7 + 1);
    v11 = v9[5] - v9[6];
    if ( *(unsigned int *)(v10 + 24) < v11 )
      v11 = *(unsigned int *)(v10 + 24);
    v12 = *((_QWORD *)v7 + 1);
    if ( v11 == -1LL )
      goto LABEL_66;
    if ( v11 )
    {
      v68 = 0LL;
      v69 = 0LL;
      v62 = 0;
      v61 = 0;
      v70 = 0LL;
      v68 = *(_QWORD *)(v10 + 8);
      v62 = *(_DWORD *)(v10 + 16);
      v69 = v9[2];
      v61 = *((_DWORD *)v9 + 7);
      LOBYTE(v51) = 0;
      RtlCopyMdlToMdlIndirect(&v68, &v62, &v69, &v61, v11, v51, &v70);
      NetioAdvanceToLocationInNetBuffer(*((_QWORD *)v7 + 1), (unsigned int)v70, v68, v62);
      v9[2] = v69;
      *((_DWORD *)v9 + 7) = v61;
      v13 = v70;
      v9[6] += v70;
      v66 = v13 + v8;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( (*((_QWORD *)v7 + 31) & 0x7FFFFFFFFFFFFFFFLL) != 0 )
        {
          if ( v9[7] )
          {
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
              TcpipEtwTransferActivity(v9[7], *((_QWORD *)v7 + 31) & 0x7FFFFFFFFFFFFFFFLL, 13LL);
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
      *v65 = 1;
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v74[0] = 0LL;
        if ( (byte_140236823 & 1) != 0 )
        {
          LODWORD(v60) = *((_DWORD *)SpinLock + 132);
          LODWORD(v59) = 1;
          LODWORD(v58) = 0;
          LODWORD(v57) = 0;
          v56 = v9[5];
          LODWORD(v54) = 0;
          v53 = v9[6];
          *(_QWORD *)&v74[0] = SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCP_DELIVERY_SATISFIED,
            (__int64)v74,
            SpinLock,
            v64,
            v9,
            v53,
            v54,
            v56,
            v57,
            v58,
            v59,
            v60);
        }
      }
      *(_QWORD *)&v74[0] = v9[8];
      TcpCompleteClientReceiveRequest((__int64)v9, 0LL, (__int64)SpinLock);
      if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0
         ? Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1
         : Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline(v45) )
      {
        PplFreeToLookasideListProcessor(TcpReceiveRequestPool, v9, *((unsigned __int16 *)v9 + 16));
      }
      else
      {
        v47 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
        v48 = *(unsigned __int8 *)(v47 + TcpReceiveRequestPool + 176);
        Lookaside = (PLOOKASIDE_LIST_EX)(TcpReceiveRequestPool + (v47 | 0x40));
        if ( !(_BYTE)v48 )
          PplpLazyInitializeLookasideList(TcpReceiveRequestPool, TcpReceiveRequestPool + (v47 | 0x40));
        ExFreeToLookasideListEx(Lookaside, v9);
      }
      v49 = (unsigned __int8)v63;
      v9 = *(_QWORD **)&v74[0];
      if ( !*(_QWORD *)&v74[0] )
        v49 = 1;
      v63 = v49;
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
      v17 = v67;
      v18 = *(__int64 **)v7;
      v19 = (unsigned __int64)v67 << 6;
      *(_QWORD *)v7 = 0LL;
      v20 = &v16[v19];
      if ( *(_QWORD *)&v16[v19 + 40] )
        **((_QWORD **)v20 + 6) = v7;
      else
        *(_QWORD *)&v16[v19 + 40] = v7;
      *((_QWORD *)v20 + 6) = v7;
      TcpScheduleFlushDelay(v17);
      v7 = (int *)v18;
      if ( !v18 )
        break;
    }
    if ( (_BYTE)v63 )
      goto LABEL_48;
    v8 = v66;
  }
  if ( !v14 )
  {
    v21 = *((_BYTE *)SpinLock + 132);
    v22 = v64;
    if ( v21 || v64 == (_QWORD *)SpinLock[82] || (v9[3] & 6) == 0 )
    {
      if ( v15 || v21 || v64 == (_QWORD *)SpinLock[82] )
      {
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        *v65 = 1;
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236823 & 1) != 0 )
        {
          LODWORD(v60) = *((_DWORD *)SpinLock + 132);
          LODWORD(v59) = 0;
          LODWORD(v58) = (*((_DWORD *)SpinLock + 30) >> 21) & 1;
          LODWORD(v57) = 0;
          v55 = v9[5];
          LODWORD(v54) = 0;
          v52 = v9[6];
          v74[0] = (unsigned __int64)SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCP_DELIVERY_SATISFIED,
            (__int64)v74,
            SpinLock,
            v22,
            v9,
            v52,
            v54,
            v55,
            v57,
            v58,
            v59,
            v60);
        }
        v23 = (_QWORD *)v9[8];
        v24 = v9[7];
        v25 = v9[6];
        v26 = v9[1];
        v27 = (void (__fastcall *)(__int64, _QWORD, __int64, __int64))*v9;
        v64 = v23;
        v27(v26, 0LL, v25, v24);
        v29 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_140236468;
        if ( qword_140236468 )
        {
          memset(v74, 0, 28);
          v75 = 0LL;
          v76 = 0LL;
          memset(v77, 0, sizeof(v77));
          v30 = *((_WORD *)SpinLock + 409) == 2;
          v31 = *((_WORD *)SpinLock + 59);
          LOWORD(v61) = *((_WORD *)SpinLock + 58);
          v32 = (_QWORD *)SpinLock[4];
          LOWORD(v62) = v31;
          v33 = (_DWORD *)v32[2];
          v34 = *(_DWORD ***)(*v32 + 16LL);
          v35 = (_DWORD *)v9[6];
          v65 = v35;
          v36 = *v34;
          v37 = (struct _KPROCESS *)SpinLock[106];
          if ( v30 )
          {
            if ( v37 )
            {
              LODWORD(v74[0]) = (unsigned int)PsGetProcessId(v37);
              LODWORD(v35) = (_DWORD)v65;
            }
            DWORD1(v74[0]) = (_DWORD)v35;
            v38 = v74;
            v39 = 28LL;
            HIDWORD(v74[0]) = *v36;
            v40 = 1547LL;
            DWORD2(v74[0]) = *v33;
            WORD1(v74[1]) = v61;
            *(_QWORD *)((char *)&v74[1] + 4) = 0LL;
            LOWORD(v74[1]) = v31;
          }
          else
          {
            v50 = 1547;
            if ( dword_140236190 == 6 )
              v50 = 1563;
            if ( v37 )
            {
              LODWORD(v75) = (unsigned int)PsGetProcessId(v37);
              LODWORD(v35) = (_DWORD)v65;
            }
            DWORD1(v75) = (_DWORD)v35;
            v38 = &v75;
            DWORD2(v76) = *v36;
            v39 = 52LL;
            DWORD2(v75) = *v33;
            HIDWORD(v76) = v36[1];
            HIDWORD(v75) = v33[1];
            *(_DWORD *)v77 = v36[2];
            LODWORD(v76) = v33[2];
            *(_DWORD *)&v77[4] = v36[3];
            DWORD1(v76) = v33[3];
            *(_WORD *)&v77[10] = v61;
            *(_QWORD *)&v77[12] = 0LL;
            v40 = v50;
            *(_WORD *)&v77[8] = v62;
          }
          v29(v40, v38, v39, 0LL);
          v23 = v64;
        }
        if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
          IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
        else
          IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline(v28);
        if ( IsEnabledDeviceUsageNoInline )
        {
          PplFreeToLookasideListProcessor(TcpReceiveRequestPool, v9, *((unsigned __int16 *)v9 + 16));
        }
        else
        {
          v42 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
          v43 = (struct _LOOKASIDE_LIST_EX *)(TcpReceiveRequestPool + (v42 | 0x40));
          if ( !*(_BYTE *)(v42 + TcpReceiveRequestPool + 176) )
            PplpLazyInitializeLookasideList(TcpReceiveRequestPool, (__int64)v43);
          ExFreeToLookasideListEx(v43, v9);
        }
        v9 = v23;
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      else
      {
        *v65 = 0;
      }
    }
  }
LABEL_48:
  *v72 = v7;
  *v73 = v9;
  return v66;
}
