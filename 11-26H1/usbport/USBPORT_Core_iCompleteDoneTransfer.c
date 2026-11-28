/*
 * XREFs of USBPORT_Core_iCompleteDoneTransfer @ 0x1800167B0
 * Callers:
 *     USBPORT_Rh_IntrEp_Worker @ 0x180007DA4 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x18000D740 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1800150D4 (USBPORT_Rh_CtrlEp_Worker.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1800161D0 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORTSVC_Rh_Complete @ 0x180039DD0 (USBPORTSVC_Rh_Complete.c)
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x18003ABD0 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_Core_iCheckAbortList @ 0x180018260 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_ClearMiniDumpData @ 0x180018500 (USBPORT_ClearMiniDumpData.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018C38 (USBPORT_Core_FreeIoRequest.c)
 *     UsbFreeToLookaside @ 0x180018DE0 (UsbFreeToLookaside.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18001C5D0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_SetDeviceHandleState @ 0x18001FFF0 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x180026624 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1800284A8 (USBPort_GetTimeStampInMicroSeconds.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1800338B8 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003F960 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 */

void __fastcall USBPORT_Core_iCompleteDoneTransfer(_QWORD *Object, _IRP *a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  _DWORD *v6; // rcx
  ULONG_PTR v8; // rdi
  ULONG_PTR v9; // rax
  _DWORD *v10; // r12
  ULONG_PTR v11; // r13
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  _DWORD *v15; // rax
  int v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // rcx
  ULONG_PTR v19; // rsi
  __int64 v20; // rdx
  int v21; // eax
  int v22; // ebx
  KIRQL v23; // al
  int v24; // edx
  int v25; // edx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // r13d
  __int64 v30; // r15
  KIRQL v31; // r12
  ULONG_PTR v32; // rdx
  void *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rdx
  void (__fastcall *v37)(__int64, _QWORD, bool); // r13
  KIRQL v38; // al
  __int64 v39; // rbx
  KIRQL v40; // r12
  unsigned int v41; // r15d
  __int64 v42; // r12
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rcx
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rax
  _QWORD **v51; // rbx
  _QWORD *v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rcx
  PIRP v55; // r8
  int ActivityIdIrp; // eax
  GUID *p_ActivityId; // r15
  __int16 v58; // cx
  __int64 v59; // r15
  _DWORD *v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rcx
  void (__fastcall *v63)(_QWORD *, PVOID, __int64, _QWORD); // r10
  __int64 v64; // r11
  _LIST_ENTRY **v65; // r12
  __int64 v66; // r8
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rax
  PIRP v70; // rbx
  __int64 v71; // r15
  KIRQL v72; // al
  _QWORD *i; // rcx
  void *v74; // rsi
  _IRP *v75; // rdx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  ULONG_PTR v79; // r15
  __int64 v80; // rdx
  __int64 v81; // rax
  char v82; // cl
  ULONG_PTR v83; // rax
  PVOID v84; // rbx
  KIRQL v85; // al
  __int64 v86; // r9
  KIRQL v87; // r13
  ULONG_PTR v88; // r10
  __int64 v89; // rdx
  __int64 v90; // rax
  _QWORD *v91; // rax
  _QWORD *v92; // rdx
  _QWORD *v93; // rcx
  _QWORD *v94; // r8
  char v95; // bl
  KIRQL v96; // bl
  _DWORD *v97; // r8
  struct _KEVENT *v98; // rcx
  ULONG_PTR v99; // rbx
  KIRQL v100; // al
  KIRQL v101; // si
  _DWORD *v102; // r8
  struct _KEVENT *v103; // rbx
  _LIST_ENTRY *v104; // rdx
  _LIST_ENTRY *v105; // rax
  __int64 v106; // rcx
  __int64 v107; // rdx
  signed __int32 v108; // r13d
  __int64 v109; // rax
  __int64 v110; // rcx
  __int64 v111; // rbx
  _QWORD *v112; // rax
  __int64 v113; // r8
  __int64 v114; // rcx
  unsigned int *v115; // r15
  unsigned __int16 *v116; // rbx
  unsigned __int64 v117; // rax
  __int64 v118; // rax
  __int64 v119; // rax
  bool *v120; // rbx
  char *v121; // r13
  int v122; // r12d
  unsigned __int64 v123; // rax
  void *v124; // r9
  unsigned int v125; // edx
  _DWORD *v126; // r10
  _DWORD *v127; // r9
  int v128; // ecx
  int v129; // ecx
  int v130; // edx
  int v131; // ecx
  int v132; // edx
  const wchar_t *v133; // rcx
  unsigned __int64 v134; // rax
  __int64 v135; // rax
  int v136; // ecx
  unsigned __int16 v137; // dx
  const wchar_t *v138; // rax
  __int64 v139; // rcx
  __int64 v140; // rax
  __int64 v141; // rdx
  __int64 v142; // rax
  unsigned int v143; // eax
  int v144; // eax
  ULONG_PTR v145; // rbx
  _QWORD *v146; // rax
  __int64 v147; // rdx
  _QWORD *v148; // rcx
  void *v149; // rcx
  int v150; // r8d
  const wchar_t *v151; // r9
  __int64 v152; // rcx
  const wchar_t *v153; // rax
  int v154; // edx
  unsigned __int16 v155; // ax
  __int64 v156; // r8
  __int64 v157; // rdx
  __int64 v158; // rax
  volatile int Lock; // eax
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-E0h]
  bool v161; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v162; // [rsp+64h] [rbp-9Ch] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  int v164; // [rsp+70h] [rbp-90h]
  unsigned int v165; // [rsp+74h] [rbp-8Ch] BYREF
  PIRP Irp; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp-80h]
  int v168; // [rsp+88h] [rbp-78h] BYREF
  __int128 v169; // [rsp+90h] [rbp-70h]
  __int64 v170; // [rsp+A0h] [rbp-60h] BYREF
  int v171; // [rsp+A8h] [rbp-58h]
  unsigned int v172; // [rsp+ACh] [rbp-54h]
  __int64 v173; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v174; // [rsp+B8h] [rbp-48h]
  PRKEVENT Event; // [rsp+C8h] [rbp-38h]
  __int64 TimeStampInMicroSeconds; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v177; // [rsp+D8h] [rbp-28h]
  __int64 v178; // [rsp+E0h] [rbp-20h]
  GUID ActivityId; // [rsp+E8h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR v180; // [rsp+100h] [rbp+0h] BYREF
  ULONG_PTR v181; // [rsp+110h] [rbp+10h]
  __int64 v182; // [rsp+118h] [rbp+18h]
  __int64 v183; // [rsp+120h] [rbp+20h]
  __int64 v184; // [rsp+128h] [rbp+28h]
  __int64 v185; // [rsp+130h] [rbp+30h]
  __int64 v186; // [rsp+138h] [rbp+38h]
  PIRP *p_TimeStampInMicroSeconds; // [rsp+140h] [rbp+40h]
  __int64 v188; // [rsp+148h] [rbp+48h]
  PVOID *p_P; // [rsp+150h] [rbp+50h]
  __int64 v190; // [rsp+158h] [rbp+58h]
  unsigned __int16 *v191; // [rsp+160h] [rbp+60h]
  __int64 v192; // [rsp+168h] [rbp+68h]
  bool *v193; // [rsp+170h] [rbp+70h]
  __int64 v194; // [rsp+178h] [rbp+78h]
  unsigned int *v195; // [rsp+180h] [rbp+80h]
  __int64 v196; // [rsp+188h] [rbp+88h]
  __int64 *v197; // [rsp+190h] [rbp+90h]
  __int64 v198; // [rsp+198h] [rbp+98h]
  const wchar_t *v199; // [rsp+1A0h] [rbp+A0h]
  int v200; // [rsp+1A8h] [rbp+A8h]
  int v201; // [rsp+1ACh] [rbp+ACh]

  Irp = a2;
  v165 = 0;
  v6 = *(_DWORD **)(a3 + 232);
  v170 = 0LL;
  v8 = a3;
  v161 = 0;
  v173 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v177 = 0LL;
  v178 = 0LL;
  P = v6;
  v168 = 0;
  if ( v6 )
    v6[1] = *(_DWORD *)(a3 + 200);
  v9 = *(_QWORD *)(a3 + 440);
  v10 = *(_DWORD **)(a3 + 256);
  BugCheckParameter2 = (ULONG_PTR)v10;
  if ( *(_DWORD *)(v9 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v9, 0x66725045uLL, 0LL);
  v11 = *(_QWORD *)(v9 + 24);
  *(_QWORD *)&v169 = v11;
  if ( *(_DWORD *)(v11 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x50456368uLL, 0LL);
  v12 = Object[8];
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32);
    v14 = *(_QWORD *)(v12 + 40);
    v13 *= 32LL;
    *(_DWORD *)(v13 + v14) = 812929908;
    *(_QWORD *)(v13 + v14 + 8) = a3;
    *(_QWORD *)(v13 + v14 + 16) = 11LL;
    *(_QWORD *)(v13 + v14 + 24) = 15LL;
  }
  v15 = (_DWORD *)Object[8];
  if ( *v15 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v15, 0x4F444648uLL, 0LL);
  v16 = *(_DWORD *)(a3 + 112);
  if ( v16 == 4 || v16 == 1 )
    --v15[1092];
  v17 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v17;
  v17 *= 2LL;
  *(_DWORD *)(a3 + 8 * v17 + 620) = 11;
  *(_DWORD *)(a3 + 8 * v17 + 624) = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v17 + 628) = 15;
  *(_DWORD *)(a3 + 112) = 15;
  USBPORT_Core_iCheckAbortList(Object);
  if ( a4 )
    *(_DWORD *)(a4 + 296) = 0;
  v18 = Object[8];
  if ( *(_DWORD *)v18 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v18 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 4608), a5);
  v19 = Object[8];
  Event = *(PRKEVENT *)(v8 + 224);
  *(_QWORD *)&ActivityId.Data1 = v19;
  if ( *(_DWORD *)v19 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v19, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 1433694307;
    *(_QWORD *)(v20 + 8) = P;
    *(_QWORD *)(v20 + 16) = *(int *)(v8 + 200);
    *(_QWORD *)(v20 + 24) = v8;
  }
  *((_DWORD *)P + 9) = *(_DWORD *)(v8 + 196);
  v21 = *(_DWORD *)(v8 + 200);
  if ( P )
    *((_DWORD *)P + 1) = v21;
  if ( !v21 )
  {
    v22 = 0;
    goto LABEL_20;
  }
  if ( v21 > -1073738240 )
  {
    switch ( v21 )
    {
      case -1073737728:
        v22 = -1073741670;
        break;
      case -1073713152:
        v22 = -1073741667;
        break;
      case -1073676288:
        v22 = -1073741536;
        break;
      default:
LABEL_193:
        v22 = -1073741823;
        break;
    }
  }
  else
  {
    if ( v21 != -1073738240 )
    {
      if ( v21 == -1073739264 || v21 == -2147483136 || v21 == -2147482880 || v21 == -2147482112 )
      {
        v22 = -1073741811;
        goto LABEL_20;
      }
      goto LABEL_193;
    }
    v22 = -1073741637;
  }
