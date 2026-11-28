/*
 * XREFs of USBPORT_Core_iAbortEndpoint @ 0x1800012CC
 * Callers:
 *     USBPORT_AxCsqInsertIrpEx @ 0x180001010 (USBPORT_AxCsqInsertIrpEx.c)
 *     USBPORT_AxQueueAbortRequest @ 0x180001194 (USBPORT_AxQueueAbortRequest.c)
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x180001740 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x18000DF0C (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

unsigned __int8 __fastcall USBPORT_Core_iAbortEndpoint(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  unsigned __int8 v5; // r12
  __int64 v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // r13
  __int64 v9; // r15
  _QWORD *v10; // rax
  _QWORD *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rdx
  _QWORD *v18; // rax
  __int64 v19; // rdx
  _QWORD *v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rdx
  ULONG_PTR v24; // rbp
  __int64 v25; // rcx
  __int64 v26; // rax
  signed __int32 v27; // eax
  unsigned int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  _QWORD *v34; // rdx
  _QWORD *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  _QWORD *v38; // rbx
  _QWORD *v39; // rcx
  signed __int32 v40; // ecx
  unsigned int v41; // r8d
  __int64 v42; // rdx
  __int64 v43; // r8

  v3 = *(_QWORD *)(a1 + 64);
  v5 = 1;
  if ( *(_QWORD *)(v3 + 40) )
  {
    v6 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32);
    v7 = *(_QWORD *)(v3 + 40);
    v6 *= 32LL;
    *(_DWORD *)(v6 + v7) = 812212833;
    *(_QWORD *)(v6 + v7 + 8) = 0LL;
    *(_QWORD *)(v6 + v7 + 16) = 0LL;
    *(_QWORD *)(v6 + v7 + 24) = a2;
  }
  USBPORT_AssertSig((ULONG_PTR)a2);
  v8 = *(_QWORD **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v8);
  v9 = USBPORT_EndpointFromHandle(a2[15]);
  v10 = v8 + 554;
  v11 = (_QWORD *)v8[554];
  while ( v11 != v10 )
  {
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v27 = _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 24), 0xFFFFFFFF);
      v28 = *(_DWORD *)(v12 + 32);
      v29 = *(_QWORD *)(v12 + 40);
      v30 = 32LL * ((v27 - 1) & v28);
      *(_DWORD *)(v30 + v29) = 828990049;
      *(_QWORD *)(v30 + v29 + 8) = v11;
      *(_QWORD *)(v30 + v29 + 16) = *(_QWORD *)(v9 + 56);
      *(_QWORD *)(v30 + v29 + 24) = 0LL;
    }
    if ( *(_QWORD *)(v9 + 56) )
    {
      v5 = 0;
      goto LABEL_14;
    }
    v21 = v11 - 2;
    USBPORT_AssertSig((ULONG_PTR)(v11 - 2));
    v22 = USBPORT_EndpointFromHandle(v11[53]);
    v23 = *(_QWORD *)(a1 + 64);
    v24 = v22;
    if ( *(_QWORD *)(v23 + 40) )
    {
      v25 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32);
      v26 = *(_QWORD *)(v23 + 40);
      v25 *= 32LL;
      *(_DWORD *)(v25 + v26) = 845767265;
      *(_QWORD *)(v25 + v26 + 8) = v21;
      *(_QWORD *)(v25 + v26 + 16) = v24;
      *(_QWORD *)(v25 + v26 + 24) = 0LL;
    }
    USBPORT_AssertSig(v24);
    if ( v24 == v9 && *((_DWORD *)v21 + 13) != 2 )
    {
      v31 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v31 + 40) )
      {
        v32 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32);
        v33 = *(_QWORD *)(v31 + 40);
        v32 *= 32LL;
        *(_DWORD *)(v32 + v33) = 862544481;
        *(_QWORD *)(v32 + v33 + 8) = a2;
        *(_QWORD *)(v32 + v33 + 16) = v21;
        *(_QWORD *)(v32 + v33 + 24) = 0LL;
      }
      v34 = (_QWORD *)a2[20];
      v35 = v21 + 41;
      if ( (_QWORD *)*v34 != a2 + 19 )
        goto LABEL_30;
      *v35 = a2 + 19;
      v21[42] = v34;
      *v34 = v35;
      a2[20] = v35;
      v21[43] = a2;
      USBPORT_Core_iCancelPriorityTransfer(a1, v11 - 2);
    }
    v11 = (_QWORD *)*v11;
    v10 = v8 + 554;
  }
  *(_QWORD *)(v9 + 56) = a2;
  v13 = *(_QWORD *)(a1 + 64);
  v14 = *(_QWORD *)(v13 + 40);
  if ( (_QWORD *)a2[19] == a2 + 19 )
  {
    if ( v14 )
    {
      v15 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
      v16 = *(_QWORD *)(v13 + 40);
      v15 *= 32LL;
      *(_DWORD *)(v15 + v16) = 879321697;
      *(_QWORD *)(v15 + v16 + 8) = a2;
      *(_QWORD *)(v15 + v16 + 16) = 0LL;
      *(_QWORD *)(v15 + v16 + 24) = 0LL;
    }
    v17 = (_QWORD *)v8[568];
    v18 = a2 + 4;
    if ( (_QWORD *)*v17 == v8 + 567 )
    {
      *v18 = v8 + 567;
      a2[5] = v17;
      *v17 = v18;
      v8[568] = v18;
      a2[2] = 0LL;
      a2[3] = 0LL;
      *(_QWORD *)(v9 + 56) = 0LL;
      USBPORT_Xdpc_iSignal(a1, v8 + 489);
      goto LABEL_14;
    }
LABEL_30:
    __fastfail(3u);
  }
  if ( v14 )
  {
    v36 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
    v37 = *(_QWORD *)(v13 + 40);
    v36 *= 32LL;
    *(_DWORD *)(v36 + v37) = 912876129;
    *(_QWORD *)(v36 + v37 + 8) = a2;
    *(_QWORD *)(v36 + v37 + 16) = 0LL;
    *(_QWORD *)(v36 + v37 + 24) = 0LL;
  }
  v38 = a2 + 2;
  v39 = (_QWORD *)v8[566];
  if ( (_QWORD *)*v39 != v8 + 565 )
    goto LABEL_30;
  *v38 = v8 + 565;
  v38[1] = v39;
  *v39 = v38;
  v8[566] = v38;
LABEL_14:
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v40 = _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 24), 0xFFFFFFFF);
    v41 = *(_DWORD *)(v19 + 32);
    v42 = *(_QWORD *)(v19 + 40);
    v43 = 32LL * ((v40 - 1) & v41);
    *(_DWORD *)(v43 + v42) = 896098913;
    *(_QWORD *)(v43 + v42 + 8) = 0LL;
    *(_QWORD *)(v43 + v42 + 16) = 0LL;
    *(_QWORD *)(v43 + v42 + 24) = v5;
  }
  return v5;
}
