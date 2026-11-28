/*
 * XREFs of USBPORT_Core_UsbHcIntDpc_Worker @ 0x180003240
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x180001740 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Xdpc_End @ 0x180002AC0 (USBPORT_Xdpc_End.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x180002FEC (USBPORT_Split_iCompleteChildTransfer.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x180003D50 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_Core_InitTimeout @ 0x180005E80 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x18000DF0C (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iGetNextPriorityTransfer @ 0x180020C30 (USBPORT_Core_iGetNextPriorityTransfer.c)
 */

void __fastcall USBPORT_Core_UsbHcIntDpc_Worker(__int64 a1, ULONG_PTR a2, KIRQL a3)
{
  __int64 v3; // r9
  __int64 v7; // rcx
  __int64 v8; // rax
  _DWORD *v9; // r13
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 *v13; // rdx
  __int64 v14; // r8
  bool v15; // zf
  __int64 v16; // rdx
  ULONG_PTR v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rax
  ULONG_PTR NextPriorityTransfer; // r10
  __int64 v21; // rdx
  ULONG_PTR *v22; // r15
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // r8
  ULONG_PTR *v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // r11
  __int64 v32; // rcx
  ULONG_PTR v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  _DWORD *v36; // rsi
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  int v40; // eax
  ULONG_PTR v41; // r8
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // eax
  ULONG_PTR v47; // r8
  __int64 v48; // rcx
  __int64 v49; // rax
  ULONG_PTR v50; // rdx
  __int64 v51; // r9
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // r9
  __int64 v55; // rdx
  __int64 v56; // rcx
  ULONG_PTR v57; // r8
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // r8
  __int64 v61; // rdx
  __int64 v62; // rdx
  int v63; // eax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rax
  ULONG_PTR v70; // r8
  __int64 v71; // rcx
  __int64 v72; // rax
  ULONG_PTR v73; // rdx
  __int64 v74; // r9
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rax
  ULONG_PTR v81; // r8
  __int64 v82; // rcx
  __int64 v83; // rax
  ULONG_PTR v84; // rdx
  __int64 v85; // r9
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rcx
  __int64 v97; // rax
  ULONG_PTR v98; // rbx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v7 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32);
    v8 = *(_QWORD *)(v3 + 40);
    v7 *= 32LL;
    *(_DWORD *)(v7 + v8) = 812213096;
    *(_QWORD *)(v7 + v8 + 8) = 0LL;
    *(_QWORD *)(v7 + v8 + 16) = 0LL;
    *(_QWORD *)(v7 + v8 + 24) = 0LL;
  }
  v9 = *(_DWORD **)(a1 + 64);
  if ( *v9 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v9, 0x4F444648uLL, 0LL);
  USBPORT_Core_InitTimeout(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
    v12 = *(_QWORD *)(v10 + 40);
    v11 *= 32LL;
    v13 = (__int64 *)(v9 + 1108);
    *(_DWORD *)(v11 + v12) = 812081784;
    *(_QWORD *)(v11 + v12 + 8) = a2;
    *(_QWORD *)(v11 + v12 + 16) = a1;
    *(_QWORD *)(v11 + v12 + 24) = v9 + 1108;
  }
  else
  {
    v13 = (__int64 *)(v9 + 1108);
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  v14 = *v13;
  v15 = *v13 == (_QWORD)v13;
  v16 = *(_QWORD *)(a1 + 64);
  if ( v15 )
  {
    if ( *(_QWORD *)(v16 + 40) )
    {
      v96 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32);
      v97 = *(_QWORD *)(v16 + 40);
      v96 *= 32LL;
      *(_DWORD *)(v96 + v97) = 828859000;
      *(_QWORD *)(v96 + v97 + 8) = a2;
      *(_QWORD *)(v96 + v97 + 16) = a1;
      *(_QWORD *)(v96 + v97 + 24) = 0LL;
    }
    v17 = 0LL;
  }
  else
  {
    v17 = v14 - 16;
    if ( *(_QWORD *)(v16 + 40) )
    {
      v18 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32);
      v19 = *(_QWORD *)(v16 + 40);
      v18 *= 32LL;
      *(_DWORD *)(v18 + v19) = 845636216;
      *(_QWORD *)(v18 + v19 + 8) = v17;
      *(_QWORD *)(v18 + v19 + 16) = a1;
      *(_QWORD *)(v18 + v19 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v17 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v17, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v17;
  NextPriorityTransfer = 0LL;
  v21 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v21 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v22 = (ULONG_PTR *)(a2 + 232);
  if ( *(_QWORD *)(v21 + 40) )
  {
    v22 = (ULONG_PTR *)(a2 + 232);
    v23 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32);
    v24 = *(_QWORD *)(v21 + 40);
    v23 *= 32LL;
    *(_DWORD *)(v23 + v24) = 811093607;
    *(_QWORD *)(v23 + v24 + 8) = 0LL;
    *(_QWORD *)(v23 + v24 + 16) = 0LL;
    *(_QWORD *)(v23 + v24 + 24) = a2;
  }
  v25 = *(_QWORD *)(a2 + 232);
  if ( v25 )
  {
    v26 = *(_QWORD *)(a1 + 64);
    NextPriorityTransfer = *(_QWORD *)(a2 + 232);
    v27 = v22;
    if ( *(_QWORD *)(v26 + 40) )
    {
      v27 = (ULONG_PTR *)(a2 + 232);
      v28 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32);
      v29 = *(_QWORD *)(v26 + 40);
      v28 *= 32LL;
      *(_DWORD *)(v28 + v29) = 827870823;
      *(_QWORD *)(v28 + v29 + 8) = v25;
      *(_QWORD *)(v28 + v29 + 16) = 0LL;
      *(_QWORD *)(v28 + v29 + 24) = a2;
    }
    v30 = *(_QWORD *)(a1 + 64);
    v31 = *(_QWORD *)(v25 + 16);
    v32 = *(_QWORD *)(v30 + 40);
    if ( v31 == v21 + 4432 )
    {
      if ( v32 )
      {
        v91 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32);
        v92 = *(_QWORD *)(v30 + 40);
        v91 *= 32LL;
        *(_DWORD *)(v91 + v92) = 844648039;
        *(_QWORD *)(v91 + v92 + 8) = v31;
        *(_QWORD *)(v91 + v92 + 16) = 0LL;
        *(_QWORD *)(v91 + v92 + 24) = a2;
      }
      *v22 = 0LL;
      v22 = v27;
    }
    else
    {
      v33 = v31 - 16;
      if ( v32 )
      {
        v34 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32);
        v22 = v27;
        v35 = *(_QWORD *)(v30 + 40);
        v34 *= 32LL;
        *(_DWORD *)(v34 + v35) = 861425255;
        *(_QWORD *)(v34 + v35 + 8) = v33;
        *(_QWORD *)(v34 + v35 + 16) = 0LL;
        *(_QWORD *)(v34 + v35 + 24) = a2;
      }
      if ( *(_DWORD *)(v33 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v31 - 16, 0x43787254uLL, 0LL);
      *v22 = v33;
    }
  }
  *(_QWORD *)(a2 + 224) = NextPriorityTransfer;
  v36 = (_DWORD *)(a2 + 152);
  while ( NextPriorityTransfer )
  {
    v37 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v37 + 40) )
    {
      v38 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32);
      v39 = *(_QWORD *)(v37 + 40);
      v38 *= 32LL;
      *(_DWORD *)(v38 + v39) = 845767528;
      *(_QWORD *)(v38 + v39 + 8) = 0LL;
      *(_QWORD *)(v38 + v39 + 16) = 0LL;
      *(_QWORD *)(v38 + v39 + 24) = 0LL;
    }
    v40 = *(_DWORD *)(NextPriorityTransfer + 112);
    switch ( v40 )
    {
      case 7:
        v41 = *(_QWORD *)(NextPriorityTransfer + 440);
        if ( *(_DWORD *)(v41 + 16) != 1718767685 )
          KeBugCheckEx(0xFEu, 6uLL, v41, 0x66725045uLL, 0LL);
        v42 = *(_QWORD *)(v41 + 24);
        if ( *(_DWORD *)(v42 + 16) != 1346724712 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v41 + 24), 0x50456368uLL, 0LL);
        v43 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v43 + 40) )
        {
          v44 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32);
          v45 = *(_QWORD *)(v43 + 40);
          v44 *= 32LL;
          *(_DWORD *)(v44 + v45) = 879321960;
          *(_QWORD *)(v44 + v45 + 8) = v42;
          *(_QWORD *)(v44 + v45 + 16) = 0LL;
          *(_QWORD *)(v44 + v45 + 24) = 0LL;
        }
        v46 = v9[1093];
        if ( *(_DWORD *)(v42 + 88) != v46 )
        {
          *(_DWORD *)(v42 + 88) = v46;
          USBPORT_iSetGlobalEndpointState(a1, v42, 14LL);
        }
        v47 = *(_QWORD *)(a1 + 64);
        NextPriorityTransfer = 0LL;
        if ( *(_DWORD *)v47 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, v47, 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v47 + 40) )
        {
          v48 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32);
          v49 = *(_QWORD *)(v47 + 40);
          v48 *= 32LL;
          *(_DWORD *)(v48 + v49) = 811093607;
          *(_QWORD *)(v48 + v49 + 8) = 0LL;
          *(_QWORD *)(v48 + v49 + 16) = 0LL;
          *(_QWORD *)(v48 + v49 + 24) = a2;
        }
        v50 = *v22;
        if ( !*v22 )
          goto LABEL_43;
        v51 = *(_QWORD *)(a1 + 64);
        NextPriorityTransfer = *v22;
        if ( *(_QWORD *)(v51 + 40) )
        {
          v52 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32);
          v53 = *(_QWORD *)(v51 + 40);
          v52 *= 32LL;
          *(_DWORD *)(v52 + v53) = 827870823;
          *(_QWORD *)(v52 + v53 + 8) = v50;
          *(_QWORD *)(v52 + v53 + 16) = 0LL;
          *(_QWORD *)(v52 + v53 + 24) = a2;
        }
        v54 = *(_QWORD *)(v50 + 16);
        v55 = *(_QWORD *)(a1 + 64);
        v56 = *(_QWORD *)(v55 + 40);
        if ( v54 == v47 + 4432 )
        {
LABEL_68:
          if ( v56 )
          {
            v79 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32);
            v80 = *(_QWORD *)(v55 + 40);
            v79 *= 32LL;
            *(_DWORD *)(v79 + v80) = 844648039;
            *(_QWORD *)(v79 + v80 + 8) = v54;
            *(_QWORD *)(v79 + v80 + 16) = 0LL;
            *(_QWORD *)(v79 + v80 + 24) = a2;
          }
          *v22 = 0LL;
          goto LABEL_43;
        }
        v57 = v54 - 16;
        if ( v56 )
        {
          v58 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32);
          v59 = *(_QWORD *)(v55 + 40);
          v58 *= 32LL;
          *(_DWORD *)(v58 + v59) = 861425255;
          *(_QWORD *)(v58 + v59 + 8) = v57;
          *(_QWORD *)(v58 + v59 + 16) = 0LL;
          *(_QWORD *)(v58 + v59 + 24) = a2;
        }
        if ( *(_DWORD *)(v57 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, v57, 0x43787254uLL, 0LL);
        break;
      case 4:
        if ( (v9[330] & 0x40000) != 0 )
        {
          v98 = *(_QWORD *)(a1 + 64);
          USBPORT_AssertSig(v98);
          if ( *(int *)(v98 + 4368) > 0 )
            USBPORT_Xdpc_iSignal(a1, (ULONG_PTR)(v9 + 864));
        }
        break;
      case 8:
        v93 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v93 + 40) )
        {
          v94 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v93 + 24)) & *(_DWORD *)(v93 + 32);
          v95 = *(_QWORD *)(v93 + 40);
          v94 *= 32LL;
          *(_DWORD *)(v94 + v95) = 896099176;
          *(_QWORD *)(v94 + v95 + 8) = 0LL;
          *(_QWORD *)(v94 + v95 + 16) = 0LL;
          *(_QWORD *)(v94 + v95 + 24) = 0LL;
        }
        USBPORT_Core_iCancelPriorityTransfer(a1, NextPriorityTransfer);
        NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
        goto LABEL_44;
      case 12:
        USBPORT_Split_iCompleteChildTransfer(a1, a2, NextPriorityTransfer, -1073676288, 12, 9);
        v81 = *(_QWORD *)(a1 + 64);
        NextPriorityTransfer = 0LL;
        if ( *(_DWORD *)v81 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, v81, 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v81 + 40) )
        {
          v82 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v81 + 24)) & *(_DWORD *)(v81 + 32);
          v83 = *(_QWORD *)(v81 + 40);
          v82 *= 32LL;
          *(_DWORD *)(v82 + v83) = 811093607;
          *(_QWORD *)(v82 + v83 + 8) = 0LL;
          *(_QWORD *)(v82 + v83 + 16) = 0LL;
          *(_QWORD *)(v82 + v83 + 24) = a2;
        }
        v84 = *v22;
        if ( !*v22 )
          goto LABEL_43;
        v85 = *(_QWORD *)(a1 + 64);
        NextPriorityTransfer = *v22;
        if ( *(_QWORD *)(v85 + 40) )
        {
          v86 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v85 + 24)) & *(_DWORD *)(v85 + 32);
          v87 = *(_QWORD *)(v85 + 40);
          v86 *= 32LL;
          *(_DWORD *)(v86 + v87) = 827870823;
          *(_QWORD *)(v86 + v87 + 8) = v84;
          *(_QWORD *)(v86 + v87 + 16) = 0LL;
          *(_QWORD *)(v86 + v87 + 24) = a2;
        }
        v54 = *(_QWORD *)(v84 + 16);
        v55 = *(_QWORD *)(a1 + 64);
        v56 = *(_QWORD *)(v55 + 40);
        if ( v54 == v81 + 4432 )
          goto LABEL_68;
        v57 = v54 - 16;
        if ( v56 )
        {
          v88 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32);
          v89 = *(_QWORD *)(v55 + 40);
          v88 *= 32LL;
          *(_DWORD *)(v88 + v89) = 861425255;
          *(_QWORD *)(v88 + v89 + 8) = v57;
          *(_QWORD *)(v88 + v89 + 16) = 0LL;
          *(_QWORD *)(v88 + v89 + 24) = a2;
        }
        if ( *(_DWORD *)(v57 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, v57, 0x43787254uLL, 0LL);
        break;
      default:
        v67 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v67 + 40) )
        {
          v68 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v67 + 24)) & *(_DWORD *)(v67 + 32);
          v69 = *(_QWORD *)(v67 + 40);
          v68 *= 32LL;
          *(_DWORD *)(v68 + v69) = 912876392;
          *(_QWORD *)(v68 + v69 + 8) = 0LL;
          *(_QWORD *)(v68 + v69 + 16) = 0LL;
          *(_QWORD *)(v68 + v69 + 24) = 0LL;
        }
        v70 = *(_QWORD *)(a1 + 64);
        NextPriorityTransfer = 0LL;
        if ( *(_DWORD *)v70 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, v70, 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v70 + 40) )
        {
          v71 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v70 + 24)) & *(_DWORD *)(v70 + 32);
          v72 = *(_QWORD *)(v70 + 40);
          v71 *= 32LL;
          *(_DWORD *)(v71 + v72) = 811093607;
          *(_QWORD *)(v71 + v72 + 8) = 0LL;
          *(_QWORD *)(v71 + v72 + 16) = 0LL;
          *(_QWORD *)(v71 + v72 + 24) = a2;
        }
        v73 = *v22;
        if ( !*v22 )
          goto LABEL_43;
        v74 = *(_QWORD *)(a1 + 64);
        NextPriorityTransfer = *v22;
        if ( *(_QWORD *)(v74 + 40) )
        {
          v75 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v74 + 24)) & *(_DWORD *)(v74 + 32);
          v76 = *(_QWORD *)(v74 + 40);
          v75 *= 32LL;
          *(_DWORD *)(v75 + v76) = 827870823;
          *(_QWORD *)(v75 + v76 + 8) = v73;
          *(_QWORD *)(v75 + v76 + 16) = 0LL;
          *(_QWORD *)(v75 + v76 + 24) = a2;
        }
        v54 = *(_QWORD *)(v73 + 16);
        v55 = *(_QWORD *)(a1 + 64);
        v56 = *(_QWORD *)(v55 + 40);
        if ( v54 == v70 + 4432 )
          goto LABEL_68;
        v57 = v54 - 16;
        if ( v56 )
        {
          v77 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32);
          v78 = *(_QWORD *)(v55 + 40);
          v77 *= 32LL;
          *(_DWORD *)(v77 + v78) = 861425255;
          *(_QWORD *)(v77 + v78 + 8) = v57;
          *(_QWORD *)(v77 + v78 + 16) = 0LL;
          *(_QWORD *)(v77 + v78 + 24) = a2;
        }
        if ( *(_DWORD *)(v57 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, v57, 0x43787254uLL, 0LL);
        break;
    }
    *v22 = v57;