LABEL_20:
  v164 = v22;
  if ( USBPORT_TxTrapMask )
  {
    v129 = 3;
    if ( *(_DWORD *)(v8 + 196) )
      v129 = 1;
    v130 = v129 | 0x10;
    if ( *(_DWORD *)(v8 + 200) )
      v130 = v129;
    v131 = v130 | 4;
    if ( !*(_QWORD *)(v8 + 208) )
      v131 = v130;
    v132 = v131 | 8;
    if ( v22 < 0 )
      v132 = v131;
    if ( v132 == USBPORT_TxTrapMask )
    {
      DbgPrint("USBPORT Transfer trapped mask = %x, transfer: !usbtx %p\n", v132, (const void *)v8);
      DbgPrint("\tHcFdo %p\n", Object);
    }
  }
  if ( v22 < 0 )
  {
    ++v10[78];
    ++*(_DWORD *)(v19 + 5344);
  }
  v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 5304));
  v24 = *(_DWORD *)(v11 + 444);
  if ( v24 == 2 )
  {
    *(_DWORD *)(v19 + 5312) += *(_DWORD *)(v8 + 196);
    ++*(_DWORD *)(v19 + 5316);
    v10[70] += *(_DWORD *)(v8 + 196);
    ++v10[71];
LABEL_29:
    v165 = *(_DWORD *)(v8 + 196);
    goto LABEL_30;
  }
  if ( v24 )
  {
    v25 = v24 - 1;
    if ( v25 )
    {
      if ( v25 != 2 )
        goto LABEL_30;
      *(_DWORD *)(v19 + 5328) += *(_DWORD *)(v8 + 196);
      ++*(_DWORD *)(v19 + 5332);
      v10[74] += *(_DWORD *)(v8 + 196);
      ++v10[75];
    }
    else
    {
      *(_DWORD *)(v19 + 5336) += *(_DWORD *)(v8 + 196);
      ++*(_DWORD *)(v19 + 5340);
      v10[76] += *(_DWORD *)(v8 + 196);
      ++v10[77];
    }
    goto LABEL_29;
  }
  *(_DWORD *)(v19 + 5320) += *(_DWORD *)(v8 + 196);
  v125 = 0;
  ++*(_DWORD *)(v19 + 5324);
  v10[72] += *(_DWORD *)(v8 + 196);
  ++v10[73];
  v126 = P;
  if ( *((_DWORD *)P + 33) )
  {
    do
    {
      v127 = &v126[3 * v125];
      v128 = v127[36];
      if ( v128 )
        v165 = v127[35] + v128;
      if ( v127[37] )
      {
        ++v10[79];
        ++*(_DWORD *)(v19 + 5348);
        v126 = P;
      }
      ++v125;
    }
    while ( v125 < v126[33] );
  }
