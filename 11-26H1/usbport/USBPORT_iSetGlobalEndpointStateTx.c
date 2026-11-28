/*
 * XREFs of USBPORT_iSetGlobalEndpointStateTx @ 0x180004ED0
 * Callers:
 *     USBPORT_iSetGlobalEndpointState @ 0x180003D50 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1800048A0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x18000DF0C (USBPORT_Core_iCancelPriorityTransfer.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x180003D50 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_SetEp_PAUSE @ 0x1800143C8 (USBPORT_SetEp_PAUSE.c)
 *     MPf_SetEndpointStatus @ 0x18001C908 (MPf_SetEndpointStatus.c)
 *     MPf_DbgFreeEndpoint @ 0x18001EF18 (MPf_DbgFreeEndpoint.c)
 *     MPf_SubmitIsochTransfer @ 0x180021F60 (MPf_SubmitIsochTransfer.c)
 *     USBPORT_SetEp_REMOVE @ 0x180023684 (USBPORT_SetEp_REMOVE.c)
 *     MPf_SetEndpointState @ 0x1800237F0 (MPf_SetEndpointState.c)
 *     USBPORT_Core_iEndpointPaused @ 0x180026070 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_Core_iEndpointActive @ 0x1800262A0 (USBPORT_Core_iEndpointActive.c)
 *     MPf_CloseEndpoint @ 0x180026F58 (MPf_CloseEndpoint.c)
 *     MPf_AbortTransfer @ 0x180027A08 (MPf_AbortTransfer.c)
 *     USBPORT_SignalEpStateEvent @ 0x180027B98 (USBPORT_SignalEpStateEvent.c)
 *     MPf_GetEndpointState @ 0x180028B00 (MPf_GetEndpointState.c)
 *     MPf_RebalanceEndpoint @ 0x180028F2C (MPf_RebalanceEndpoint.c)
 *     USBPORT_SetEp_ACTIVE @ 0x18002D320 (USBPORT_SetEp_ACTIVE.c)
 *     USBPORT_SetEp_CLOSED @ 0x18002D3A0 (USBPORT_SetEp_CLOSED.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

__int64 __fastcall USBPORT_iSetGlobalEndpointStateTx(__int64 a1, ULONG_PTR a2, int a3, __int64 a4, int *a5, __int64 a6)
{
  ULONG_PTR v6; // rbx
  __int64 v8; // r11
  int v10; // r12d
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rbp
  int *v14; // rsi
  __int64 v15; // rcx
  _DWORD *v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v19; // eax
  KIRQL v20; // di
  KIRQL v21; // r13
  KIRQL v22; // dl
  KSPIN_LOCK *v23; // rcx
  __int64 result; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  int *v29; // rbx
  __int64 v30; // rcx
  int v31; // eax
  int v32; // ebp
  __int64 v33; // rcx
  __int64 v34; // rdx
  int v35; // esi
  _DWORD *v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // rdx
  int *v39; // r13
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rdx
  _DWORD *v52; // rcx
  __int64 v53; // rdx
  ULONG_PTR v54; // rbx
  ULONG_PTR *v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rcx
  int EndpointState; // eax
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  int v66; // eax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  int v72; // ebp
  __int64 v73; // rdx
  __int64 v74; // rcx
  int v75; // ecx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rax
  _QWORD *v80; // rcx
  __int64 v81; // rax
  _QWORD *v82; // rcx
  __int64 v83; // rax
  _QWORD *v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rdx
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // rcx
  int v94; // eax
  __int64 v95; // rdx
  __int64 v96; // rcx

  v6 = *(_QWORD *)(a1 + 64);
  v8 = a3;
  v10 = 6;
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v11 = a1 + 64;
  if ( *(_QWORD *)(v6 + 40) )
  {
    v11 = a1 + 64;
    v12 = *(_QWORD *)(v6 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v12 = 826893683;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = a2;
    *(_QWORD *)(v12 + 24) = v8;
  }
  LODWORD(v13) = *(_DWORD *)(a2 + 96);
  v14 = (int *)(a2 + 96);
  v15 = ((unsigned __int8)*(_DWORD *)(a2 + 152) + 1) & 7;
  *(_DWORD *)(a2 + 152) = v15;
  v16 = (_DWORD *)(16 * v15 + a2 + 156);
  *v16 = v8;
  v16[1] = v13;
  if ( (_DWORD)v8 == 15 )
  {
LABEL_5:
    if ( *(_QWORD *)(*(_QWORD *)v11 + 40LL) )
    {
      v17 = *(_QWORD *)v11;
      v18 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32))
          + *(_QWORD *)(v17 + 40);
      *(_DWORD *)v18 = 944334195;
      *(_QWORD *)(v18 + 8) = *(int *)(a2 + 76);
      *(_QWORD *)(v18 + 16) = a2;
      *(_QWORD *)(v18 + 24) = *v14;
    }
    v19 = *v14;
    if ( *v14 != 10 && v19 && v19 != 3 )
    {
      if ( v19 == 11 )
      {
        v10 = 0;
      }
      else if ( (_DWORD)v8 == 14 )
      {
        v10 = 0;
        if ( *(_DWORD *)(a2 + 16) != 1346724712 )
          KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
        if ( (*(_DWORD *)(a2 + 32) & 2) == 0
          && *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 216LL)
          && (*(_DWORD *)(v6 + 1676) & 0x40) == 0 )
        {
          v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
          v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 2336));
          v23 = (KSPIN_LOCK *)(v6 + 2336);
          if ( (*(_DWORD *)(v6 + 1332) & 2) != 0 )
          {
            KeReleaseSpinLock(v23, v22);
          }
          else
          {
            KeReleaseSpinLock(v23, v22);
            (*(void (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(v6 + 1096) + 216LL))(
              *(_QWORD *)(v6 + 1088),
              a2 + 712);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v21);
        }
      }
      else if ( (_DWORD)v8 == 16 )
      {
        if ( a4 && (*(_DWORD *)(v6 + 1320) & 0x400) == 0 )
        {
          if ( (*(_DWORD *)(a4 + 108) & 0x20) != 0 )
          {
            v10 = MPf_SubmitIsochTransfer(v6, a2, a4);
          }
          else
          {
            v10 = 5;
            if ( *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 176LL) && *(_DWORD *)(a2 + 96) != 11 )
            {
              v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
              v10 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, __int64, _QWORD, __int64))(*(_QWORD *)(v6 + 1096)
                                                                                           + 176LL))(
                      *(_QWORD *)(v6 + 1088),
                      a2 + 712,
                      a4 + 352,
                      *(_QWORD *)(a4 + 448),
                      a4 + 896);
              KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v20);
            }
          }
          if ( !v10 )
            *(_DWORD *)(a2 + 600) = *(_DWORD *)(a4 + 360);
        }
      }
      else if ( (_DWORD)v8 == 15 && a4 )
      {
        v10 = 0;
        MPf_AbortTransfer(v6, a2, a4, a6);
      }
    }
    v16[2] = v13;
    v16[3] = *(_DWORD *)(a2 + 76);
    goto LABEL_29;
  }
  v25 = 0x180000000uLL;
  switch ( (int)v8 )
  {
    case 1:
      v51 = *(_QWORD *)(a1 + 64);
      v52 = (_DWORD *)(a2 + 96);
      if ( *(_QWORD *)(v51 + 40) )
      {
        v53 = 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32))
            + *(_QWORD *)(v51 + 40);
        v52 = (_DWORD *)(a2 + 96);
        *(_DWORD *)v53 = 843670899;
        *(_QWORD *)(v53 + 8) = 0LL;
        *(_QWORD *)(v53 + 16) = a2;
        *(_QWORD *)(v53 + 24) = *v14;
      }
      if ( *v14 )
        goto LABEL_44;
      v54 = v6 + 4592;
      v55 = *(ULONG_PTR **)(v54 + 8);
      if ( *v55 != v54 )
        goto LABEL_98;
      *(_QWORD *)a2 = v54;
      *(_QWORD *)(a2 + 8) = v55;
      *v55 = a2;
      *(_QWORD *)(v54 + 8) = a2;
      *v52 = 6;
LABEL_91:
      *(_DWORD *)(a2 + 80) = 2;
      *(_DWORD *)(a2 + 76) = 2;
      goto LABEL_93;
    case 2:
      if ( *(_QWORD *)(*(_QWORD *)v11 + 40LL) )
      {
        v43 = *(_QWORD *)v11;
        v25 = *(_QWORD *)(v43 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
        *(_DWORD *)v25 = 842098035;
        *(_QWORD *)(v25 + 8) = 0LL;
        *(_QWORD *)(v25 + 16) = a2;
        *(_QWORD *)(v25 + 24) = *v14;
      }
      LODWORD(v13) = *v14;
      if ( *v14 == 4 || (_DWORD)v13 == 6 || (_DWORD)v13 == 8 )
      {
        v44 = USBPORT_SetEp_REMOVE(a1, a2);
        *(_DWORD *)(a2 + 96) = v44;
        LODWORD(v13) = v44;
        v16[2] = v44;
        v16[3] = *(_DWORD *)(a2 + 76);
        goto LABEL_29;
      }
      if ( (_DWORD)v13 == 11 )
        USBPORT_SignalEpStateEvent(v25, a2, 4LL);
      goto LABEL_44;
    case 3:
      if ( *(_QWORD *)(*(_QWORD *)v11 + 40LL) )
      {
        v77 = *(_QWORD *)v11;
        v78 = *(_QWORD *)(v77 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v77 + 24)) & *(_DWORD *)(v77 + 32));
        *(_DWORD *)v78 = 858875251;
        *(_QWORD *)(v78 + 8) = 0LL;
        *(_QWORD *)(v78 + 16) = a2;
        *(_QWORD *)(v78 + 24) = *v14;
      }
      if ( *v14 )
      {
        switch ( *v14 )
        {
          case 7:
            v83 = *(_QWORD *)a2;
            if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 )
              goto LABEL_98;
            v84 = *(_QWORD **)(a2 + 8);
            if ( *v84 != a2 )
              goto LABEL_98;
            *v84 = v83;
            *(_QWORD *)(v83 + 8) = v84;
            *(_QWORD *)(a2 + 8) = a2;
            *(_QWORD *)a2 = a2;
            *(_DWORD *)(a2 + 96) = USBPORT_SetEp_CLOSED(a1, a2);
            break;
          case 10:
            v81 = *(_QWORD *)a2;
            if ( *(_QWORD *)a2 )
            {
              v82 = *(_QWORD **)(a2 + 8);
              if ( v82 )
              {
                if ( *(_QWORD *)(v81 + 8) != a2 || *v82 != a2 )
                  goto LABEL_98;
                *v82 = v81;
                *(_QWORD *)(v81 + 8) = v82;
                *(_QWORD *)(a2 + 8) = a2;
                *(_QWORD *)a2 = a2;
              }
            }
            break;
          case 11:
            v79 = *(_QWORD *)a2;
            if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 )
            {
              v80 = *(_QWORD **)(a2 + 8);
              if ( *v80 == a2 )
              {
                *v80 = v79;
                *(_QWORD *)(v79 + 8) = v80;
                *(_QWORD *)(a2 + 8) = a2;
                *(_QWORD *)a2 = a2;
                *(_DWORD *)(a2 + 96) = 3;
                break;
              }
            }
LABEL_98:
            __fastfail(3u);
          default:
            break;
        }
      }
      else
      {
        *(_DWORD *)(a2 + 76) = 5;
        *(_DWORD *)(a2 + 80) = 5;
        *v14 = 3;
      }
      LODWORD(v13) = 9;
LABEL_44:
      v16[2] = v13;
      v16[3] = *(_DWORD *)(a2 + 76);
LABEL_29:
      if ( a5 )
        *a5 = v10;
      return (unsigned int)v13;
    case 4:
    case 9:
      v48 = *(_QWORD *)v11;
      v13 = *v14;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 40LL) )
      {
        v61 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32);
        v62 = *(_QWORD *)(v48 + 40);
        v61 *= 32LL;
        *(_DWORD *)(v61 + v62) = 910779763;
        *(_QWORD *)(v61 + v62 + 8) = 0LL;
        *(_QWORD *)(v61 + v62 + 16) = a2;
        *(_QWORD *)(v61 + v62 + 24) = v13;
      }
      switch ( (int)v13 )
      {
        case 2:
        case 7:
        case 11:
          v67 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v67 + 40) )
          {
            v68 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v67 + 24)) & *(_DWORD *)(v67 + 32);
            v69 = *(_QWORD *)(v67 + 40);
            v68 *= 32LL;
            *(_DWORD *)(v68 + v69) = 944334195;
            *(_QWORD *)(v68 + v69 + 8) = 0LL;
            *(_QWORD *)(v68 + v69 + 16) = a2;
            *(_QWORD *)(v68 + v69 + 24) = v13;
          }
          break;
        case 6:
          v63 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v63 + 40) )
          {
            v64 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v63 + 24)) & *(_DWORD *)(v63 + 32);
            v65 = *(_QWORD *)(v63 + 40);
            v64 *= 32LL;
            *(_DWORD *)(v64 + v65) = 927556979;
            *(_QWORD *)(v64 + v65 + 8) = 0LL;
            *(_QWORD *)(v64 + v65 + 16) = a2;
            *(_QWORD *)(v64 + v65 + 24) = v13;
          }
          v66 = USBPORT_SetEp_ACTIVE(a1, a2);
          *(_DWORD *)(a2 + 96) = v66;
          LODWORD(v13) = v66;
          USBPORT_Core_iEndpointActive(a1, a2);
          break;
        case 12:
          LODWORD(v13) = 14;
          *(_DWORD *)(a2 + 96) = 14;
          break;
        case 13:
          LODWORD(v13) = 15;
          *(_DWORD *)(a2 + 96) = 15;
          break;
        default:
          goto LABEL_44;
      }
      goto LABEL_44;
    case 5:
    case 8:
      v13 = *v14;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 40LL) )
      {
        v14 = (int *)(a2 + 96);
        v26 = *(_QWORD *)v11;
        v27 = *(_QWORD *)(v26 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
        *(_DWORD *)v27 = 961111411;
        *(_QWORD *)(v27 + 8) = 0LL;
        *(_QWORD *)(v27 + 16) = a2;
        *(_QWORD *)(v27 + 24) = v13;
      }
      if ( (_DWORD)v13 == 4 )
      {
        LODWORD(v13) = USBPORT_SetEp_PAUSE(a1, (unsigned int)v8, a2);
        *v14 = v13;
        goto LABEL_44;
      }
      if ( (_DWORD)v13 == 14 )
      {
LABEL_46:
        LODWORD(v13) = 12;
        *v14 = 12;
        v16[2] = 12;
        v16[3] = *(_DWORD *)(a2 + 76);
        goto LABEL_29;
      }
      switch ( (int)v13 )
      {
        case 5:
        case 8:
          *(_DWORD *)(a2 + 96) = 5;
          LODWORD(v13) = 5;
          break;
        case 6:
          if ( (_DWORD)v8 == 8 )
            USBPORT_Core_iEndpointPaused(a1, a2);
          break;
        case 7:
          USBPORT_SignalEpStateEvent(0x180000000uLL, a2, 2LL);
          LODWORD(v13) = *(_DWORD *)(a2 + 96);
          break;
        case 11:
          LODWORD(v13) = *(_DWORD *)(a2 + 96);
          USBPORT_SignalEpStateEvent(0x180000000uLL, a2, 2LL);
          break;
        case 15:
          LODWORD(v13) = 13;
          *(_DWORD *)(a2 + 96) = 13;
          break;
        default:
          goto LABEL_44;
      }
      goto LABEL_44;
    case 6:
    case 10:
      v29 = (int *)(a2 + 96);
      if ( *(_QWORD *)(*(_QWORD *)v11 + 40LL) )
      {
        v29 = (int *)(a2 + 96);
        v28 = *(_QWORD *)v11;
        v30 = *(_QWORD *)(v28 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
        *(_DWORD *)v30 = 808543603;
        *(_QWORD *)(v30 + 8) = 0LL;
        *(_QWORD *)(v30 + 16) = a2;
        *(_QWORD *)(v30 + 24) = *v14;
      }
      v31 = *v14;
      if ( *v14 == 5 )
      {
        v32 = 10;
        *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
        if ( (_DWORD)v8 != 10 )
          v32 = 6;
        *v29 = v32;
        v16[2] = v32;
        v16[3] = *(_DWORD *)(a2 + 76);
        if ( a5 )
          *a5 = 6;
        USBPORT_Core_iEndpointPaused(a1, a2);
        USBPORT_SignalEpStateEvent(v33, a2, 2LL);
        return (unsigned int)*v29;
      }
      if ( v31 == 2 )
      {
        v75 = 10;
        *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
        if ( (_DWORD)v8 != 10 )
          v75 = 7;
        *v29 = v75;
        v16[2] = v75;
        v16[3] = *(_DWORD *)(a2 + 76);
        if ( a5 )
          *a5 = 6;
        USBPORT_Core_iEndpointPaused(a1, a2);
        USBPORT_SignalEpStateEvent(v76, a2, 4LL);
        return (unsigned int)*v29;
      }
      else
      {
        if ( v31 != 8 )
        {
          if ( (_DWORD)v8 == 10 )
          {
            v70 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v70 + 40) )
            {
              v71 = *(_QWORD *)(v70 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v70 + 24)) & *(_DWORD *)(v70 + 32));
              *(_DWORD *)v71 = 825320819;
              *(_QWORD *)(v71 + 8) = 0LL;
              *(_QWORD *)(v71 + 16) = a2;
              *(_QWORD *)(v71 + 24) = *(int *)(a2 + 96);
            }
            LODWORD(v13) = 10;
            *(_DWORD *)(a2 + 96) = 10;
          }
          goto LABEL_44;
        }
        v72 = 10;
        *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
        if ( (_DWORD)v8 != 10 )
          v72 = 6;
        *(_DWORD *)(a2 + 96) = v72;
        v16[2] = v72;
        v16[3] = *(_DWORD *)(a2 + 76);
        if ( a5 )
          *a5 = 6;
        USBPORT_Core_iEndpointPaused(a1, a2);
        v73 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v73 + 40) )
        {
          v74 = *(_QWORD *)(v73 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v73 + 24)) & *(_DWORD *)(v73 + 32));
          *(_DWORD *)v74 = 892429683;
          *(_QWORD *)(v74 + 8) = 0LL;
          *(_QWORD *)(v74 + 16) = a2;
          *(_QWORD *)(v74 + 24) = *(int *)(a2 + 96);
        }
        result = USBPORT_iSetGlobalEndpointState(a1, a2, 9LL);
        *(_DWORD *)(a2 + 96) = result;
      }
      return result;
    case 7:
      *(_DWORD *)(a2 + 32) &= ~8u;
      LODWORD(v13) = 6;
      *(_DWORD *)(a2 + 76) = 2;
      *v14 = 6;
      *(_DWORD *)(a2 + 80) = 2;
      v16[2] = 6;
      v16[3] = *(_DWORD *)(a2 + 76);
      goto LABEL_29;
    case 11:
      v45 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v45 + 40) )
      {
        v56 = 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32))
            + *(_QWORD *)(v45 + 40);
        *(_DWORD *)v56 = 860448115;
        *(_QWORD *)(v56 + 8) = *(int *)(a2 + 76);
        *(_QWORD *)(v56 + 16) = a2;
        *(_QWORD *)(v56 + 24) = *v14;
      }
      v46 = *(_QWORD *)v11;
      v47 = *(_QWORD *)(*(_QWORD *)v11 + 40LL);
      if ( (_DWORD)v13 == 10 )
      {
        if ( v47 )
        {
          v59 = *(_QWORD *)(v46 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
          *(_DWORD *)v59 = 877225331;
          *(_QWORD *)(v59 + 8) = 0LL;
          *(_QWORD *)(v59 + 16) = a2;
          *(_QWORD *)(v59 + 24) = *(int *)(a2 + 96);
        }
        EndpointState = MPf_GetEndpointState(v6, a2);
        *(_DWORD *)(a2 + 76) = EndpointState;
        switch ( EndpointState )
        {
          case 2:
            *(_DWORD *)(a2 + 96) = 6;
            LODWORD(v13) = 6;
            break;
          case 3:
            *(_DWORD *)(a2 + 96) = 4;
            LODWORD(v13) = 4;
            break;
          case 4:
            LODWORD(v13) = 7;
            *(_DWORD *)(a2 + 96) = 7;
            break;
        }
      }
      else
      {
        if ( (_DWORD)v13 == 11 )
        {
          if ( v47 )
          {
            v58 = 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32))
                + *(_QWORD *)(v46 + 40);
            *(_DWORD *)v58 = 2016765299;
            *(_QWORD *)(v58 + 8) = *(int *)(a2 + 76);
            *(_QWORD *)(v58 + 16) = a2;
            *(_QWORD *)(v58 + 24) = *(int *)(a2 + 96);
          }
          LODWORD(v13) = *(_DWORD *)(a2 + 96);
          v16[2] = v13;
          v16[3] = *(_DWORD *)(a2 + 76);
          goto LABEL_29;
        }
        if ( v47 )
        {
          v57 = 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32))
              + *(_QWORD *)(v46 + 40);
          *(_DWORD *)v57 = 894002547;
          *(_QWORD *)(v57 + 8) = *(int *)(a2 + 76);
          *(_QWORD *)(v57 + 16) = a2;
          *(_QWORD *)(v57 + 24) = *(int *)(a2 + 96);
        }
        LODWORD(v13) = *(_DWORD *)(a2 + 96);
      }
      MPf_SetEndpointStatus(v6, a2);
      goto LABEL_44;
    case 13:
      if ( *(_QWORD *)(*(_QWORD *)v11 + 40LL) )
      {
        v34 = *(_QWORD *)v11;
        v85 = *(_QWORD *)(v34 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
        *(_DWORD *)v85 = 909206899;
        *(_QWORD *)(v85 + 8) = 0LL;
        *(_QWORD *)(v85 + 16) = a2;
        *(_QWORD *)(v85 + 24) = *v14;
      }
      v35 = *v14;
      if ( v35 )
      {
        if ( v35 == 11 )
        {
          v36 = (_DWORD *)(a2 + 76);
        }
        else
        {
          MPf_SetEndpointState(v6, a2, 4LL);
          v36 = (_DWORD *)(a2 + 76);
          *(_DWORD *)(a2 + 76) = 4;
          *(_DWORD *)(a2 + 80) = 4;
          MPf_CloseEndpoint(v6, a2);
          *(_DWORD *)(a2 + 76) = 5;
          *(_DWORD *)(a2 + 80) = 5;
          MPf_DbgFreeEndpoint(v6, a2);
          if ( v35 == 5 )
          {
            USBPORT_SignalEpStateEvent(v37, a2, 2LL);
          }
          else if ( v35 == 2 )
          {
            USBPORT_SignalEpStateEvent(v37, a2, 4LL);
          }
        }
      }
      else
      {
        v36 = (_DWORD *)(a2 + 76);
        *(_DWORD *)(a2 + 80) = 5;
        *(_DWORD *)(a2 + 76) = 5;
      }
      LODWORD(v13) = 11;
      *(_DWORD *)(a2 + 96) = 11;
      v16[2] = 11;
      v16[3] = *v36;
      goto LABEL_29;
    case 14:
    case 16:
      goto LABEL_5;
    case 17:
      if ( *(_QWORD *)(*(_QWORD *)v11 + 40LL) )
      {
        v86 = *(_QWORD *)v11;
        v87 = *(_QWORD *)(v86 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v86 + 24)) & *(_DWORD *)(v86 + 32));
        *(_DWORD *)v87 = 925984115;
        *(_QWORD *)(v87 + 8) = 0LL;
        *(_QWORD *)(v87 + 16) = a2;
        *(_QWORD *)(v87 + 24) = *v14;
      }
      LODWORD(v13) = *v14;
      goto LABEL_44;
    case 18:
      v39 = (int *)(a2 + 96);
      if ( *(_QWORD *)(*(_QWORD *)v11 + 40LL) )
      {
        v39 = (int *)(a2 + 96);
        v38 = *(_QWORD *)v11;
        v40 = 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32))
            + *(_QWORD *)(v38 + 40);
        *(_DWORD *)v40 = 942761331;
        *(_QWORD *)(v40 + 8) = 0LL;
        *(_QWORD *)(v40 + 16) = a2;
        *(_QWORD *)(v40 + 24) = *v14;
      }
      LODWORD(v13) = *v14;
      if ( *v14 == 7 )
      {
        MPf_CloseEndpoint(v6, a2);
        *(_DWORD *)(a2 + 76) = 5;
        *(_DWORD *)(a2 + 80) = 5;
        MPf_DbgFreeEndpoint(v6, a2);
        memset((void *)(a2 + 712), 0, *(unsigned int *)(a2 + 704));
        LODWORD(v13) = 11;
        v14 = v39;
      }
      *v14 = v13;
      v16[2] = v13;
      v16[3] = *(_DWORD *)(a2 + 76);
      goto LABEL_29;
    case 19:
      if ( *(_QWORD *)(*(_QWORD *)v11 + 40LL) )
      {
        v88 = *(_QWORD *)v11;
        v89 = 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v88 + 24)) & *(_DWORD *)(v88 + 32))
            + *(_QWORD *)(v88 + 40);
        *(_DWORD *)v89 = 942761331;
        *(_QWORD *)(v89 + 8) = 0LL;
        *(_QWORD *)(v89 + 16) = a2;
        *(_QWORD *)(v89 + 24) = *v14;
      }
      LODWORD(v13) = *v14;
      if ( *v14 != 11 && (*(_DWORD *)(v6 + 1320) & 0x400) == 0 )
        MPf_RebalanceEndpoint(v6, a2);
      goto LABEL_44;
    case 20:
      v49 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v49 + 40) )
      {
        v50 = 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v49 + 24)) & *(_DWORD *)(v49 + 32))
            + *(_QWORD *)(v49 + 40);
        *(_DWORD *)v50 = 843670899;
        *(_QWORD *)(v50 + 8) = 0LL;
        *(_QWORD *)(v50 + 16) = a2;
        *(_QWORD *)(v50 + 24) = *v14;
      }
      if ( *v14 != 11 )
        goto LABEL_44;
      *v14 = 6;
      goto LABEL_91;
    case 21:
      v13 = *v14;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 40LL) )
      {
        v41 = *(_QWORD *)v11;
        v42 = *(_QWORD *)(v41 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
        *(_DWORD *)v42 = 825386355;
        *(_QWORD *)(v42 + 8) = 0LL;
        *(_QWORD *)(v42 + 16) = a2;
        *(_QWORD *)(v42 + 24) = v13;
      }
      if ( (_DWORD)v13 != 6 )
        goto LABEL_44;
      goto LABEL_46;
    case 22:
      v13 = *v14;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 40LL) )
      {
        v14 = (int *)(a2 + 96);
        v90 = *(_QWORD *)v11;
        v91 = *(_QWORD *)(v90 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v90 + 24)) & *(_DWORD *)(v90 + 32));
        *(_DWORD *)v91 = 842163571;
        *(_QWORD *)(v91 + 8) = 0LL;
        *(_QWORD *)(v91 + 16) = a2;
        *(_QWORD *)(v91 + 24) = v13;
      }
      if ( (_DWORD)v13 == 12 )
      {
        LODWORD(v13) = 13;
      }
      else
      {
        if ( (_DWORD)v13 != 14 )
          goto LABEL_44;
        LODWORD(v13) = 15;
      }
      *v14 = v13;
      goto LABEL_44;
    case 23:
      v13 = *v14;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 40LL) )
      {
        v14 = (int *)(a2 + 96);
        v92 = *(_QWORD *)v11;
        v93 = *(_QWORD *)(v92 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v92 + 24)) & *(_DWORD *)(v92 + 32));
        *(_DWORD *)v93 = 858940787;
        *(_QWORD *)(v93 + 8) = 0LL;
        *(_QWORD *)(v93 + 16) = a2;
        *(_QWORD *)(v93 + 24) = v13;
      }
      if ( (_DWORD)v13 == 13 )
      {
        *v14 = 6;
LABEL_93:
        LODWORD(v13) = 6;
      }
      else if ( (_DWORD)v13 == 15 )
      {
        v94 = USBPORT_SetEp_ACTIVE(a1, a2);
        *v14 = v94;
        LODWORD(v13) = v94;
        USBPORT_Core_iEndpointActive(a1, a2);
      }
      goto LABEL_44;
    default:
      if ( *(_QWORD *)(*(_QWORD *)v11 + 40LL) )
      {
        v95 = *(_QWORD *)v11;
        v96 = *(_QWORD *)(v95 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v95 + 24)) & *(_DWORD *)(v95 + 32));
        *(_DWORD *)v96 = 1482188147;
        *(_QWORD *)(v96 + 8) = 0LL;
        *(_QWORD *)(v96 + 16) = a2;
        *(_QWORD *)(v96 + 24) = *v14;
      }
      goto LABEL_29;
  }
}
