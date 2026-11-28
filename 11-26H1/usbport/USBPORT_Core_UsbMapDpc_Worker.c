/*
 * XREFs of USBPORT_Core_UsbMapDpc_Worker @ 0x180003D80
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x180001740 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iMapTransfer @ 0x180001CC0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Xdpc_End @ 0x180002AC0 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1800048A0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_InitTimeout @ 0x180005E80 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_Core_UsbMapDpc_Worker(__int64 a1, ULONG_PTR a2, KIRQL a3)
{
  _DWORD *v3; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rdx
  __int64 v11; // r8
  ULONG_PTR v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  ULONG_PTR v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // r10
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r10
  __int64 v24; // r9
  __int64 v25; // rcx
  ULONG_PTR v26; // r10
  __int64 v27; // rcx
  __int64 v28; // rax
  _DWORD *v29; // rbx
  ULONG_PTR v30; // rax
  ULONG_PTR v31; // r10
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // r9
  __int64 v43; // r10
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // r10
  __int64 v47; // r9
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // r9
  __int64 v53; // rdx
  __int64 v54; // rdx
  int v55; // eax
  ULONG_PTR v56; // rbx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // r9
  __int64 v64; // r10
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // r10
  __int64 v68; // r9
  __int64 v69; // rcx
  ULONG_PTR v70; // r10
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rax
  _QWORD *v83; // rdx
  _QWORD *v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rax
  _DWORD *v88; // rax
  int v89; // ecx
  __int64 v90; // rcx
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rax

  v3 = *(_DWORD **)(a1 + 64);
  if ( *v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  USBPORT_Core_InitTimeout(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
    v9 = *(_QWORD *)(v7 + 40);
    v8 *= 32LL;
    v10 = v3 + 1108;
    *(_DWORD *)(v8 + v9) = 812081784;
    *(_QWORD *)(v8 + v9 + 8) = a2;
    *(_QWORD *)(v8 + v9 + 16) = a1;
    *(_QWORD *)(v8 + v9 + 24) = v3 + 1108;
  }
  else
  {
    v10 = v3 + 1108;
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  if ( (_QWORD *)*v10 == v10 )
  {
    v77 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v77 + 40) )
    {
      v93 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v77 + 24)) & *(_DWORD *)(v77 + 32);
      v94 = *(_QWORD *)(v77 + 40);
      v93 *= 32LL;
      *(_DWORD *)(v93 + v94) = 828859000;
      *(_QWORD *)(v93 + v94 + 8) = a2;
      *(_QWORD *)(v93 + v94 + 16) = a1;
      *(_QWORD *)(v93 + v94 + 24) = 0LL;
    }
    v12 = 0LL;
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 64);
    v12 = *v10 - 16LL;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v13 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
      v14 = *(_QWORD *)(v11 + 40);
      v13 *= 32LL;
      *(_DWORD *)(v13 + v14) = 845636216;
      *(_QWORD *)(v13 + v14 + 8) = v12;
      *(_QWORD *)(v13 + v14 + 16) = a1;
      *(_QWORD *)(v13 + v14 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v12 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v12, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v12;
  v15 = *(_QWORD *)(a1 + 64);
  if ( !v3[634] )
  {
    v16 = 0LL;
    if ( *(_DWORD *)v15 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v17 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32);
      v18 = *(_QWORD *)(v15 + 40);
      v17 *= 32LL;
      *(_DWORD *)(v17 + v18) = 811093607;
      *(_QWORD *)(v17 + v18 + 8) = 0LL;
      *(_QWORD *)(v17 + v18 + 16) = 0LL;
      *(_QWORD *)(v17 + v18 + 24) = a2;
    }
    v19 = *(_QWORD *)(a2 + 232);
    if ( v19 )
    {
      v20 = *(_QWORD *)(a1 + 64);
      v16 = *(_QWORD *)(a2 + 232);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32);
        v22 = *(_QWORD *)(v20 + 40);
        v21 *= 32LL;
        *(_DWORD *)(v21 + v22) = 827870823;
        *(_QWORD *)(v21 + v22 + 8) = v19;
        *(_QWORD *)(v21 + v22 + 16) = 0LL;
        *(_QWORD *)(v21 + v22 + 24) = a2;
      }
      v23 = *(_QWORD *)(v19 + 16);
      v24 = *(_QWORD *)(a1 + 64);
      v25 = *(_QWORD *)(v24 + 40);
      if ( v23 == v15 + 4432 )
      {
        if ( v25 )
        {
          v91 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32);
          v92 = *(_QWORD *)(v24 + 40);
          v91 *= 32LL;
          *(_DWORD *)(v91 + v92) = 844648039;
          *(_QWORD *)(v91 + v92 + 8) = v23;
          *(_QWORD *)(v91 + v92 + 16) = 0LL;
          *(_QWORD *)(v91 + v92 + 24) = a2;
        }
        *(_QWORD *)(a2 + 232) = 0LL;
      }
      else
      {
        v26 = v23 - 16;
        if ( v25 )
        {
          v27 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32);
          v28 = *(_QWORD *)(v24 + 40);
          v27 *= 32LL;
          *(_DWORD *)(v27 + v28) = 861425255;
          *(_QWORD *)(v27 + v28 + 8) = v26;
          *(_QWORD *)(v27 + v28 + 16) = 0LL;
          *(_QWORD *)(v27 + v28 + 24) = a2;
        }
        if ( *(_DWORD *)(v26 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, v26, 0x43787254uLL, 0LL);
        *(_QWORD *)(a2 + 232) = v26;
      }
    }
    v29 = (_DWORD *)(a2 + 152);
    *(_QWORD *)(a2 + 224) = v16;
    while ( 1 )
    {
      if ( !v16 )
        goto LABEL_49;
      v30 = *(_QWORD *)(v16 + 440);
      if ( *(_DWORD *)(v30 + 16) != 1718767685 )
        KeBugCheckEx(0xFEu, 6uLL, v30, 0x66725045uLL, 0LL);
      v31 = *(_QWORD *)(v30 + 24);
      if ( *(_DWORD *)(v31 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, v31, 0x50456368uLL, 0LL);
      v32 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v32 + 40) )
      {
        v33 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32);
        v34 = *(_QWORD *)(v32 + 40);
        v33 *= 32LL;
        *(_DWORD *)(v33 + v34) = 812671309;
        *(_QWORD *)(v33 + v34 + 8) = 0LL;
        *(_QWORD *)(v33 + v34 + 16) = v31;
        *(_QWORD *)(v33 + v34 + 24) = v16;
      }
      v35 = *(_QWORD *)(a1 + 64);
      v36 = *(_QWORD *)(v35 + 40);
      if ( *(_DWORD *)(v16 + 112) == 1 )
      {
        if ( v36 )
        {
          v78 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32);
          v79 = *(_QWORD *)(v35 + 40);
          v78 *= 32LL;
          *(_DWORD *)(v78 + v79) = 879780173;
          *(_QWORD *)(v78 + v79 + 8) = 0LL;
          *(_QWORD *)(v78 + v79 + 16) = v31;
          *(_QWORD *)(v78 + v79 + 24) = v16;
        }
        if ( *(_DWORD *)(v16 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, v16, 0x43787254uLL, 0LL);
        v80 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v80 + 40) )
        {
          v81 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v80 + 24)) & *(_DWORD *)(v80 + 32);
          v82 = *(_QWORD *)(v80 + 40);
          v81 *= 32LL;
          *(_DWORD *)(v81 + v82) = 1164144233;
          *(_QWORD *)(v81 + v82 + 8) = v16;
          *(_QWORD *)(v81 + v82 + 16) = 0LL;
          *(_QWORD *)(v81 + v82 + 24) = v31;
        }
        v83 = *(_QWORD **)(v31 + 296);
        v84 = (_QWORD *)(v16 + 264);
        if ( *v83 != v31 + 288 )
          __fastfail(3u);
        *v84 = v31 + 288;
        *(_QWORD *)(v16 + 272) = v83;
        *v83 = v84;
        *(_QWORD *)(v31 + 296) = v84;
        v85 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v85 + 40) )
        {
          v86 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v85 + 24)) & *(_DWORD *)(v85 + 32);
          v87 = *(_QWORD *)(v85 + 40);
          v86 *= 32LL;
          *(_DWORD *)(v86 + v87) = 812929908;
          *(_QWORD *)(v86 + v87 + 8) = v16;
          *(_QWORD *)(v86 + v87 + 16) = 5LL;
          *(_QWORD *)(v86 + v87 + 24) = 2LL;
        }
        v88 = *(_DWORD **)(a1 + 64);
        if ( *v88 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v88, 0x4F444648uLL, 0LL);
        v89 = *(_DWORD *)(v16 + 112);
        if ( v89 == 4 || v89 == 1 )
          --v88[1092];
        v90 = ((unsigned __int8)*(_DWORD *)(v16 + 616) + 1) & 0xF;
        *(_DWORD *)(v16 + 616) = v90;
        v90 *= 2LL;
        *(_DWORD *)(v16 + 8 * v90 + 620) = 5;
        *(_DWORD *)(v16 + 8 * v90 + 624) = *(_DWORD *)(v16 + 112);
        *(_DWORD *)(v16 + 8 * v90 + 628) = 2;
        *(_DWORD *)(v16 + 112) = 2;
        v3[634] = 1;
        USBPORT_Core_iMapTransfer(a1, a2, v16, v31, a3);
        return;
      }
      if ( *(_DWORD *)(v16 + 112) == 4 )
        break;
      if ( v36 )
      {
        v37 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32);
        v38 = *(_QWORD *)(v35 + 40);
        v37 *= 32LL;
        *(_DWORD *)(v37 + v38) = 913334605;
        *(_QWORD *)(v37 + v38 + 8) = 0LL;
        *(_QWORD *)(v37 + v38 + 16) = v31;
        *(_QWORD *)(v37 + v38 + 24) = v16;
      }
      v39 = *(_QWORD *)(a1 + 64);
      v16 = 0LL;
      if ( *(_DWORD *)v39 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
      if ( *(_QWORD *)(v39 + 40) )
      {
        v40 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32);
        v41 = *(_QWORD *)(v39 + 40);
        v40 *= 32LL;
        *(_DWORD *)(v40 + v41) = 811093607;
        *(_QWORD *)(v40 + v41 + 8) = 0LL;
        *(_QWORD *)(v40 + v41 + 16) = 0LL;
        *(_QWORD *)(v40 + v41 + 24) = a2;
      }
      v42 = *(_QWORD *)(a2 + 232);
      if ( !v42 )
        goto LABEL_41;
      v43 = *(_QWORD *)(a1 + 64);
      v16 = *(_QWORD *)(a2 + 232);
      if ( *(_QWORD *)(v43 + 40) )
      {
        v44 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32);
        v45 = *(_QWORD *)(v43 + 40);
        v44 *= 32LL;
        *(_DWORD *)(v44 + v45) = 827870823;
        *(_QWORD *)(v44 + v45 + 8) = v42;
        *(_QWORD *)(v44 + v45 + 16) = 0LL;
        *(_QWORD *)(v44 + v45 + 24) = a2;
      }
      v46 = *(_QWORD *)(v42 + 16);
      v47 = *(_QWORD *)(a1 + 64);
      v48 = *(_QWORD *)(v47 + 40);
      if ( v46 != v39 + 4432 )
      {
        v49 = v46 - 16;
        if ( v48 )
        {
          v50 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32);
          v51 = *(_QWORD *)(v47 + 40);
          v50 *= 32LL;
          *(_DWORD *)(v50 + v51) = 861425255;
          *(_QWORD *)(v50 + v51 + 8) = v49;
          *(_QWORD *)(v50 + v51 + 16) = 0LL;
          *(_QWORD *)(v50 + v51 + 24) = a2;
        }
        if ( *(_DWORD *)(v49 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, v46 - 16, 0x43787254uLL, 0LL);
        *(_QWORD *)(a2 + 232) = v49;
        goto LABEL_41;
      }
      if ( !v48 )
        goto LABEL_70;
      v73 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32);
      v74 = *(_QWORD *)(v47 + 40);
      v73 *= 32LL;
      *(_DWORD *)(v73 + v74) = 844648039;
      *(_QWORD *)(v73 + v74 + 8) = v46;
      *(_QWORD *)(v73 + v74 + 16) = 0LL;
      *(_QWORD *)(v73 + v74 + 24) = a2;
      *(_QWORD *)(a2 + 232) = 0LL;
LABEL_41:
      *(_QWORD *)(a2 + 224) = v16;
      if ( *v29 != 1869444181 )
        KeBugCheckEx(0xFEu, 6uLL, a2 + 152, 0x6F6D7455uLL, 0LL);
      v52 = MEMORY[0xFFFFF78000000320];
      v53 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v53 + 40) )
      {
        v54 = 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32))
            + *(_QWORD *)(v53 + 40);
        *(_QWORD *)(v54 + 8) = SHIDWORD(v52);
        *(_QWORD *)(v54 + 16) = (unsigned int)v52;
        *(_DWORD *)v54 = 1265593716;
        *(_QWORD *)(v54 + 24) = v29;
      }
      v55 = *(_DWORD *)(a2 + 168);
      if ( v55 && v55 != 2 && v52 > *(_QWORD *)(a2 + 192) )
      {
        *(_DWORD *)(a2 + 168) = 2;
        v56 = *(_QWORD *)(a1 + 64);
        USBPORT_AssertSig(v56);
        if ( *(int *)(v56 + 4368) > 0 )
          USBPORT_Xdpc_iSignal(a1, a2);
LABEL_49:
        *(_DWORD *)(a2 + 296) = 0;
        v57 = *(_QWORD *)(a1 + 64);
        if ( *(_DWORD *)v57 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
        *(_DWORD *)(v57 + 4616) = 0;
        KeReleaseSpinLock((PKSPIN_LOCK)(v57 + 4608), a3);
        USBPORT_Xdpc_End(a1, a2);
        return;
      }
    }
    if ( v36 )
    {
      v58 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32);
      v59 = *(_QWORD *)(v35 + 40);
      v58 *= 32LL;
      *(_DWORD *)(v58 + v59) = 896557389;
      *(_QWORD *)(v58 + v59 + 8) = 0LL;
      *(_QWORD *)(v58 + v59 + 16) = v31;
      *(_QWORD *)(v58 + v59 + 24) = v16;
    }
    if ( v16 == *(_QWORD *)(v31 + 304) - 280LL )
    {
      LOBYTE(v36) = 1;
      USBPORT_Core_iSubmitTransferToMiniport(a1, a2, v16, v36);
    }
    v60 = *(_QWORD *)(a1 + 64);
    v16 = 0LL;
    if ( *(_DWORD *)v60 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    if ( *(_QWORD *)(v60 + 40) )
    {
      v61 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32);
      v62 = *(_QWORD *)(v60 + 40);
      v61 *= 32LL;
      *(_DWORD *)(v61 + v62) = 811093607;
      *(_QWORD *)(v61 + v62 + 8) = 0LL;
      *(_QWORD *)(v61 + v62 + 16) = 0LL;
      *(_QWORD *)(v61 + v62 + 24) = a2;
    }
    v63 = *(_QWORD *)(a2 + 232);
    if ( !v63 )
      goto LABEL_41;
    v64 = *(_QWORD *)(a1 + 64);
    v16 = *(_QWORD *)(a2 + 232);
    if ( *(_QWORD *)(v64 + 40) )
    {
      v65 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v64 + 24)) & *(_DWORD *)(v64 + 32);
      v66 = *(_QWORD *)(v64 + 40);
      v65 *= 32LL;
      *(_DWORD *)(v65 + v66) = 827870823;
      *(_QWORD *)(v65 + v66 + 8) = v63;
      *(_QWORD *)(v65 + v66 + 16) = 0LL;
      *(_QWORD *)(v65 + v66 + 24) = a2;
    }
    v67 = *(_QWORD *)(v63 + 16);
    v68 = *(_QWORD *)(a1 + 64);
    v69 = *(_QWORD *)(v68 + 40);
    if ( v67 != v60 + 4432 )
    {
      v70 = v67 - 16;
      if ( v69 )
      {
        v71 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v68 + 24)) & *(_DWORD *)(v68 + 32);
        v72 = *(_QWORD *)(v68 + 40);
        v71 *= 32LL;
        *(_DWORD *)(v71 + v72) = 861425255;
        *(_QWORD *)(v71 + v72 + 8) = v70;
        *(_QWORD *)(v71 + v72 + 16) = 0LL;
        *(_QWORD *)(v71 + v72 + 24) = a2;
      }
      if ( *(_DWORD *)(v70 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v70, 0x43787254uLL, 0LL);
      *(_QWORD *)(a2 + 232) = v70;
      goto LABEL_41;
    }
    if ( v69 )
    {
      v75 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v68 + 24)) & *(_DWORD *)(v68 + 32);
      v76 = *(_QWORD *)(v68 + 40);
      v75 *= 32LL;
      *(_DWORD *)(v75 + v76) = 844648039;
      *(_QWORD *)(v75 + v76 + 8) = v67;
      *(_QWORD *)(v75 + v76 + 16) = 0LL;
      *(_QWORD *)(v75 + v76 + 24) = a2;
    }
LABEL_70:
    *(_QWORD *)(a2 + 232) = 0LL;
    goto LABEL_41;
  }
  if ( *(_QWORD *)(v15 + 40) )
  {
    v95 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32);
    v96 = *(_QWORD *)(v15 + 40);
    v95 *= 32LL;
    *(_DWORD *)(v95 + v96) = 561013069;
    *(_QWORD *)(v95 + v96 + 8) = 0LL;
    *(_QWORD *)(v95 + v96 + 16) = 0LL;
    *(_QWORD *)(v95 + v96 + 24) = 0LL;
  }
  USBPORT_TxReleaseLock(a1, a2, a3);
  USBPORT_Xdpc_End(a1, a2);
}