LABEL_30:
  KeReleaseSpinLock((PKSPIN_LOCK)(v19 + 5304), v23);
  v26 = Object[8];
  if ( *(_QWORD *)(v26 + 40) )
  {
    v27 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32))
        + *(_QWORD *)(v26 + 40);
    *(_DWORD *)v27 = 1484025923;
    *(_QWORD *)(v27 + 8) = Irp;
    *(_QWORD *)(v27 + 16) = *(int *)(v8 + 200);
    *(_QWORD *)(v27 + 24) = v164;
  }
  v28 = Object[8];
  if ( *(_DWORD *)v28 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  v29 = *(_DWORD *)(v8 + 116);
  *(_DWORD *)(v8 + 60) = *(_DWORD *)(v28 + 1372);
  *(_WORD *)(v8 + 64) = *(_WORD *)(v28 + 1364);
  *(_WORD *)(v8 + 66) = *(_WORD *)(v28 + 1366);
  *(_BYTE *)(v8 + 68) = *(_BYTE *)(v28 + 1368);
  v30 = Object[8];
  if ( *(_DWORD *)v30 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v30 + 512));
  ObfReferenceObject(Object);
  *(_DWORD *)(v30 + 5960) = v29;
  v32 = v8;
  if ( !v29 )
    v32 = 0LL;
  *(_QWORD *)(v30 + 5952) = v32;
  v33 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, (__int64)Object);
  if ( v33 )
    ObfDereferenceObject(v33);
  KeReleaseSpinLock((PKSPIN_LOCK)(v30 + 512), v31);
  if ( (*(_DWORD *)(v8 + 108) & 2) != 0 )
  {
    v34 = *(_QWORD *)(v8 + 384);
    v35 = Object[8];
    v161 = *(_DWORD *)(v8 + 128) == 2;
    v173 = *(_QWORD *)(v34 + 32) + *(unsigned int *)(v34 + 44);
    if ( *(_QWORD *)(v35 + 40) )
    {
      v36 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32))
          + *(_QWORD *)(v35 + 40);
      *(_DWORD *)v36 = 1044802916;
      *(_QWORD *)(v36 + 8) = v173;
      *(_QWORD *)(v36 + 16) = v165;
      *(_QWORD *)(v36 + 24) = v161;
    }
    v170 = *(_QWORD *)(v19 + 2144);
    v37 = *(void (__fastcall **)(__int64, _QWORD, bool))(*(_QWORD *)(v170 + 8) + 96LL);
    v38 = KfRaiseIrql(2u);
    v39 = *(_QWORD *)(v8 + 568);
    v40 = v38;
    LOBYTE(v162) = v38;
    v41 = 0;
    if ( *(_DWORD *)(v8 + 560) )
    {
      v42 = v169;
      do
      {
        v43 = Object[8];
        if ( *(_QWORD *)(v43 + 40) )
        {
          v44 = 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32))
              + *(_QWORD *)(v43 + 40);
          *(_DWORD *)v44 = 826699108;
          *(_QWORD *)(v44 + 8) = v39;
          *(_QWORD *)(v44 + 16) = v170;
          *(_QWORD *)(v44 + 24) = v41;
        }
        v45 = Object[8];
        if ( *(_QWORD *)(v45 + 40) )
        {
          v46 = *(_QWORD *)(v45 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
          *(_DWORD *)v46 = 843476324;
          *(_QWORD *)(v46 + 8) = *(_QWORD *)(v39 + 144);
          *(_QWORD *)(v46 + 16) = 0LL;
          *(_QWORD *)(v46 + 24) = 0LL;
        }
        if ( *(_QWORD *)(v39 + 144) )
        {
          TimeStampInMicroSeconds = 0LL;
          v177 = 0LL;
          v178 = 0LL;
          if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
          {
            TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
            v177 = 0LL;
            v178 = 0LL;
          }
          v37(v170, *(_QWORD *)(v39 + 144), v161);
          if ( EtwPerfLoggingEnabled
            && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
            && TimeStampInMicroSeconds )
          {
            v177 = USBPort_GetTimeStampInMicroSeconds();
            v178 = v177 - TimeStampInMicroSeconds;
          }
          v47 = EtwLoggingEnabled;
          *(_QWORD *)(v39 + 144) = 0LL;
          *(_DWORD *)v39 = 2019718005;
          ++v168;
          if ( v47 )
          {
            if ( EtwPerfLoggingEnabled )
            {
              v174 = 0LL;
              if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_PUT_SGLIST_EXECUTION_TIME) )
              {
                if ( TimeStampInMicroSeconds )
                {
                  v133 = L"PUT_SGLIST";
                  v134 = Object[8] + 5984LL;
                  *(_QWORD *)&v180.Size = 20LL;
                  v180.Ptr = v134;
                  v182 = 48LL;
                  v181 = BugCheckParameter2 + 480;
                  v183 = v42 + 604;
                  v185 = v42 + 628;
                  p_TimeStampInMicroSeconds = (PIRP *)&TimeStampInMicroSeconds;
                  p_P = (PVOID *)&v170;
                  v191 = (unsigned __int16 *)&v168;
                  v193 = &v161;
                  v195 = &v165;
                  v197 = &v173;
                  v135 = 0x7FFFLL;
                  v184 = 24LL;
                  v186 = 7LL;
                  v188 = 24LL;
                  v190 = 8LL;
                  v192 = 4LL;
                  v194 = 1LL;
                  v196 = 4LL;
                  v198 = 8LL;
                  do
                  {
                    if ( !*v133 )
                      break;
                    ++v133;
                    --v135;
                  }
                  while ( v135 );
                  v136 = -1073741811;
                  if ( v135 )
                  {
                    v136 = 0;
                    v137 = -2 - 2 * v135;
                    v138 = L"PUT_SGLIST";
                  }
                  else
                  {
                    v138 = (const wchar_t *)*((_QWORD *)&v174 + 1);
                    v137 = v174;
                  }
                  if ( v136 >= 0 )
                  {
                    v199 = v138;
                    v200 = v137;
                    v201 = 0;
                    EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_PUT_SGLIST_EXECUTION_TIME, 0LL, 0xBu, &v180);
                  }
                }
              }
            }
          }
        }
        ++v41;
        v39 += 152LL;
      }
      while ( v41 < *(_DWORD *)(v8 + 560) );
      v19 = *(_QWORD *)&ActivityId.Data1;
      v40 = v162;
    }
    KeLowerIrql(v40);
    v48 = Object[8];
    if ( *(_DWORD *)v48 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
    if ( *(_DWORD *)(v8 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v8, 0x43787254uLL, 0LL);
    if ( *(_QWORD *)(v48 + 40) )
    {
      v49 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32);
      v50 = *(_QWORD *)(v48 + 40);
      v49 *= 32LL;
      *(_DWORD *)(v49 + v50) = 1111780454;
      *(_QWORD *)(v49 + v50 + 8) = v8;
      *(_QWORD *)(v49 + v50 + 16) = 0LL;
      *(_QWORD *)(v49 + v50 + 24) = 0LL;
    }
    v51 = (_QWORD **)(v8 + 400);
    while ( 1 )
    {
      v52 = *v51;
      if ( *v51 == v51 )
        break;
      if ( (_QWORD **)v52[1] != v51 )
        goto LABEL_148;
      v112 = (_QWORD *)*v52;
      if ( *(_QWORD **)(*v52 + 8LL) != v52 )
        goto LABEL_148;
      *v51 = v112;
      v112[1] = v51;
      v113 = Object[8];
      if ( *(_QWORD *)(v113 + 40) )
      {
        v139 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v113 + 24)) & *(_DWORD *)(v113 + 32);
        v140 = *(_QWORD *)(v113 + 40);
        v139 *= 32LL;
        *(_DWORD *)(v139 + v140) = 1701604454;
        *(_QWORD *)(v139 + v140 + 8) = v8;
        *(_QWORD *)(v139 + v140 + 16) = v52;
        *(_QWORD *)(v139 + v140 + 24) = 0LL;
      }
      v114 = Object[8];
      v115 = (unsigned int *)(v52 - 1);
      if ( *(_QWORD *)(v114 + 40) )
      {
        v141 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v114 + 24)) & *(_DWORD *)(v114 + 32);
        v142 = *(_QWORD *)(v114 + 40);
        v141 *= 32LL;
        *(_DWORD *)(v141 + v142) = 1716011588;
        *(_QWORD *)(v141 + v142 + 8) = v8;
        *(_QWORD *)(v141 + v142 + 16) = v115;
        *(_QWORD *)(v141 + v142 + 24) = 0LL;
      }
      if ( *v115 != 1111651189 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v115, 0x42427375uLL, 0LL);
      memmove(*((void **)v115 + 3), *((const void **)v115 + 5), v115[8]);
      ExFreePoolWithTag(v115, 0x70627375u);
    }
    v53 = Object[8];
    if ( *(_QWORD *)(v53 + 40) )
    {
      v54 = *(_QWORD *)(v53 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
      *(_DWORD *)v54 = 1180790116;
      *(_QWORD *)(v54 + 8) = v8;
      *(_QWORD *)(v54 + 16) = *(unsigned int *)(v8 + 560);
      *(_QWORD *)(v54 + 24) = 0LL;
    }
  }
  if ( !EtwLoggingEnabled )
    goto LABEL_71;
  v55 = Irp;
  ActivityId = 0LL;
  if ( Irp
    && g_IoGetActivityIdIrp
    && (ActivityIdIrp = g_IoGetActivityIdIrp(Irp, &ActivityId), v55 = Irp, ActivityIdIrp >= 0) )
  {
    p_ActivityId = &ActivityId;
  }
  else
  {
    p_ActivityId = 0LL;
  }
  v58 = *((_WORD *)P + 1);
  if ( v58 == 9 )
  {
    v116 = (unsigned __int16 *)P;
    if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER) )
    {
      v117 = Object[8] + 5984LL;
      *(_QWORD *)&v180.Size = 20LL;
      v180.Ptr = v117;
      v182 = 48LL;
      v181 = BugCheckParameter2 + 480;
      v183 = v169 + 604;
      v185 = v169 + 628;
      p_TimeStampInMicroSeconds = &Irp;
      p_P = &P;
      v184 = 24LL;
      v186 = 7LL;
      v188 = 8LL;
      v190 = 8LL;
      v191 = v116;
      v192 = 128LL;
      EtwWrite(
        EtwRegHandle,
        &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
        p_ActivityId,
        7u,
        &v180);
    }
    goto LABEL_71;
  }
  if ( v58 != 50 )
  {
    if ( v58 == 10 )
    {
      v120 = (bool *)P;
      v121 = (char *)P + 140;
      v162 = *((_WORD *)P + 66);
      v122 = v162;
      if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_ISOCH_TRANSFER) )
      {
        v123 = Object[8] + 5984LL;
        v193 = v120;
        v180.Ptr = v123;
        *(_QWORD *)&v180.Size = 20LL;
        v181 = BugCheckParameter2 + 480;
        v183 = v169 + 604;
        v185 = v169 + 628;
        p_TimeStampInMicroSeconds = &Irp;
        p_P = &P;
        v191 = &v162;
        v196 = (unsigned int)(12 * v122);
        v182 = 48LL;
        v184 = 24LL;
        v186 = 7LL;
        v188 = 8LL;
        v190 = 8LL;
        v192 = 2LL;
        v194 = 140LL;
        v195 = (unsigned int *)v121;
        EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_ISOCH_TRANSFER, p_ActivityId, 9u, &v180);
      }
      goto LABEL_71;
    }
    if ( v58 != 8 )
    {
LABEL_71:
      v59 = v169;
      goto LABEL_72;
    }
  }
  if ( v55 )
  {
    v124 = &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER;
    if ( v58 != 8 )
      v124 = &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX;
    UserData = (PEVENT_DATA_DESCRIPTOR)p_ActivityId;
    v59 = v169;
    USBPORT_EtwWriteHcDeviceEndpointData3(Object, BugCheckParameter2, v169, v124, UserData, &Irp);
  }
  else
  {
    v59 = v169;
    USBPORT_EtwWriteHcDeviceEndpointData2(
      Object,
      BugCheckParameter2,
      v169,
      &USBPORT_ETW_EVENT_COMPLETE_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER);
  }