LABEL_43:
    *(_QWORD *)(a2 + 224) = NextPriorityTransfer;
LABEL_44:
    if ( *v36 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, a2 + 152, 0x6F6D7455uLL, 0LL);
    v60 = MEMORY[0xFFFFF78000000320];
    v61 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v61 + 40) )
    {
      v62 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v61 + 24)) & *(_DWORD *)(v61 + 32))
          + *(_QWORD *)(v61 + 40);
      *(_QWORD *)(v62 + 8) = SHIDWORD(v60);
      *(_QWORD *)(v62 + 16) = (unsigned int)v60;
      *(_DWORD *)v62 = 1265593716;
      *(_QWORD *)(v62 + 24) = v36;
    }
    v63 = *(_DWORD *)(a2 + 168);
    if ( v63 && v63 != 2 && v60 > *(_QWORD *)(a2 + 192) )
    {
      *(_DWORD *)(a2 + 168) = 2;
      v64 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v64 + 40) )
      {
        v65 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v64 + 24)) & *(_DWORD *)(v64 + 32);
        v66 = *(_QWORD *)(v64 + 40);
        v65 *= 32LL;
        *(_DWORD *)(v65 + v66) = 929653608;
        *(_QWORD *)(v65 + v66 + 8) = 0LL;
        *(_QWORD *)(v65 + v66 + 16) = 0LL;
        *(_QWORD *)(v65 + v66 + 24) = 0LL;
      }
      USBPORT_Xdpc_iSignal(a1, a2);
      USBPORT_TxReleaseLock(a1, a2, a3);
      goto LABEL_86;
    }
  }
  *(_DWORD *)(a2 + 296) = 0;
  v90 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v90 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v90 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v90 + 4608), a3);
LABEL_86:
  USBPORT_Xdpc_End(a1, a2);
}
