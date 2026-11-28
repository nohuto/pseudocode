/*
 * XREFs of USBPORT_Core_UsbDoneDpc_Worker @ 0x1800060D0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x180001740 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Xdpc_End @ 0x180002AC0 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_InitTimeout @ 0x180005E80 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Core_iRemovePriorityTransfer @ 0x180007940 (USBPORT_Core_iRemovePriorityTransfer.c)
 *     USBPORT_TxSetState @ 0x18000D640 (USBPORT_TxSetState.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x180021590 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_IsLinked @ 0x180023668 (USBPORT_IsLinked.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

void __fastcall USBPORT_Core_UsbDoneDpc_Worker(__int64 a1, ULONG_PTR a2, KIRQL a3)
{
  ULONG_PTR v3; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rdx
  __int64 v10; // r8
  ULONG_PTR v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  ULONG_PTR v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // r10
  __int64 v27; // rcx
  ULONG_PTR v28; // r10
  __int64 v29; // rcx
  __int64 v30; // rax
  _DWORD *v31; // r13
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  ULONG_PTR v35; // r8
  ULONG_PTR v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  ULONG_PTR v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r9
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r9
  __int64 v50; // rdx
  __int64 v51; // rcx
  ULONG_PTR v52; // r8
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rdx
  int v58; // eax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // r8
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 *v68; // r9
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rdx
  __int64 v78; // rdx
  __int64 v79; // rax
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  _QWORD *v87; // rax
  __int64 v88; // rdx
  _QWORD *v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // rdx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rax
  _DWORD *v95; // r8
  int v96; // eax
  __int64 v97; // rcx
  int v98; // eax
  _QWORD *v99; // rbx
  _QWORD *v100; // rcx
  ULONG_PTR v101; // rdi
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rax
  __int64 v105; // r8
  __int64 v106; // rcx
  __int64 v107; // rcx
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rax
  __int64 *v111; // r9
  BOOLEAN v112; // si
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // rax
  __int64 v116; // rcx
  ULONG_PTR v117; // r8
  ULONG_PTR v118; // r8
  __int64 v119; // rcx
  __int64 v120; // rax
  __int64 v121; // rdx
  __int64 v122; // r9
  __int64 v123; // rcx
  __int64 v124; // rax
  __int64 v125; // r9
  __int64 v126; // rdx
  __int64 v127; // rcx
  ULONG_PTR v128; // r8
  __int64 v129; // rcx
  __int64 v130; // rax
  ULONG_PTR v131; // rdi
  __int64 v132; // rcx
  __int64 v133; // rax
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rax
  __int64 *v140; // r9
  BOOLEAN v141; // si
  __int64 v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // rax
  __int64 v145; // rcx
  __int64 v146; // rcx
  __int64 v147; // rax
  __int64 v148; // rdx
  __int64 v149; // rcx
  __int64 v150; // rax
  _DWORD *v151; // r8
  int v152; // eax
  __int64 v153; // rcx
  __int64 v154; // rcx
  __int64 v155; // rax
  __int64 v156; // rcx
  __int64 v157; // rcx
  __int64 v158; // rax
  __int64 v159; // rcx
  BOOLEAN v160; // di
  __int64 v161; // rdx
  __int64 v162; // rcx
  __int64 v163; // rax
  __int64 v164; // rcx
  __int64 v165; // rcx
  __int64 v166; // rcx
  __int64 v167; // rax
  __int64 v168; // rcx
  __int64 v169; // rcx
  __int64 v170; // rax
  BOOLEAN inserted; // al
  ULONG_PTR v172; // rbx
  BOOLEAN v173; // al
  ULONG_PTR v174; // rbx
  __int64 v175; // rdx
  __int64 v176; // rdx
  int v177; // edx
  _QWORD *v178; // rdx
  _QWORD *v179; // rax
  BOOLEAN v180; // al
  ULONG_PTR v181; // rbx
  ULONG_PTR v183; // [rsp+38h] [rbp-60h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+40h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v183 = v3;
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  USBPORT_Core_InitTimeout(a1, a2 + 152, a2, *(_DWORD *)(a2 + 312));
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32);
    v8 = *(_QWORD *)(v6 + 40);
    v7 *= 32LL;
    v9 = (_QWORD *)(v3 + 4432);
    *(_DWORD *)(v7 + v8) = 812081784;
    *(_QWORD *)(v7 + v8 + 8) = a2;
    *(_QWORD *)(v7 + v8 + 16) = a1;
    *(_QWORD *)(v7 + v8 + 24) = v3 + 4432;
  }
  else
  {
    v9 = (_QWORD *)(v3 + 4432);
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  if ( (_QWORD *)*v9 == v9 )
  {
    v69 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v69 + 40) )
    {
      v72 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v69 + 24)) & *(_DWORD *)(v69 + 32);
      v73 = *(_QWORD *)(v69 + 40);
      v72 *= 32LL;
      *(_DWORD *)(v72 + v73) = 828859000;
      *(_QWORD *)(v72 + v73 + 8) = a2;
      *(_QWORD *)(v72 + v73 + 16) = a1;
      *(_QWORD *)(v72 + v73 + 24) = 0LL;
    }
    v11 = 0LL;
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 64);
    v11 = *v9 - 16LL;
    if ( *(_QWORD *)(v10 + 40) )
    {
      v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
      v13 = *(_QWORD *)(v10 + 40);
      v12 *= 32LL;
      *(_DWORD *)(v12 + v13) = 845636216;
      *(_QWORD *)(v12 + v13 + 8) = v11;
      *(_QWORD *)(v12 + v13 + 16) = a1;
      *(_QWORD *)(v12 + v13 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v11 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v11, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v11;
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32);
    v16 = *(_QWORD *)(v14 + 40);
    v15 *= 32LL;
    *(_DWORD *)(v15 + v16) = 811953732;
    *(_QWORD *)(v15 + v16 + 8) = 0LL;
    *(_QWORD *)(v15 + v16 + 16) = 0LL;
    *(_QWORD *)(v15 + v16 + 24) = 0LL;
  }
  v17 = *(_QWORD *)(a1 + 64);
  v18 = 0LL;
  if ( *(_DWORD *)v17 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v17 + 40) )
  {
    v19 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32);
    v20 = *(_QWORD *)(v17 + 40);
    v19 *= 32LL;
    *(_DWORD *)(v19 + v20) = 811093607;
    *(_QWORD *)(v19 + v20 + 8) = 0LL;
    *(_QWORD *)(v19 + v20 + 16) = 0LL;
    *(_QWORD *)(v19 + v20 + 24) = a2;
  }
  v21 = *(_QWORD *)(a2 + 232);
  if ( v21 )
  {
    v22 = *(_QWORD *)(a1 + 64);
    v18 = *(_QWORD *)(a2 + 232);
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32);
      v24 = *(_QWORD *)(v22 + 40);
      v23 *= 32LL;
      *(_DWORD *)(v23 + v24) = 827870823;
      *(_QWORD *)(v23 + v24 + 8) = v21;
      *(_QWORD *)(v23 + v24 + 16) = 0LL;
      *(_QWORD *)(v23 + v24 + 24) = a2;
    }
    v25 = *(_QWORD *)(a1 + 64);
    v26 = *(_QWORD *)(v21 + 16);
    v27 = *(_QWORD *)(v25 + 40);
    if ( v26 == v17 + 4432 )
    {
      if ( v27 )
      {
        v70 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32);
        v71 = *(_QWORD *)(v25 + 40);
        v70 *= 32LL;
        *(_DWORD *)(v70 + v71) = 844648039;
        *(_QWORD *)(v70 + v71 + 8) = v26;
        *(_QWORD *)(v70 + v71 + 16) = 0LL;
        *(_QWORD *)(v70 + v71 + 24) = a2;
      }
      *(_QWORD *)(a2 + 232) = 0LL;
    }
    else
    {
      v28 = v26 - 16;
      if ( v27 )
      {
        v29 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32);
        v30 = *(_QWORD *)(v25 + 40);
        v29 *= 32LL;
        *(_DWORD *)(v29 + v30) = 861425255;
        *(_QWORD *)(v29 + v30 + 8) = v28;
        *(_QWORD *)(v29 + v30 + 16) = 0LL;
        *(_QWORD *)(v29 + v30 + 24) = a2;
      }
      if ( *(_DWORD *)(v28 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v28, 0x43787254uLL, 0LL);
      *(_QWORD *)(a2 + 232) = v28;
    }
  }
  v31 = (_DWORD *)(a2 + 152);
  *(_QWORD *)(a2 + 224) = v18;
  do
  {
    if ( !v18 )
      goto LABEL_198;
    v32 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v32 + 40) )
    {
      v33 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32);
      v34 = *(_QWORD *)(v32 + 40);
      v33 *= 32LL;
      *(_DWORD *)(v33 + v34) = 828730948;
      *(_QWORD *)(v33 + v34 + 8) = 0LL;
      *(_QWORD *)(v33 + v34 + 16) = 0LL;
      *(_QWORD *)(v33 + v34 + 24) = v18;
    }
    v35 = *(_QWORD *)(v18 + 440);
    if ( *(_DWORD *)(v35 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v35, 0x66725045uLL, 0LL);
    v36 = *(_QWORD *)(v35 + 24);
    if ( *(_DWORD *)(v36 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v36, 0x50456368uLL, 0LL);
    v37 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v37 + 40) )
    {
      v38 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32);
      v39 = *(_QWORD *)(v37 + 40);
      v38 *= 32LL;
      *(_DWORD *)(v38 + v39) = 845508164;
      *(_QWORD *)(v38 + v39 + 8) = v18;
      *(_QWORD *)(v38 + v39 + 16) = 0LL;
      *(_QWORD *)(v38 + v39 + 24) = v36;
    }
    v40 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v40 + 40) )
    {
      v41 = *(_QWORD *)(v40 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
      *(_DWORD *)v41 = 862285380;
      *(_QWORD *)(v41 + 8) = v18;
      *(_QWORD *)(v41 + 16) = 0LL;
      *(_QWORD *)(v41 + 24) = *(int *)(v18 + 112);
    }
    if ( *(_DWORD *)(v18 + 112) != 5 )
    {
      if ( *(_DWORD *)(v18 + 112) != 6
        && *(_DWORD *)(v18 + 112) != 9
        && (unsigned int)(*(_DWORD *)(v18 + 112) - 10) >= 2 )
      {
        v42 = *(_QWORD *)(a1 + 64);
        v18 = 0LL;
        if ( *(_DWORD *)v42 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, v42, 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v42 + 40) )
        {
          v43 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32);
          v44 = *(_QWORD *)(v42 + 40);
          v43 *= 32LL;
          *(_DWORD *)(v43 + v44) = 811093607;
          *(_QWORD *)(v43 + v44 + 8) = 0LL;
          *(_QWORD *)(v43 + v44 + 16) = 0LL;
          *(_QWORD *)(v43 + v44 + 24) = a2;
        }
        v45 = *(_QWORD *)(a2 + 232);
        if ( v45 )
        {
          v46 = *(_QWORD *)(a1 + 64);
          v18 = *(_QWORD *)(a2 + 232);
          if ( *(_QWORD *)(v46 + 40) )
          {
            v47 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32);
            v48 = *(_QWORD *)(v46 + 40);
            v47 *= 32LL;
            *(_DWORD *)(v47 + v48) = 827870823;
            *(_QWORD *)(v47 + v48 + 8) = v45;
            *(_QWORD *)(v47 + v48 + 16) = 0LL;
            *(_QWORD *)(v47 + v48 + 24) = a2;
          }
          v49 = *(_QWORD *)(v45 + 16);
          v50 = *(_QWORD *)(a1 + 64);
          v51 = *(_QWORD *)(v50 + 40);
          if ( v49 == v42 + 4432 )
          {
            if ( v51 )
            {
              v74 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32);
              v75 = *(_QWORD *)(v50 + 40);
              v74 *= 32LL;
              *(_DWORD *)(v74 + v75) = 844648039;
              *(_QWORD *)(v74 + v75 + 8) = v49;
              *(_QWORD *)(v74 + v75 + 16) = 0LL;
              *(_QWORD *)(v74 + v75 + 24) = a2;
            }
            *(_QWORD *)(a2 + 232) = 0LL;
          }
          else
          {
            v52 = v49 - 16;
            if ( v51 )
            {
              v53 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32);
              v54 = *(_QWORD *)(v50 + 40);
              v53 *= 32LL;
              *(_DWORD *)(v53 + v54) = 861425255;
              *(_QWORD *)(v53 + v54 + 8) = v52;
              *(_QWORD *)(v53 + v54 + 16) = 0LL;
              *(_QWORD *)(v53 + v54 + 24) = a2;
            }
            if ( *(_DWORD *)(v52 + 48) != 1131967060 )
              KeBugCheckEx(0xFEu, 6uLL, v52, 0x43787254uLL, 0LL);
            *(_QWORD *)(a2 + 232) = v52;
          }
        }
        *(_QWORD *)(a2 + 224) = v18;
        goto LABEL_47;
      }
      v76 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v76 + 40) )
      {
        v77 = 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v76 + 24)) & *(_DWORD *)(v76 + 32))
            + *(_QWORD *)(v76 + 40);
        *(_DWORD *)v77 = 895839812;
        *(_QWORD *)(v77 + 8) = v18;
        *(_QWORD *)(v77 + 16) = *(int *)(v18 + 216);
        *(_QWORD *)(v77 + 24) = *(int *)(v18 + 112);
      }
      v78 = *(_QWORD *)(a1 + 64);
      v79 = *(_QWORD *)(v78 + 40);
      if ( *(_DWORD *)(v18 + 52) == 2 )
      {
        if ( v79 )
        {
          v169 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v78 + 24)) & *(_DWORD *)(v78 + 32);
          v170 = *(_QWORD *)(v78 + 40);
          v169 *= 32LL;
          *(_DWORD *)(v169 + v170) = 912617028;
          *(_QWORD *)(v169 + v170 + 8) = v18;
          *(_QWORD *)(v169 + v170 + 16) = 0LL;
          *(_QWORD *)(v169 + v170 + 24) = 0LL;
        }
        USBPORT_Core_iRemovePriorityTransfer(a1, v18);
        v148 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v148 + 40) )
        {
          v149 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v148 + 24)) & *(_DWORD *)(v148 + 32);
          v150 = *(_QWORD *)(v148 + 40);
          v149 *= 32LL;
          *(_DWORD *)(v149 + v150) = 812929908;
          *(_QWORD *)(v149 + v150 + 8) = v18;
          *(_QWORD *)(v149 + v150 + 16) = 10LL;
          *(_QWORD *)(v149 + v150 + 24) = 16LL;
        }
        v151 = *(_DWORD **)(a1 + 64);
        if ( *v151 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v151, 0x4F444648uLL, 0LL);
        v152 = *(_DWORD *)(v18 + 112);
        if ( v152 == 4 || v152 == 1 )
          --v151[1092];
        v153 = ((unsigned __int8)*(_DWORD *)(v18 + 616) + 1) & 0xF;
        *(_DWORD *)(v18 + 616) = v153;
        v153 *= 2LL;
        *(_DWORD *)(v18 + 8 * v153 + 620) = 10;
        *(_DWORD *)(v18 + 8 * v153 + 624) = *(_DWORD *)(v18 + 112);
        *(_DWORD *)(v18 + 8 * v153 + 628) = 16;
        *(_DWORD *)(v18 + 112) = 16;
        *(_DWORD *)(v18 + 216) = 1001;
        goto LABEL_131;
      }
      if ( v79 )
      {
        v80 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v78 + 24)) & *(_DWORD *)(v78 + 32);
        v81 = *(_QWORD *)(v78 + 40);
        v80 *= 32LL;
        *(_DWORD *)(v80 + v81) = 929394244;
        *(_QWORD *)(v80 + v81 + 8) = v18;
        *(_QWORD *)(v80 + v81 + 16) = 0LL;
        *(_QWORD *)(v80 + v81 + 24) = 0LL;
      }
      v82 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v82 + 40) )
      {
        v83 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v82 + 24)) & *(_DWORD *)(v82 + 32);
        v84 = *(_QWORD *)(v82 + 40);
        v83 *= 32LL;
        *(_DWORD *)(v83 + v84) = 1164141924;
        *(_QWORD *)(v83 + v84 + 8) = v18;
        *(_QWORD *)(v83 + v84 + 16) = 0LL;
        *(_QWORD *)(v83 + v84 + 24) = v36;
      }
      if ( *(_DWORD *)(v18 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v18, 0x43787254uLL, 0LL);
      v85 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v85 + 40) )
      {
        v86 = *(_QWORD *)(v85 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v85 + 24)) & *(_DWORD *)(v85 + 32));
        *(_DWORD *)v86 = 1701602668;
        *(_QWORD *)(v86 + 8) = 0LL;
        *(_QWORD *)(v86 + 16) = 0LL;
        *(_QWORD *)(v86 + 24) = v18 + 264;
      }
      v87 = (_QWORD *)(v18 + 264);
      v88 = *(_QWORD *)(v18 + 264);
      if ( *(_QWORD *)(v88 + 8) != v18 + 264 )
        goto LABEL_179;
      v89 = *(_QWORD **)(v18 + 272);
      if ( (_QWORD *)*v89 != v87 )
        goto LABEL_179;
      *v89 = v88;
      *(_QWORD *)(v88 + 8) = v89;
      *v87 = 0LL;
      *(_QWORD *)(v18 + 272) = 0LL;
      USBPORT_Core_iRemovePriorityTransfer(a1, v18);
      v90 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v90 + 40) )
      {
        v91 = 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v90 + 24)) & *(_DWORD *)(v90 + 32))
            + *(_QWORD *)(v90 + 40);
        *(_DWORD *)v91 = 946171460;
        *(_QWORD *)(v91 + 8) = v18;
        *(_QWORD *)(v91 + 16) = *(int *)(v18 + 216);
        *(_QWORD *)(v91 + 24) = *(int *)(v18 + 112);
      }
      v92 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v92 + 40) )
      {
        v93 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v92 + 24)) & *(_DWORD *)(v92 + 32);
        v94 = *(_QWORD *)(v92 + 40);
        v93 *= 32LL;
        *(_DWORD *)(v93 + v94) = 812929908;
        *(_QWORD *)(v93 + v94 + 8) = v18;
        *(_QWORD *)(v93 + v94 + 16) = 10LL;
        *(_QWORD *)(v93 + v94 + 24) = 13LL;
      }
      v95 = *(_DWORD **)(a1 + 64);
      if ( *v95 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v95, 0x4F444648uLL, 0LL);
      v96 = *(_DWORD *)(v18 + 112);
      if ( v96 == 4 || v96 == 1 )
        --v95[1092];
      v97 = ((unsigned __int8)*(_DWORD *)(v18 + 616) + 1) & 0xF;
      *(_DWORD *)(v18 + 616) = v97;
      v97 *= 2LL;
      *(_DWORD *)(v18 + 8 * v97 + 620) = 10;
      *(_DWORD *)(v18 + 8 * v97 + 624) = *(_DWORD *)(v18 + 112);
      *(_DWORD *)(v18 + 8 * v97 + 628) = 13;
      v98 = *(_DWORD *)(v18 + 216);
      *(_DWORD *)(v18 + 112) = 13;
      switch ( v98 )
      {
        case 5:
          *(_DWORD *)(v18 + 216) = 3;
          break;
        case 4:
          *(_DWORD *)(v18 + 216) = 2;
          break;
        case 12:
          *(_DWORD *)(v18 + 216) = 10;
          break;
      }
      v99 = (_QWORD *)(v18 + 296);
      v100 = *(_QWORD **)(v3 + 4400);
      if ( *v100 != v3 + 4392 )
        goto LABEL_179;
      v99[1] = v100;
      *v99 = v3 + 4392;
      *v100 = v99;
      *(_QWORD *)(v3 + 4400) = v99;
      KeResetEvent((PRKEVENT)(v3 + 4408));
      v101 = v3 + 3912;
      if ( *(_DWORD *)(v3 + 3928) != 1668310104 )
        KeBugCheckEx(0xFEu, 6uLL, v3 + 3912, 0x63706458uLL, 0LL);
      v102 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v102 + 40) )
      {
        v103 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v102 + 24)) & *(_DWORD *)(v102 + 32);
        v104 = *(_QWORD *)(v102 + 40);
        v103 *= 32LL;
        *(_DWORD *)(v103 + v104) = 828994392;
        *(_QWORD *)(v103 + v104 + 8) = v101;
        *(_QWORD *)(v103 + v104 + 16) = 0LL;
        *(_QWORD *)(v103 + v104 + 24) = 0LL;
        v102 = *(_QWORD *)(a1 + 64);
      }
      v105 = *(int *)(v3 + 4228);
      switch ( (_DWORD)v105 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
            && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
          {
            inserted = KeInsertQueueDpc((PRKDPC)(v3 + 4000), 0LL, 0LL);
            v172 = *(_QWORD *)(a1 + 64);
            v112 = inserted;
            USBPORT_AssertSig(v172);
            ++*(_DWORD *)(v172 + 6080);
          }
          else
          {
            v112 = KeInsertQueueDpc((PRKDPC)(v3 + 3936), 0LL, 0LL);
          }
          if ( v112 )
          {
            v113 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v113 + 40) )
            {
              v114 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v113 + 24)) & *(_DWORD *)(v113 + 32);
              v115 = *(_QWORD *)(v113 + 40);
              v114 *= 32LL;
              *(_DWORD *)(v114 + v115) = 812929912;
              *(_QWORD *)(v114 + v115 + 8) = v101;
              *(_QWORD *)(v114 + v115 + 16) = 7LL;
              *(_QWORD *)(v114 + v115 + 24) = 2LL;
            }
            v116 = ((unsigned __int8)*(_DWORD *)(v101 + 320) + 1) & 7;
            *(_DWORD *)(v101 + 320) = v116;
            v116 *= 2LL;
            *(_DWORD *)(v101 + 8 * v116 + 324) = 7;
            *(_DWORD *)(v101 + 8 * v116 + 328) = *(_DWORD *)(v101 + 316);
            *(_DWORD *)(v101 + 8 * v116 + 332) = 2;
            *(_DWORD *)(v101 + 316) = 2;
          }
          else
          {
            USBPORT_Xdpc_iSetState(a1, v101, 9LL, 4LL);
          }
          v3 = v183;
          break;
        case 2:
          goto LABEL_237;
        case 3:
          if ( *(_QWORD *)(v102 + 40) )
          {
            v154 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v102 + 24)) & *(_DWORD *)(v102 + 32);
            v155 = *(_QWORD *)(v102 + 40);
            v154 *= 32LL;
            *(_DWORD *)(v154 + v155) = 812929912;
            *(_QWORD *)(v154 + v155 + 8) = v101;
            *(_QWORD *)(v154 + v155 + 16) = 7LL;
            *(_QWORD *)(v154 + v155 + 24) = 4LL;
          }
          v156 = ((unsigned __int8)*(_DWORD *)(v3 + 4232) + 1) & 7;
          *(_DWORD *)(v3 + 4232) = v156;
          v156 *= 2LL;
          *(_DWORD *)(v101 + 8 * v156 + 324) = 7;
          *(_DWORD *)(v101 + 8 * v156 + 328) = *(_DWORD *)(v3 + 4228);
          *(_DWORD *)(v101 + 8 * v156 + 332) = 4;
          *(_DWORD *)(v3 + 4228) = 4;
          break;
        case 4:
        case 5:
        case 7:
LABEL_237:
          if ( *(_QWORD *)(v102 + 40) )
          {
            v106 = *(_QWORD *)(v102 + 40)
                 + 32LL
                 * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v102 + 24)) & *(_DWORD *)(v102 + 32));
            *(_DWORD *)v106 = 812929912;
            *(_QWORD *)(v106 + 8) = v101;
            *(_QWORD *)(v106 + 16) = 7LL;
            *(_QWORD *)(v106 + 24) = v105;
          }
          v107 = ((unsigned __int8)*(_DWORD *)(v3 + 4232) + 1) & 7;
          *(_DWORD *)(v3 + 4232) = v107;
          v107 *= 2LL;
          *(_DWORD *)(v101 + 8 * v107 + 324) = 7;
          *(_DWORD *)(v101 + 8 * v107 + 328) = *(_DWORD *)(v3 + 4228);
          *(_DWORD *)(v101 + 8 * v107 + 332) = v105;
          *(_DWORD *)(v3 + 4228) = v105;
          if ( (_DWORD)v105 == 7 )
          {
            v108 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v108 + 40) )
            {
              v109 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v108 + 24)) & *(_DWORD *)(v108 + 32);
              v110 = *(_QWORD *)(v108 + 40);
              v109 *= 32LL;
              *(_DWORD *)(v109 + v110) = 846484344;
              *(_QWORD *)(v109 + v110 + 8) = v101;
              *(_QWORD *)(v109 + v110 + 16) = 7LL;
              *(_QWORD *)(v109 + v110 + 24) = v3 + 4152;
            }
            if ( (unsigned __int8)USBPORT_IsLinked(v3 + 4152) )
              USBPORT_Core_DecIoRequestCount(a1, v111, 1);
          }
          break;
      }
      v117 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)v117 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v117, 0x4F444648uLL, 0LL);
      if ( *(int *)(v117 + 4368) <= 0 )
        goto LABEL_131;
      v131 = v3 + 3456;
      if ( *(_DWORD *)(v3 + 3472) != 1668310104 )
        KeBugCheckEx(0xFEu, 6uLL, v3 + 3456, 0x63706458uLL, 0LL);
      if ( *(_QWORD *)(v117 + 40) )
      {
        v132 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v117 + 24)) & *(_DWORD *)(v117 + 32);
        v133 = *(_QWORD *)(v117 + 40);
        v132 *= 32LL;
        *(_DWORD *)(v132 + v133) = 828994392;
        *(_QWORD *)(v132 + v133 + 8) = v131;
        *(_QWORD *)(v132 + v133 + 16) = 0LL;
        *(_QWORD *)(v132 + v133 + 24) = 0LL;
        v117 = *(_QWORD *)(a1 + 64);
      }
      v134 = *(int *)(v3 + 3772);
      switch ( (_DWORD)v134 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
            && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
          {
            v173 = KeInsertQueueDpc((PRKDPC)(v3 + 3544), 0LL, 0LL);
            v174 = *(_QWORD *)(a1 + 64);
            v141 = v173;
            USBPORT_AssertSig(v174);
            ++*(_DWORD *)(v174 + 6080);
          }
          else
          {
            v141 = KeInsertQueueDpc((PRKDPC)(v3 + 3480), 0LL, 0LL);
          }
          if ( v141 )
          {
            v142 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v142 + 40) )
            {
              v143 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v142 + 24)) & *(_DWORD *)(v142 + 32);
              v144 = *(_QWORD *)(v142 + 40);
              v143 *= 32LL;
              *(_DWORD *)(v143 + v144) = 812929912;
              *(_QWORD *)(v143 + v144 + 8) = v131;
              *(_QWORD *)(v143 + v144 + 16) = 7LL;
              *(_QWORD *)(v143 + v144 + 24) = 2LL;
            }
            v145 = ((unsigned __int8)*(_DWORD *)(v131 + 320) + 1) & 7;
            *(_DWORD *)(v131 + 320) = v145;
            v145 *= 2LL;
            *(_DWORD *)(v131 + 8 * v145 + 324) = 7;
            *(_DWORD *)(v131 + 8 * v145 + 328) = *(_DWORD *)(v131 + 316);
            *(_DWORD *)(v131 + 8 * v145 + 332) = 2;
            *(_DWORD *)(v131 + 316) = 2;
          }
          else
          {
            USBPORT_Xdpc_iSetState(a1, v131, 9LL, 4LL);
          }
          break;
        case 2:
          goto LABEL_238;
        case 3:
          if ( *(_QWORD *)(v117 + 40) )
          {
            v157 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v117 + 24)) & *(_DWORD *)(v117 + 32);
            v158 = *(_QWORD *)(v117 + 40);
            v157 *= 32LL;
            *(_DWORD *)(v157 + v158) = 812929912;
            *(_QWORD *)(v157 + v158 + 8) = v131;
            *(_QWORD *)(v157 + v158 + 16) = 7LL;
            *(_QWORD *)(v157 + v158 + 24) = 4LL;
          }
          v159 = ((unsigned __int8)*(_DWORD *)(v3 + 3776) + 1) & 7;
          *(_DWORD *)(v3 + 3776) = v159;
          v159 *= 2LL;
          *(_DWORD *)(v131 + 8 * v159 + 324) = 7;
          *(_DWORD *)(v131 + 8 * v159 + 328) = *(_DWORD *)(v3 + 3772);
          *(_DWORD *)(v131 + 8 * v159 + 332) = 4;
          *(_DWORD *)(v3 + 3772) = 4;
          break;
        case 4:
        case 5:
        case 7:
LABEL_238:
          if ( *(_QWORD *)(v117 + 40) )
          {
            v135 = *(_QWORD *)(v117 + 40)
                 + 32LL
                 * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v117 + 24)) & *(_DWORD *)(v117 + 32));
            *(_DWORD *)v135 = 812929912;
            *(_QWORD *)(v135 + 8) = v131;
            *(_QWORD *)(v135 + 16) = 7LL;
            *(_QWORD *)(v135 + 24) = v134;
          }
          v136 = ((unsigned __int8)*(_DWORD *)(v3 + 3776) + 1) & 7;
          *(_DWORD *)(v3 + 3776) = v136;
          v136 *= 2LL;
          *(_DWORD *)(v131 + 8 * v136 + 324) = 7;
          *(_DWORD *)(v131 + 8 * v136 + 328) = *(_DWORD *)(v3 + 3772);
          *(_DWORD *)(v131 + 8 * v136 + 332) = v134;
          *(_DWORD *)(v3 + 3772) = v134;
          if ( (_DWORD)v134 == 7 )
          {
            v137 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v137 + 40) )
            {
              v138 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v137 + 24)) & *(_DWORD *)(v137 + 32);
              v139 = *(_QWORD *)(v137 + 40);
              v138 *= 32LL;
              *(_DWORD *)(v138 + v139) = 846484344;
              *(_QWORD *)(v138 + v139 + 8) = v131;
              *(_QWORD *)(v138 + v139 + 16) = 7LL;
              *(_QWORD *)(v138 + v139 + 24) = v3 + 3696;
            }
            if ( (unsigned __int8)USBPORT_IsLinked(v3 + 3696) )
              USBPORT_Core_DecIoRequestCount(a1, v140, 1);
          }
          break;
      }
LABEL_131:
      v118 = *(_QWORD *)(a1 + 64);
      v18 = 0LL;
      if ( *(_DWORD *)v118 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v118, 0x4F444648uLL, 0LL);
      if ( *(_QWORD *)(v118 + 40) )
      {
        v119 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v118 + 24)) & *(_DWORD *)(v118 + 32);
        v120 = *(_QWORD *)(v118 + 40);
        v119 *= 32LL;
        *(_DWORD *)(v119 + v120) = 811093607;
        *(_QWORD *)(v119 + v120 + 8) = 0LL;
        *(_QWORD *)(v119 + v120 + 16) = 0LL;
        *(_QWORD *)(v119 + v120 + 24) = a2;
      }
      v121 = *(_QWORD *)(a2 + 232);
      if ( v121 )
      {
        v122 = *(_QWORD *)(a1 + 64);
        v18 = *(_QWORD *)(a2 + 232);
        if ( *(_QWORD *)(v122 + 40) )
        {
          v123 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v122 + 24)) & *(_DWORD *)(v122 + 32);
          v124 = *(_QWORD *)(v122 + 40);
          v123 *= 32LL;
          *(_DWORD *)(v123 + v124) = 827870823;
          *(_QWORD *)(v123 + v124 + 8) = v121;
          *(_QWORD *)(v123 + v124 + 16) = 0LL;
          *(_QWORD *)(v123 + v124 + 24) = a2;
        }
        v125 = *(_QWORD *)(v121 + 16);
        v126 = *(_QWORD *)(a1 + 64);
        v127 = *(_QWORD *)(v126 + 40);
        if ( v125 == v118 + 4432 )
        {
          if ( v127 )
          {
            v146 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v126 + 24)) & *(_DWORD *)(v126 + 32);
            v147 = *(_QWORD *)(v126 + 40);
            v146 *= 32LL;
            *(_DWORD *)(v146 + v147) = 844648039;
            *(_QWORD *)(v146 + v147 + 8) = v125;
            *(_QWORD *)(v146 + v147 + 16) = 0LL;
            *(_QWORD *)(v146 + v147 + 24) = a2;
          }
          *(_QWORD *)(a2 + 232) = 0LL;
        }
        else
        {
          v128 = v125 - 16;
          if ( v127 )
          {
            v129 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v126 + 24)) & *(_DWORD *)(v126 + 32);
            v130 = *(_QWORD *)(v126 + 40);
            v129 *= 32LL;
            *(_DWORD *)(v129 + v130) = 861425255;
            *(_QWORD *)(v129 + v130 + 8) = v128;
            *(_QWORD *)(v129 + v130 + 16) = 0LL;
            *(_QWORD *)(v129 + v130 + 24) = a2;
          }
          if ( *(_DWORD *)(v128 + 48) != 1131967060 )
            KeBugCheckEx(0xFEu, 6uLL, v128, 0x43787254uLL, 0LL);
          *(_QWORD *)(a2 + 232) = v128;
        }
      }
      v3 = v183;
      *(_QWORD *)(a2 + 224) = v18;
      goto LABEL_47;
    }
    v175 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v175 + 40) )
    {
      v176 = 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v175 + 24)) & *(_DWORD *)(v175 + 32))
           + *(_QWORD *)(v175 + 40);
      *(_DWORD *)v176 = 879062596;
      *(_QWORD *)(v176 + 8) = v18;
      *(_QWORD *)(v176 + 16) = *(int *)(v18 + 216);
      *(_QWORD *)(v176 + 24) = *(int *)(v18 + 112);
    }
    USBPORT_Core_iRemovePriorityTransfer(a1, v18);
    USBPORT_TxSetState(a1, v177, v18, 10, 17);
    switch ( *(_DWORD *)(v18 + 216) )
    {
      case 4:
        *(_DWORD *)(v18 + 216) = 2;
        break;
      case 5:
        *(_DWORD *)(v18 + 216) = 3;
        break;
      case 0xC:
        *(_DWORD *)(v18 + 216) = 10;
        break;
    }
    v178 = *(_QWORD **)(v3 + 4400);
    v179 = (_QWORD *)(v18 + 296);
    if ( *v178 != v3 + 4392 )
LABEL_179:
      __fastfail(3u);
    *v179 = v3 + 4392;
    *(_QWORD *)(v18 + 304) = v178;
    *v178 = v179;
    *(_QWORD *)(v3 + 4400) = v179;
    KeResetEvent((PRKEVENT)(v3 + 4408));
    USBPORT_Xdpc_iSignal(a1, v3 + 3912);
LABEL_47:
    if ( *v31 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, a2 + 152, 0x6F6D7455uLL, 0LL);
    v55 = MEMORY[0xFFFFF78000000320];
    v56 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v56 + 40) )
    {
      v57 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32))
          + *(_QWORD *)(v56 + 40);
      *(_QWORD *)(v57 + 8) = SHIDWORD(v55);
      *(_QWORD *)(v57 + 16) = (unsigned int)v55;
      *(_DWORD *)v57 = 1265593716;
      *(_QWORD *)(v57 + 24) = v31;
    }
    v58 = *(_DWORD *)(a2 + 168);
  }
  while ( !v58 || v58 == 2 || v55 <= *(_QWORD *)(a2 + 192) );
  *(_DWORD *)(a2 + 168) = 2;
  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v59 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v59 + 40) )
  {
    v60 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32);
    v61 = *(_QWORD *)(v59 + 40);
    v60 *= 32LL;
    *(_DWORD *)(v60 + v61) = 828994392;
    *(_QWORD *)(v60 + v61 + 8) = a2;
    *(_QWORD *)(v60 + v61 + 16) = 0LL;
    *(_QWORD *)(v60 + v61 + 24) = 0LL;
    v59 = *(_QWORD *)(a1 + 64);
  }
  v62 = *(int *)(a2 + 316);
  switch ( (_DWORD)v62 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
        && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
      {
        v180 = KeInsertQueueDpc((PRKDPC)(a2 + 88), 0LL, 0LL);
        v181 = *(_QWORD *)(a1 + 64);
        v160 = v180;
        USBPORT_AssertSig(v181);
        ++*(_DWORD *)(v181 + 6080);
      }
      else
      {
        v160 = KeInsertQueueDpc((PRKDPC)(a2 + 24), 0LL, 0LL);
      }
      if ( v160 )
      {
        v161 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v161 + 40) )
        {
          v162 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v161 + 24)) & *(_DWORD *)(v161 + 32);
          v163 = *(_QWORD *)(v161 + 40);
          v162 *= 32LL;
          *(_DWORD *)(v162 + v163) = 812929912;
          *(_QWORD *)(v162 + v163 + 8) = a2;
          *(_QWORD *)(v162 + v163 + 16) = 7LL;
          *(_QWORD *)(v162 + v163 + 24) = 2LL;
        }
        v164 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
        *(_DWORD *)(a2 + 320) = v164;
        v164 *= 2LL;
        *(_DWORD *)(a2 + 8 * v164 + 324) = 7;
        *(_DWORD *)(a2 + 8 * v164 + 328) = *(_DWORD *)(a2 + 316);
        *(_DWORD *)(a2 + 8 * v164 + 332) = 2;
        *(_DWORD *)(a2 + 316) = 2;
      }
      else
      {
        USBPORT_Xdpc_iSetState(a1, a2, 9LL, 4LL);
      }
      break;
    case 2:
LABEL_62:
      if ( *(_QWORD *)(v59 + 40) )
      {
        v63 = *(_QWORD *)(v59 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
        *(_DWORD *)v63 = 812929912;
        *(_QWORD *)(v63 + 8) = a2;
        *(_QWORD *)(v63 + 16) = 7LL;
        *(_QWORD *)(v63 + 24) = v62;
      }
      v64 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
      *(_DWORD *)(a2 + 320) = v64;
      v64 *= 2LL;
      *(_DWORD *)(a2 + 8 * v64 + 324) = 7;
      *(_DWORD *)(a2 + 8 * v64 + 328) = *(_DWORD *)(a2 + 316);
      *(_DWORD *)(a2 + 8 * v64 + 332) = v62;
      *(_DWORD *)(a2 + 316) = v62;
      if ( (_DWORD)v62 == 7 )
      {
        v65 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v65 + 40) )
        {
          v66 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v65 + 24)) & *(_DWORD *)(v65 + 32);
          v67 = *(_QWORD *)(v65 + 40);
          v66 *= 32LL;
          *(_DWORD *)(v66 + v67) = 846484344;
          *(_QWORD *)(v66 + v67 + 8) = a2;
          *(_QWORD *)(v66 + v67 + 16) = 7LL;
          *(_QWORD *)(v66 + v67 + 24) = a2 + 240;
        }
        if ( (unsigned __int8)USBPORT_IsLinked(a2 + 240) )
          USBPORT_Core_DecIoRequestCount(a1, v68, 1);
      }
      break;
    case 3:
      if ( *(_QWORD *)(v59 + 40) )
      {
        v166 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32);
        v167 = *(_QWORD *)(v59 + 40);
        v166 *= 32LL;
        *(_DWORD *)(v166 + v167) = 812929912;
        *(_QWORD *)(v166 + v167 + 8) = a2;
        *(_QWORD *)(v166 + v167 + 16) = 7LL;
        *(_QWORD *)(v166 + v167 + 24) = 4LL;
      }
      v168 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
      *(_DWORD *)(a2 + 320) = v168;
      v168 *= 2LL;
      *(_DWORD *)(a2 + 8 * v168 + 324) = 7;
      *(_DWORD *)(a2 + 8 * v168 + 328) = *(_DWORD *)(a2 + 316);
      *(_DWORD *)(a2 + 8 * v168 + 332) = 4;
      *(_DWORD *)(a2 + 316) = 4;
      break;
    case 4:
    case 5:
    case 7:
      goto LABEL_62;
    default:
      break;
  }
LABEL_198:
  *(_DWORD *)(a2 + 296) = 0;
  v165 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v165 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v165 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v165 + 4608), a3);
  USBPORT_Xdpc_End(a1, a2);
}