LABEL_72:
  if ( *(_BYTE *)(v8 + 69) )
  {
    if ( !*(_DWORD *)(v59 + 448) || *(_DWORD *)(v59 + 444) == 1 )
    {
      v143 = *(_DWORD *)(v8 + 196);
      if ( v143 )
        memmove(*(void **)(v8 + 96), *(const void **)(v8 + 72), v143);
    }
    IoFreeMdl(*(PMDL *)(v8 + 80));
    ExFreePoolWithTag(*(PVOID *)(v8 + 72), 0);
    *(_QWORD *)(v8 + 384) = *(_QWORD *)(v8 + 88);
    *(_QWORD *)(v8 + 80) = 0LL;
    *(_QWORD *)(v8 + 96) = 0LL;
    *(_QWORD *)(v8 + 88) = 0LL;
    *(_BYTE *)(v8 + 69) = 0;
  }
  if ( *(_BYTE *)(v19 + 5776) )
    USBPORT_Core_RevertIsoTegraDoubleBuffers(v8, v59);
  if ( (*(_DWORD *)(v8 + 108) & 0x8000) != 0 )
  {
    MmUnlockPages(*(PMDL *)(v8 + 384));
    v60 = P;
    *(_DWORD *)(v8 + 108) &= ~0x8000u;
    v60[4] &= ~0x80u;
  }
  if ( (*(_DWORD *)(v8 + 108) & 8) != 0 )
  {
    v61 = *(_QWORD *)(v59 + 696);
    if ( v61 && *(_QWORD *)(v61 + 8) == *(_QWORD *)(v8 + 384) )
    {
      *(_DWORD *)(v61 + 4) = 0;
    }
    else
    {
      IoFreeMdl(*(PMDL *)(v8 + 384));
      *((_QWORD *)P + 6) = 0LL;
      *((_DWORD *)P + 4) &= ~2u;
    }
  }
  v62 = *(_QWORD *)(v8 + 880);
  if ( v62 )
  {
    v118 = *(_QWORD *)(v59 + 696);
    if ( v118 && *(_QWORD *)(v118 + 56) == v62 )
      *(_DWORD *)(v118 + 48) = 0;
    else
      UsbFreeToLookaside();
  }
  v63 = *(void (__fastcall **)(_QWORD *, PVOID, __int64, _QWORD))(v8 + 240);
  v64 = *(_QWORD *)(v8 + 248);
  v65 = *(_LIST_ENTRY ***)(v8 + 440);
  v171 = *(_DWORD *)(v8 + 108);
  v172 = *(_DWORD *)(v8 + 196);
  *(_QWORD *)&v174 = v63;
  *(_QWORD *)&ActivityId.Data1 = v64;
  v66 = *((_QWORD *)P + 8);
  *((_QWORD *)P + 8) = -1LL;
  v67 = Object[8];
  if ( *(_QWORD *)(v67 + 40) )
  {
    v68 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v67 + 24)) & *(_DWORD *)(v67 + 32);
    v69 = *(_QWORD *)(v67 + 40);
    v68 *= 32LL;
    *(_DWORD *)(v68 + v69) = 1920224341;
    *(_QWORD *)(v68 + v69 + 8) = v66;
    *(_QWORD *)(v68 + v69 + 16) = 0LL;
    *(_QWORD *)(v68 + v69 + 24) = v8;
  }
  v70 = Irp;
  if ( Irp )
  {
    v71 = *(_QWORD *)(*(_QWORD *)(v19 + 1040) + 64LL);
    v72 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v71 + 512));
    for ( i = *(_QWORD **)(v71 + 528); ; i = (_QWORD *)*i )
    {
      v74 = 0LL;
      if ( i == (_QWORD *)(v71 + 528) )
        break;
      v75 = (_IRP *)i[4];
      v74 = i;
      if ( v75 == v70 && v75 )
      {
        *((_BYTE *)i + 49) = 1;
        i[4] = 0LL;
        goto LABEL_90;
      }
    }
    if ( *(_DWORD *)(v71 + 544) )
      v74 = (void *)(v71 + 552);
