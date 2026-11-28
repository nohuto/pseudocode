/*
 * XREFs of USBPORT_ProcessNeoStateChangeList @ 0x1800118D0
 * Callers:
 *     USBPORT_IsrDpc @ 0x180010FF0 (USBPORT_IsrDpc.c)
 *     USBPORT_DM_TimerDpc @ 0x180013F30 (USBPORT_DM_TimerDpc.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1800271B0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORT_SuspendController @ 0x180028070 (USBPORT_SuspendController.c)
 *     USBPORT_SuspendDM_Timer @ 0x180032864 (USBPORT_SuspendDM_Timer.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x180003D50 (USBPORT_iSetGlobalEndpointState.c)
 *     MPf_Get32BitFrameNumber @ 0x180011EB0 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_iEndpointRemoveStateList @ 0x18001E05C (USBPORT_iEndpointRemoveStateList.c)
 *     MPf_GetEndpointStatus @ 0x180022AC0 (MPf_GetEndpointStatus.c)
 *     MPf_CheckHwSync @ 0x18002637C (MPf_CheckHwSync.c)
 */

void __fastcall USBPORT_ProcessNeoStateChangeList(__int64 a1)
{
  __int64 v1; // rsi
  __int64 TimeIncrement; // r10
  ULONG_PTR *v4; // r15
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // r8
  _QWORD *v10; // rbp
  _QWORD *v11; // r12
  __int64 v12; // rcx
  ULONG_PTR v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  ULONG_PTR v17; // rdx
  __int64 v18; // rdx
  ULONG_PTR v19; // rcx
  __int64 v20; // r15
  __int64 v21; // rdx
  _DWORD *v22; // r8
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  int v34; // ecx
  int EndpointStatus; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rdx
  KIRQL v41; // [rsp+70h] [rbp+8h]
  unsigned int v42; // [rsp+78h] [rbp+10h]
  __int64 v43; // [rsp+80h] [rbp+18h]

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4608));
  *(_DWORD *)(v1 + 4616) = 1;
  TimeIncrement = KeQueryTimeIncrement();
  v4 = (ULONG_PTR *)(a1 + 64);
  v5 = MEMORY[0xFFFFF78000000320];
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v4 = (ULONG_PTR *)(a1 + 64);
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * (*(_DWORD *)(v6 + 32) & (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)));
    *(_QWORD *)(v7 + 8) = SHIDWORD(v5);
    *(_QWORD *)(v7 + 16) = (unsigned int)v5;
    *(_DWORD *)v7 = 812083299;
    *(_QWORD *)(v7 + 24) = TimeIncrement;
  }
  v8 = MPf_Get32BitFrameNumber(v1);
  v9 = *(_QWORD *)(a1 + 64);
  v10 = (_QWORD *)(v1 + 4568);
  v11 = *(_QWORD **)(v1 + 4568);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v12 = *(_QWORD *)(v9 + 40)
        + 32LL * (*(_DWORD *)(v9 + 32) & (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)));
    *(_DWORD *)v12 = 728982894;
    *(_QWORD *)(v12 + 8) = v11;
    *(_QWORD *)(v12 + 16) = v10;
    *(_QWORD *)(v12 + 24) = v8;
  }
  else
  {
    v4 = (ULONG_PTR *)(a1 + 64);
  }
  if ( v11 != v10 )
  {
    v20 = v8;
    while ( 1 )
    {
      v42 = 6;
      v43 = (__int64)(v11 - 41);
      USBPORT_AssertSig((ULONG_PTR)(v11 - 41));
      v21 = *(_QWORD *)(a1 + 64);
      v22 = v11 - 41;
      if ( *(_QWORD *)(v21 + 40) )
      {
        v31 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32);
        v32 = *(_QWORD *)(v21 + 40);
        v31 *= 32LL;
        *(_DWORD *)(v31 + v32) = 846423406;
        *(_QWORD *)(v31 + v32 + 8) = v11;
        *(_QWORD *)(v31 + v32 + 16) = v22;
        *(_QWORD *)(v31 + v32 + 24) = 0LL;
      }
      v23 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v23 + 40) )
      {
        v33 = 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32))
            + *(_QWORD *)(v23 + 40);
        *(_DWORD *)v33 = 1399285859;
        *(_QWORD *)(v33 + 8) = v22;
        *(_QWORD *)(v33 + 16) = v20;
        *(_QWORD *)(v33 + 24) = (unsigned int)v22[21];
      }
      if ( v22[24] == 11 )
        goto LABEL_26;
      if ( (v22[8] & 0x40) != 0 )
      {
        v24 = MPf_CheckHwSync(v1, v22);
        v22 = v11 - 41;
        if ( v24 )
          goto LABEL_26;
      }
      if ( (v22[8] & 0x20) != 0 )
      {
        v34 = v22[21];
        if ( v34 == -1 || (unsigned int)(v20 - v34 - 1) < 0x7FFFFFFF )
        {
          v39 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v39 + 40) )
          {
            v40 = 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32))
                + *(_QWORD *)(v39 + 40);
            *(_DWORD *)v40 = 879977838;
            *(_QWORD *)(v40 + 8) = v20;
            *(_QWORD *)(v40 + 16) = v22;
            *(_QWORD *)(v40 + 24) = (unsigned int)v22[21];
          }
          goto LABEL_26;
        }
        EndpointStatus = MPf_GetEndpointStatus(v1, v22);
        v22 = v11 - 41;
        if ( EndpointStatus == 101 )
          break;
      }
      if ( (*(_DWORD *)(v1 + 1676) & 6) != 0 )
      {
        v25 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v25 + 40) )
        {
          v26 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32);
          v27 = *(_QWORD *)(v25 + 40);
          v26 *= 32LL;
          *(_DWORD *)(v26 + v27) = 913532270;
          *(_QWORD *)(v26 + v27 + 8) = 0LL;
          *(_QWORD *)(v26 + v27 + 16) = v22;
          *(_QWORD *)(v26 + v27 + 24) = 0LL;
        }
        v42 = 10;