LABEL_90:
    KeReleaseSpinLock((PKSPIN_LOCK)(v71 + 512), v72);
    v76 = Object[8];
    if ( *(_QWORD *)(v76 + 40) )
    {
      v77 = *(_QWORD *)(v76 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v76 + 24)) & *(_DWORD *)(v76 + 32));
      *(_DWORD *)v77 = 843281001;
      *(_QWORD *)(v77 + 8) = Irp;
      *(_QWORD *)(v77 + 16) = v74;
      *(_QWORD *)(v77 + 24) = 0LL;
    }
    v78 = v164;
    Irp->IoStatus.Status = v164;
    Irp->IoStatus.Information = 0LL;
    v79 = Object[8];
    if ( *(_QWORD *)(v79 + 40) )
    {
      v80 = *(_QWORD *)(v79 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v79 + 24)) & *(_DWORD *)(v79 + 32));
      *(_DWORD *)v80 = 1131442793;
      *(_QWORD *)(v80 + 8) = Irp;
      *(_QWORD *)(v80 + 16) = v78;
      *(_QWORD *)(v80 + 24) = P;
      v79 = Object[8];
    }
    v81 = *(_QWORD *)(v169 + 696);
    if ( v81 && *(_QWORD *)(v81 + 32) == v8 )
    {
      *(_DWORD *)(v81 + 24) = 0;
      v82 = 1;
      v79 = Object[8];
    }
    else
    {
      v82 = 0;
    }
    LOBYTE(v162) = 0;
    v83 = 0LL;
    v84 = P;
    if ( !v82 )
      v83 = v8;
    v8 = v83;
    if ( *(_DWORD *)v79 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v79, 0x4F444648uLL, 0LL);
    v85 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v79 + 4672));
    v86 = Object[8];
    v87 = v85;
    v88 = BugCheckParameter2;
    if ( *(_QWORD *)(v86 + 40) )
    {
      v89 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v86 + 24)) & *(_DWORD *)(v86 + 32);
      v90 = *(_QWORD *)(v86 + 40);
      v89 *= 32LL;
      *(_DWORD *)(v89 + v90) = 728134244;
      *(_QWORD *)(v89 + v90 + 8) = v88;
      *(_QWORD *)(v89 + v90 + 16) = v84;
      *(_QWORD *)(v89 + v90 + 24) = 1415737941LL;
    }
    if ( *(_DWORD *)v88 != 1215718724 )
      KeBugCheckEx(0xFEu, 6uLL, v88, 0x48766544uLL, 0LL);
    v91 = *(_QWORD **)(v88 + 216);
    while ( 1 )
    {
      v92 = v91;
      if ( v91 == (_QWORD *)(v88 + 216) )
        break;
      v93 = v91 - 4;
      v91 = (_QWORD *)*v91;
      if ( (PVOID)v93[2] == v84 && *((_DWORD *)v93 + 1) == 1415737941 )
      {
        LOBYTE(v162) = 1;
        if ( (_QWORD *)v91[1] == v92 )
        {
          v94 = (_QWORD *)v92[1];
          if ( (_QWORD *)*v94 == v92 )
          {
            *v94 = v91;
            v91[1] = v94;
            v95 = *((_BYTE *)v93 + 48);
            ExFreePoolWithTag(v93, 0x70627375u);
            v88 = BugCheckParameter2;
            if ( v95 )
              goto LABEL_109;
            goto LABEL_111;
          }
        }
LABEL_148:
        __fastfail(3u);
      }
    }
    v144 = *(_DWORD *)(v88 + 232);
    if ( v144 )
      *(_DWORD *)(v88 + 232) = v144 - 1;
LABEL_109:
    if ( _InterlockedDecrement((volatile signed __int32 *)(v88 + 48)) < 0 )
    {
      KeSetEvent((PRKEVENT)(v88 + 24), 0, 0);
      v88 = BugCheckParameter2;
    }
LABEL_111:
    if ( *(_QWORD *)(v88 + 216) != v88 + 216 || *(_DWORD *)(v88 + 232) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v79 + 4672), v87);
    }
    else
    {
      USBPORT_SetDeviceHandleState(Object, v88, 32LL, 10LL);
      v145 = BugCheckParameter2;
      v146 = (_QWORD *)(BugCheckParameter2 + 160);
      v147 = *(_QWORD *)(BugCheckParameter2 + 160);
      if ( *(_QWORD *)(v147 + 8) != BugCheckParameter2 + 160 )
        goto LABEL_148;
      v148 = *(_QWORD **)(BugCheckParameter2 + 168);
      if ( (_QWORD *)*v148 != v146 )
        goto LABEL_148;
      *v148 = v147;
      *(_QWORD *)(v147 + 8) = v148;
      v146[1] = v146;
      *v146 = v146;
      *(_DWORD *)(v145 + 20) = 32;
      KeReleaseSpinLock((PKSPIN_LOCK)(v79 + 4672), v87);
      if ( (_BYTE)v162 )
      {
        v149 = *(void **)(v145 + 472);
        if ( v149 )
        {
          ExFreePoolWithTag(v149, 0x70627375u);
          *(_QWORD *)(v145 + 472) = 0LL;
        }
        ExFreePoolWithTag((PVOID)v145, 0x70627375u);
      }
    }
    v96 = KfRaiseIrql(2u);
    TimeStampInMicroSeconds = 0LL;
    v177 = 0LL;
    v178 = 0LL;
    if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    {
      TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
      v177 = 0LL;
      v178 = 0LL;
    }
    IofCompleteRequest(Irp, 0);
    if ( EtwPerfLoggingEnabled
      && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
      && TimeStampInMicroSeconds )
    {
      v177 = USBPort_GetTimeStampInMicroSeconds();
      v151 = L"IOCDPC_IO_COMPLETE_REQUEST";
      v178 = v177 - TimeStampInMicroSeconds;
      v152 = 0x7FFFLL;
      v153 = L"IOCDPC_IO_COMPLETE_REQUEST";
      v169 = 0LL;
      do
      {
        if ( !*v153 )
          break;
        ++v153;
        --v152;
      }
      while ( v152 );
      v154 = -1073741811;
      if ( v152 )
      {
        v154 = 0;
        v155 = -2 - 2 * v152;
      }
      else
      {
        LODWORD(v151) = DWORD2(v169);
        v155 = v169;
      }
      if ( v154 >= 0 )
        USBPORT_EtwWriteCodeExecutionTime(
          (_DWORD)Object,
          (unsigned int)&TimeStampInMicroSeconds,
          v150,
          (_DWORD)v151,
          v155);
    }
    KeLowerIrql(v96);
    v97 = (_DWORD *)Object[8];
    if ( *v97 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v97, 0x4F444648uLL, 0LL);
    USBPORT_ClearMiniDumpData(Object);
    USBPORT_Core_FreeIoRequest(v74);
    v63 = (void (__fastcall *)(_QWORD *, PVOID, __int64, _QWORD))v174;
    v64 = *(_QWORD *)&ActivityId.Data1;
  }
  else
  {
    v119 = *(_QWORD *)(v59 + 696);
    if ( v119 && *(_QWORD *)(v119 + 32) == v8 )
    {
      *(_DWORD *)(v119 + 24) = 0;
      v8 = 0LL;
    }
  }
  v98 = Event;
  if ( Event )
  {
    v156 = Object[8];
    if ( *(_QWORD *)(v156 + 40) )
    {
      v157 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v156 + 24)) & *(_DWORD *)(v156 + 32);
      v158 = *(_QWORD *)(v156 + 40);
      v157 *= 32LL;
      *(_DWORD *)(v157 + v158) = 1447389043;
      *(_QWORD *)(v157 + v158 + 8) = v98;
      *(_QWORD *)(v157 + v158 + 16) = 0LL;
      *(_QWORD *)(v157 + v158 + 24) = 0LL;
    }
    KeSetEvent(v98, 1, 0);
    v63 = (void (__fastcall *)(_QWORD *, PVOID, __int64, _QWORD))v174;
    v64 = *(_QWORD *)&ActivityId.Data1;
  }
  if ( (v171 & 0x4000) != 0 )
  {
    v63(Object, P, v64, (unsigned int)v164);
    USBPORT_DereferenceDeviceHandle((__int64)Object, (char *)BugCheckParameter2, (__int64)P, 0x656D6353u, 1);
    ExFreePoolWithTag(P, 0x70627375u);
  }
  v99 = Object[8];
  if ( *(_DWORD *)v99 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v99, 0x4F444648uLL, 0LL);
  v100 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v99 + 4608));
  *(_DWORD *)(v99 + 4616) = 1;
  v101 = v100;
  v102 = (_DWORD *)Object[8];
  if ( *v102 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v102, 0x4F444648uLL, 0LL);
  v103 = (struct _KEVENT *)v65[3];
  if ( v65 == &v103[26].Header.WaitListHead.Blink )
  {
    Lock = v103[23].Header.Lock;
    if ( Lock )
      v103[23].Header.LockNV = Lock - 1;
  }
  else
  {
    v104 = *v65;
    if ( (_LIST_ENTRY **)(*v65)->Blink != v65 )
      goto LABEL_148;
    v105 = v65[1];
    if ( (_LIST_ENTRY **)v105->Flink != v65 )
      goto LABEL_148;
    v105->Flink = v104;
    v104->Blink = v105;
    *v65 = 0LL;
    v65[1] = 0LL;
    ExFreePoolWithTag(v65, 0x70627375u);
  }
  if ( v103[21].Header.WaitListHead.Flink == &v103[21].Header.WaitListHead && !v103[23].Header.LockNV )
    KeSetEvent(v103 + 22, 0, 0);
  v106 = Object[8];
  if ( *(_DWORD *)v106 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v106 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v106 + 4608), v101);
  v107 = Object[8];
  if ( *(_QWORD *)(v107 + 40) )
  {
    v108 = _InterlockedExchangeAdd((volatile signed __int32 *)(v107 + 24), 0xFFFFFFFF);
    v109 = v172;
    v110 = *(_QWORD *)(v107 + 40) + 32LL * ((unsigned int)(v108 - 1) & *(_DWORD *)(v107 + 32));
    *(_DWORD *)v110 = 1415934566;
    *(_QWORD *)(v110 + 8) = v8;
    *(_QWORD *)(v110 + 16) = v109;
    *(_QWORD *)(v110 + 24) = 0LL;
  }
  if ( v8 )
  {
    v111 = *(_QWORD *)(v8 - 12);
    if ( v111 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v111 + 4));
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v111 + 16), (PVOID)(v8 - 12));
      if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v111 + 112) > 0x47868C00uLL )
      {
        ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v111 + 16));
        *(_QWORD *)(v111 + 112) = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      ExFreePoolWithTag((PVOID)(v8 - 12), 0x70627375u);
    }
  }
}