LABEL_26:
        v28 = *(_QWORD *)(a1 + 64);
        v11 = (_QWORD *)*v11;
        if ( *(_QWORD *)(v28 + 40) )
        {
          v29 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32);
          v30 = *(_QWORD *)(v28 + 40);
          v29 *= 32LL;
          *(_DWORD *)(v29 + v30) = 863200622;
          *(_QWORD *)(v29 + v30 + 8) = v11;
          *(_QWORD *)(v29 + v30 + 16) = v22;
          *(_QWORD *)(v29 + v30 + 24) = 0LL;
        }
        USBPORT_iEndpointRemoveStateList(a1, v22);
        USBPORT_iSetGlobalEndpointState(a1, v43, v42);
        goto LABEL_29;
      }
      v11 = (_QWORD *)*v11;
LABEL_29:
      if ( v11 == v10 )
      {
        v4 = (ULONG_PTR *)(a1 + 64);
        goto LABEL_7;
      }
    }
    v36 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v36 + 40) )
    {
      v37 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32);
      v38 = *(_QWORD *)(v36 + 40);
      v37 *= 32LL;
      *(_DWORD *)(v37 + v38) = 896755054;
      *(_QWORD *)(v37 + v38 + 8) = 0LL;
      *(_QWORD *)(v37 + v38 + 16) = v43;
      *(_QWORD *)(v37 + v38 + 24) = 101LL;
    }
    goto LABEL_26;
  }
LABEL_7:
  v13 = *v4;
  if ( *(_QWORD *)(*v4 + 40) )
  {
    v14 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
    v15 = *(_QWORD *)(v13 + 40);
    v14 *= 32LL;
    *(_DWORD *)(v14 + v15) = 762537326;
    *(_QWORD *)(v14 + v15 + 8) = 0LL;
    *(_QWORD *)(v14 + v15 + 16) = 0LL;
    *(_QWORD *)(v14 + v15 + 24) = 0LL;
  }
  v16 = MEMORY[0xFFFFF78000000320];
  if ( *(_QWORD *)(*v4 + 40) )
  {
    v17 = *v4;
    v18 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32))
        + *(_QWORD *)(v17 + 40);
    *(_QWORD *)(v18 + 8) = SHIDWORD(v16);
    *(_QWORD *)(v18 + 16) = (unsigned int)v16;
    *(_DWORD *)v18 = 1516726371;
    *(_QWORD *)(v18 + 24) = 0LL;
  }
  v19 = *v4;
  if ( *(_DWORD *)*v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v19, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v19 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v19 + 4608), v41);
}
