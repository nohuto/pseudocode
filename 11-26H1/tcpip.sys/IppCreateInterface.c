/*
 * XREFs of IppCreateInterface
 * Callers:
 *     IpFlcAddInterface
 * Callees:
 *     _guard_dispatch_icall
 *     ConvertInterfaceLuidToGuid
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline
 *     IppAllocateInterface
 *     IppCleanupIpsServiceChain
 *     IppInitializeIpsServiceChain
 *     IppInitializeNeighborSet
 *     IppIsRouterDiscoveryEnabled
 *     IppMillisecondsToTicks
 *     IppNeighborReachableTicks
 *     IppPktMonRegisterInterface
 *     IppRandomizeIdentifier
 *     IppScheduleWolWorkItem
 *     IppSecondsToTicks
 *     IppSetAoAcWolStateHelper
 *     IppUninitializeAdaptiveTable
 *     IppUninitializeIpsServiceChain
 *     IppUninitializeProxyNeighborSet
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     TcpipEvaluateNlFilter
 *     TtCreateTable
 *     TtDestroyTable
 */

__int64 IppCreateInterface(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 a5, ...)
{
  __int64 v5; // r14
  int v7; // eax
  __int64 v8; // rsi
  char v9; // bl
  _QWORD *Interface; // rax
  __int64 v11; // rdi
  PDEVICE_OBJECT v12; // r9
  int v13; // eax
  __int64 v14; // r8
  char v15; // r12
  PIO_WORKITEM WorkItem; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rsi
  int v21; // eax
  PVOID Table; // rax
  __int64 v23; // r8
  PVOID v24; // rax
  __int64 v25; // r8
  PVOID v26; // rax
  __int64 v27; // r8
  PVOID v28; // rax
  __int64 v29; // r8
  PVOID v30; // rax
  __int64 v31; // r8
  PVOID v32; // rax
  __int64 v33; // r8
  PIO_WORKITEM v34; // rax
  __int64 v35; // r8
  __int64 v36; // rax
  char v37; // cl
  char IsRouterDiscoveryEnabled; // al
  char v39; // r8
  char v40; // r10
  char v41; // cl
  char v42; // al
  char v43; // cl
  char v44; // al
  char v45; // r9
  char v46; // dl
  char v47; // cl
  char v48; // al
  char v49; // r8
  char v50; // al
  char v51; // cl
  char v52; // dl
  char v53; // al
  int v54; // ecx
  int v55; // eax
  unsigned int v56; // ecx
  char v57; // cl
  char v58; // dl
  char v59; // cl
  unsigned __int8 v60; // r8
  __int64 v61; // r11
  int v62; // eax
  char v63; // dl
  bool v64; // cf
  char v65; // al
  char v66; // cl
  char v67; // al
  char v68; // cl
  int IsEnabledDeviceUsageNoInline; // eax
  int v70; // r9d
  __int64 v71; // r8
  int v72; // edx
  __int64 v73; // rax
  __int64 v74; // rax
  int v75; // eax
  __int64 v76; // r14
  __int64 v77; // r8
  ULONG MaximumProcessorCount; // eax
  unsigned int i; // ecx
  _QWORD *v80; // rdx
  _QWORD *j; // rsi
  _QWORD *v82; // rcx
  _QWORD *v83; // rsi
  _QWORD *v84; // rcx
  char v86; // al
  __int64 v87; // [rsp+48h] [rbp-59h]
  __int64 v88; // [rsp+50h] [rbp-51h] BYREF
  unsigned __int64 v89; // [rsp+58h] [rbp-49h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-41h] BYREF
  __int64 v91; // [rsp+78h] [rbp-29h] BYREF
  int v92; // [rsp+80h] [rbp-21h]
  int v93; // [rsp+84h] [rbp-1Dh]
  __int64 v94; // [rsp+88h] [rbp-19h]
  __int64 *v95; // [rsp+90h] [rbp-11h]
  __int64 v96; // [rsp+98h] [rbp-9h]
  int v97; // [rsp+F8h] [rbp+57h]
  __int64 v101; // [rsp+120h] [rbp+7Fh] BYREF
  va_list va; // [rsp+120h] [rbp+7Fh]
  va_list va1; // [rsp+128h] [rbp+87h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v101 = va_arg(va1, _QWORD);
  v5 = v101;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = IppMillisecondsToTicks(*(_DWORD *)(v101 + 36));
  v8 = *(_QWORD *)(a1 + 40);
  v9 = 0;
  v97 = v7;
  v88 = 0LL;
  v87 = v8;
  LOBYTE(v101) = 0;
  v89 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  Interface = IppAllocateInterface();
  v11 = (__int64)Interface;
  if ( Interface )
  {
    v12 = IppDeviceObject;
    *((_DWORD *)Interface + 26) = 1718186057;
    v13 = NetioInitializeWorkQueue((__int64)(Interface + 31), (__int64)IppInterfaceDelayedWorker, 0LL, (__int64)v12);
    v15 = v13;
    if ( v13 < 0 )
    {
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v14,
          L"interface work queue (IPNG)");
      }
    }
    else
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      *(_QWORD *)(v11 + 144) = WorkItem;
      if ( WorkItem )
      {
        v18 = (v89 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v19 = v89 / 0x2710 - v18;
        *(_QWORD *)(v11 + 360) = v11 + 352;
        *(_QWORD *)(v11 + 352) = v11 + 352;
        v20 = (v18 + (v19 >> 1)) >> 8;
        v21 = IppInitializeNeighborSet(v11 + 312, a1 + 640, *(_DWORD *)(v87 + 19676), v20, v97);
        v15 = v21;
        if ( v21 >= 0 )
        {
          *(_QWORD *)(v11 + 576) = v11 + 568;
          v15 = 0;
          *(_QWORD *)(v11 + 568) = v11 + 568;
          *(_DWORD *)(v11 + 584) = 0;
          *(_QWORD *)(v11 + 600) = v11 + 592;
          *(_QWORD *)(v11 + 592) = v11 + 592;
          *(_DWORD *)(v11 + 608) = 0;
          *(_QWORD *)(v11 + 624) = v11 + 616;
          *(_QWORD *)(v11 + 616) = v11 + 616;
          *(_DWORD *)(v11 + 632) = 0;
          *(_QWORD *)(v11 + 648) = v11 + 640;
          *(_QWORD *)(v11 + 640) = v11 + 640;
          *(_DWORD *)(v11 + 656) = 0;
          *(_QWORD *)(v11 + 672) = v11 + 664;
          *(_QWORD *)(v11 + 664) = v11 + 664;
          *(_DWORD *)(v11 + 680) = 0;
          Table = TtCreateTable(v20, v97, 0);
          *(_QWORD *)(v11 + 696) = Table;
          if ( Table )
          {
            v24 = TtCreateTable(v20, 4, 0);
            *(_QWORD *)(v11 + 704) = v24;
            if ( v24 )
            {
              v26 = TtCreateTable(v20, 2, 0);
              *(_QWORD *)(v11 + 712) = v26;
              if ( v26 )
              {
                v28 = TtCreateTable(v20, 2, 1);
                *(_QWORD *)(v11 + 720) = v28;
                if ( v28 )
                {
                  v30 = TtCreateTable(v20, 32, 1);
                  *(_QWORD *)(v11 + 728) = v30;
                  if ( v30 )
                  {
                    v32 = TtCreateTable(v20, 32, 1);
                    *(_QWORD *)(v11 + 736) = v32;
                    if ( v32 )
                    {
                      v34 = IoAllocateWorkItem(IppDeviceObject);
                      *(_QWORD *)(v11 + 744) = v34;
                      if ( v34 )
                      {
                        KeInitializeSpinLock((PKSPIN_LOCK)(v11 + 376));
                        *(_DWORD *)(v11 + 384) = 0;
                        KeInitializeSpinLock((PKSPIN_LOCK)(v11 + 296));
                        *(_DWORD *)(v11 + 304) = 0;
                        KeInitializeMutex((PRKMUTEX)(v11 + 192), 0);
                        *(_QWORD *)v11 = a1;
                        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 32)) <= 1 )
                        {
                          __fastfail(0xEu);
                        }
                        *(_QWORD *)(v11 + 16) = *(_QWORD *)a2;
                        *(_DWORD *)(v11 + 8) = *(_DWORD *)(a2 + 8);
                        if ( a3[3] != 24 )
                        {
                          *(_DWORD *)(v11 + 1004) = *(_DWORD *)(a2 + 12);
                        }
                        *(_QWORD *)(v11 + 112) = a4;
                        *(_QWORD *)(v11 + 120) = a5;
                        *(_QWORD *)(v11 + 48) = a3;
                        *(_WORD *)(v11 + 130) = (*(unsigned __int8 *)a3 + 7) & 0xFFF8;
                        ConvertInterfaceLuidToGuid((const NET_LUID *)(v11 + 16), (GUID *)(v11 + 60));
                        v36 = *(_QWORD *)(v11 + 48);
                        *(_QWORD *)(v11 + 152) = 2LL;
                        *(_QWORD *)(v11 + 520) = *(_QWORD *)(v36 + 64);
                        if ( *(_BYTE *)(v87 + 19760) )
                        {
                          IppRandomizeIdentifier(v11);
                        }
                        *(_DWORD *)(v11 + 528) = *(_DWORD *)(v5 + 48);
                        *(_DWORD *)(v11 + 532) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 52));
                        *(_DWORD *)(v11 + 408) = *(_DWORD *)(v5 + 20);
                        v37 = *(_BYTE *)(v11 + 393) ^ (*(_BYTE *)(v11 + 393) ^ (16 * *(_BYTE *)(v5 + 9))) & 0x10;
                        *(_BYTE *)(v11 + 393) = v37;
                        *(_BYTE *)(v11 + 393) = v37 ^ (v37 ^ (*(_BYTE *)(v5 + 8) << 6)) & 0x40;
                        IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v11);
                        v40 = v39 ^ (v39 ^ (8 * IsRouterDiscoveryEnabled)) & 8;
                        *(_BYTE *)(v11 + 393) = v40;
                        if ( (IsRouterDiscoveryEnabled & 1) != 0 && *(_BYTE *)v5 )
                        {
                          v41 = 2;
                        }
                        else
                        {
                          v41 = 0;
                        }
                        v42 = v41 | *(_BYTE *)(v11 + 392) & 0xFD;
                        *(_BYTE *)(v11 + 392) = v42;
                        v43 = v42 ^ (v42 ^ (8 * *(_BYTE *)(v5 + 12))) & 8;
                        *(_BYTE *)(v11 + 392) = v43;
                        if ( (v40 & 8) == 0 || (v43 & 2) != 0 )
                        {
                          v86 = v40 ^ (*(_BYTE *)(v5 + 10) ^ v40) & 1;
                          *(_BYTE *)(v11 + 393) = v86;
                          v40 = v86 ^ (v86 ^ (2 * *(_BYTE *)(v5 + 11))) & 2;
                          *(_BYTE *)(v11 + 393) = v40;
                        }
                        v44 = *(_BYTE *)(v11 + 396);
                        v45 = v43 ^ (v43 ^ (16 * *(_BYTE *)(v5 + 1))) & 0x10;
                        *(_BYTE *)(v11 + 392) = v45;
                        v46 = v44 ^ (v44 ^ (32 * *(_BYTE *)(v5 + 229))) & 0x20;
                        *(_BYTE *)(v11 + 396) = v46;
                        v47 = v46 ^ (v46 ^ (*(_BYTE *)(v5 + 230) << 6)) & 0x40;
                        *(_BYTE *)(v11 + 396) = v47;
                        *(_BYTE *)(v11 + 396) = v47 & 0x7F | (*(_BYTE *)(v5 + 231) << 7);
                        v48 = *(_BYTE *)(v11 + 394);
                        *(_BYTE *)(v11 + 397) ^= (*(_BYTE *)(v5 + 232) ^ *(_BYTE *)(v11 + 397)) & 1;
                        v49 = v48 ^ (v48 ^ (8 * *(_BYTE *)(v5 + 2))) & 8;
                        *(_BYTE *)(v11 + 394) = v49;
                        v50 = v45 ^ (v45 ^ (32 * *(_BYTE *)(v5 + 3))) & 0x20;
                        *(_BYTE *)(v11 + 392) = v50;
                        v51 = v50 ^ (v50 ^ (*(_BYTE *)(v5 + 4) << 6)) & 0x40;
                        *(_BYTE *)(v11 + 392) = v51;
                        *(_BYTE *)(v11 + 392) = v51 & 0x7F | (*(_BYTE *)(v5 + 5) << 7);
                        v52 = v40 & 0x7F | (*(_BYTE *)(v5 + 7) << 7);
                        *(_BYTE *)(v11 + 393) = v52;
                        v53 = v49 ^ (v49 ^ (2 * *(_DWORD *)(v5 + 24))) & 2;
                        *(_BYTE *)(v11 + 394) = v53 ^ (v53 ^ (*(int *)(v5 + 24) >> 1)) & 1;
                        *(_DWORD *)(v11 + 400) = *(_DWORD *)(v5 + 28);
                        *(_BYTE *)(v11 + 393) = v52 ^ (v52 ^ (32 * *(_BYTE *)(v5 + 6))) & 0x20;
                        v54 = *(_DWORD *)(v5 + 32);
                        *(_DWORD *)(v11 + 432) = v54;
                        *(_DWORD *)(v11 + 436) = IppNeighborReachableTicks(v54);
                        v55 = -1;
                        v56 = *(_DWORD *)(v5 + 40);
                        if ( v56 != -1 )
                        {
                          v55 = IppMillisecondsToTicks(v56);
                        }
                        *(_DWORD *)(v11 + 444) = v55;
                        *(_DWORD *)(v11 + 368) = *(_DWORD *)(v5 + 120);
                        *(_DWORD *)(v11 + 372) = *(_DWORD *)(v5 + 120);
                        *(_DWORD *)(v11 + 440) = v97;
                        *(_DWORD *)(v11 + 484) = *(_DWORD *)(v5 + 44);
                        *(_DWORD *)(v11 + 492) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 216));
                        v57 = *(_BYTE *)(v11 + 395) ^ (*(_BYTE *)(v11 + 395) ^ (32 * *(_BYTE *)(v5 + 184))) & 0x60;
                        *(_BYTE *)(v11 + 395) = v57;
                        v58 = v57 ^ (v57 ^ (2 * *(_BYTE *)(v5 + 160))) & 2;
                        *(_BYTE *)(v11 + 395) = v58;
                        *(_BYTE *)(v11 + 448) = *(_BYTE *)(v5 + 132);
                        *(_BYTE *)(v11 + 449) = *(_BYTE *)(v5 + 128);
                        v59 = v58 ^ (*(_BYTE *)(v5 + 152) ^ v58) & 1;
                        *(_BYTE *)(v11 + 395) = v59;
                        *(_BYTE *)(v11 + 395) = v59 ^ (v59 ^ (16 * *(_BYTE *)(v5 + 165))) & 0x10 | 0x60;
                        *(_BYTE *)(v11 + 414) = *(_BYTE *)(v5 + 221);
                        *(_BYTE *)(v11 + 396) ^= (*(_BYTE *)(v11 + 396) ^ (16 * *(_BYTE *)(v5 + 228))) & 0x10;
                        *(_DWORD *)(v11 + 772) = IppSecondsToTicks(*(_DWORD *)(v5 + 156));
                        *(_WORD *)(v11 + 450) = 8256;
                        *(_QWORD *)(v11 + 464) = v11 + 456;
                        *(_QWORD *)(v11 + 456) = v11 + 456;
                        *(_DWORD *)(v11 + 500) = 0;
                        *(_DWORD *)(v11 + 496) = v20;
                        *(_DWORD *)(v11 + 752) = 3;
                        v62 = *(_DWORD *)(v61 + 19700);
                        if ( v62 < 3 )
                        {
                          *(_DWORD *)(v11 + 752) = v62;
                        }
                        *(_DWORD *)(v11 + 768) = 2;
                        *(_QWORD *)(v11 + 756) = 0LL;
                        v63 = (*(_BYTE *)(v5 + 162) != 0 ? 8 : 0) | *(_BYTE *)(v11 + 412) & 0xF7;
                        *(_BYTE *)(v11 + 412) = v63;
                        v64 = *(_BYTE *)(v5 + 163) != 0;
                        *(_DWORD *)(v11 + 404) = -1;
                        v65 = *(_BYTE *)(v11 + 397);
                        *(_BYTE *)(v11 + 412) = v63 & 0xFD | (v64 ? 2 : 0);
                        v66 = v65 ^ (v65 ^ (2 * *(_BYTE *)(v5 + 233))) & 2;
                        *(_BYTE *)(v11 + 397) = v66;
                        v67 = v66 ^ (v66 ^ (4 * *(_BYTE *)(v5 + 234))) & 4;
                        *(_BYTE *)(v11 + 397) = v67;
                        v68 = v67 ^ (v67 ^ (8 * *(_BYTE *)(v5 + 235))) & 8;
                        *(_BYTE *)(v11 + 397) = v68;
                        *(_BYTE *)(v11 + 397) = v68 ^ v60 & (v68 ^ (16 * *(_BYTE *)(v5 + 236)));
                        *(_DWORD *)(v11 + 1012) = *(_DWORD *)(v5 + 224);
                        if ( ((unsigned __int8)Feature_CLAT_DHCP_Option108__private_featureState & v60) != 0 )
                        {
                          IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
                        }
                        else
                        {
                          IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
                        }
                        if ( IsEnabledDeviceUsageNoInline )
                        {
                          *(_BYTE *)(v11 + 397) ^= (*(_BYTE *)(v11 + 397) ^ (*(_BYTE *)(v5 + 240) << 6)) & 0x40;
                        }
                        v70 = 2;
                        *(_QWORD *)(v11 + 912) = v11 + 904;
                        *(_QWORD *)(v11 + 904) = v11 + 904;
                        do
                        {
                          v71 = (unsigned int)(v70 - 2);
                          v72 = (v70 << 28) | *(_DWORD *)(v11 + 4 * v71 + 776) & 0xFFFFFFF;
                          v73 = (unsigned int)v70;
                          *(_DWORD *)(v11 + 4 * v71 + 776) = v72;
                          ++v70;
                          *(_DWORD *)(v11 + 4 * v71 + 776) = v72 ^ (*(_DWORD *)(v5 + 4 * v73 + 56) ^ v72) & 0xFFFFFFF;
                        }
                        while ( v70 < 14 );
                        v91 = *(_QWORD *)(v11 + 112);
                        v95 = &v88;
                        v74 = *(_QWORD *)(v11 + 120);
                        v94 = 0LL;
                        v96 = 8LL;
                        v92 = 0;
                        v93 = 22;
                        if ( (*(int (__fastcall **)(__int64 *))(*(_QWORD *)(v74 + 24) + 8LL))(&v91) < 0 )
                        {
                          *(_BYTE *)(v11 + 397) &= ~0x20u;
                          *(_DWORD *)(v11 + 1008) = 0;
                        }
                        else
                        {
                          *(_DWORD *)(v11 + 1008) = v88;
                          *(_BYTE *)(v11 + 397) = *(_BYTE *)(v11 + 397) & 0xDF | (32 * (BYTE4(v88) & 1));
                        }
                        v75 = IppInitializeIpsServiceChain((int *)v11, (_OWORD *)(a2 + 20));
                        v15 = v75;
                        if ( v75 >= 0 )
                        {
                          *(_BYTE *)(v11 + 396) ^= (*(_BYTE *)(v11 + 396) ^ (2 * TcpipEvaluateNlFilter(*(_DWORD *)a1))) & 2;
                          if ( (a3[7] & 0x1000) != 0 )
                          {
                            IppSetAoAcWolStateHelper(v11, (__int64 *)va);
                            v9 = v101;
                          }
                          v76 = v87;
                          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v87 + 19896), &LockHandle);
                          while ( *(_DWORD *)(v87 + 19904) )
                          {
                            ;
                          }
                          if ( (int)NetioAllocateOpaquePerProcessorContext(
                                      *(_QWORD *)(v11 + 896),
                                      64LL,
                                      1718177865LL,
                                      (unsigned int)dword_140230658,
                                      0LL,
                                      0LL,
                                      0LL) >= 0 )
                          {
                            MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
                            for ( i = 1; i < MaximumProcessorCount; ++i )
                            {
                              v80 = *(_QWORD **)(v11 + 896);
                              if ( !v80[i] )
                              {
                                v80[i] = *v80;
                              }
                            }
                            for ( j = *(_QWORD **)(v87 + 19912);
                                  j != (_QWORD *)(v87 + 19912) && memcmp(j - 18, (const void *)(v11 + 16), 8uLL) <= 0;
                                  j = (_QWORD *)*j )
                            {
                              ;
                            }
                            ++*(_DWORD *)(v87 + 19928);
                            v82 = (_QWORD *)j[1];
                            if ( (_QWORD *)*v82 != j )
                            {
                              goto LABEL_55;
                            }
                            *(_QWORD *)(v11 + 168) = v82;
                            *(_QWORD *)(v11 + 160) = j;
                            *v82 = v11 + 160;
                            j[1] = v11 + 160;
                            KeReleaseInStackQueuedSpinLock(&LockHandle);
                            IppPktMonRegisterInterface((_QWORD *)v11);
                            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 152), &LockHandle);
                            while ( *(_DWORD *)(a1 + 160) )
                            {
                              ;
                            }
                            v83 = *(_QWORD **)(a1 + 168);
                            if ( v83 != (_QWORD *)(a1 + 168) )
                            {
                              do
                              {
                                if ( memcmp(v83 - 20, (const void *)(v11 + 16), 8uLL) > 0 )
                                {
                                  break;
                                }
                                v83 = (_QWORD *)*v83;
                              }
                              while ( v83 != (_QWORD *)(a1 + 168) );
                              v76 = v87;
                            }
                            v84 = (_QWORD *)v83[1];
                            if ( (_QWORD *)*v84 != v83 )
                            {
LABEL_55:
                              __fastfail(3u);
                            }
                            *(_QWORD *)(v11 + 184) = v84;
                            *(_QWORD *)(v11 + 176) = v83;
                            *v84 = v11 + 176;
                            v83[1] = v11 + 176;
                            KeReleaseInStackQueuedSpinLock(&LockHandle);
                            if ( (unk_140236822 & 4) != 0 )
                            {
                              McTemplateK0qqqqq_EtwWriteTransfer(
                                MICROSOFT_TCPIP_PROVIDER_Context,
                                &IP_INTERFACE_CREATION,
                                &MICROSOFT_TCPIP_PROVIDER,
                                *(_DWORD *)(a2 + 8),
                                *(_DWORD *)a1,
                                *(_WORD *)(v76 + 28),
                                *(_DWORD *)(*(_QWORD *)(v11 + 48) + 20LL),
                                v15);
                            }
                            if ( v9 )
                            {
                              IppScheduleWolWorkItem(v11, 0LL, v9);
                            }
                            return v11;
                          }
                          if ( unk_140236823 < 0 )
                          {
                            McTemplateK0z_EtwWriteTransfer(
                              MICROSOFT_TCPIP_PROVIDER_Context,
                              &TCPIP_MEMORY_FAILURES,
                              v77,
                              L"per-processor interface statistics (IPNG)");
                          }
                          KeReleaseInStackQueuedSpinLock(&LockHandle);
                          IppCleanupIpsServiceChain(v11, v87);
                          IppUninitializeIpsServiceChain(v11);
                        }
                        IoFreeWorkItem(*(PIO_WORKITEM *)(v11 + 744));
                      }
                      else if ( unk_140236823 < 0 )
                      {
                        McTemplateK0z_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCPIP_MEMORY_FAILURES,
                          v35,
                          L"multicast workitem for interface (IPNG)");
                      }
                      TtDestroyTable(*(PVOID *)(v11 + 736));
                    }
                    else if ( unk_140236823 < 0 )
                    {
                      McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v33,
                        L"multicast specific query timer table for interface (IPNG)");
                    }
                    TtDestroyTable(*(PVOID *)(v11 + 728));
                  }
                  else if ( unk_140236823 < 0 )
                  {
                    McTemplateK0z_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v31,
                      L"multicast general query timer table for interface (IPNG)");
                  }
                  TtDestroyTable(*(PVOID *)(v11 + 720));
                }
                else if ( unk_140236823 < 0 )
                {
                  McTemplateK0z_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    v29,
                    L"multicast report timer table for interface (IPNG)");
                }
                TtDestroyTable(*(PVOID *)(v11 + 712));
              }
              else if ( unk_140236823 < 0 )
              {
                McTemplateK0z_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_MEMORY_FAILURES,
                  v27,
                  L"anycast advertisement timer table for interface (IPNG)");
              }
              TtDestroyTable(*(PVOID *)(v11 + 704));
            }
            else if ( unk_140236823 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v25,
                L"DAD announcement timer table for interface (IPNG)");
            }
            TtDestroyTable(*(PVOID *)(v11 + 696));
          }
          else if ( unk_140236823 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v23,
              L"unicast address event table for interface (IPNG)");
          }
          IppUninitializeAdaptiveTable(v11 + 664);
          IppUninitializeAdaptiveTable(v11 + 640);
          IppUninitializeAdaptiveTable(v11 + 616);
          IppUninitializeAdaptiveTable(v11 + 592);
          TtDestroyTable(*(PVOID *)(v11 + 336));
          *(_QWORD *)(v11 + 336) = 0LL;
          IppUninitializeProxyNeighborSet((_QWORD **)(v11 + 568));
        }
        IoFreeWorkItem(*(PIO_WORKITEM *)(v11 + 144));
        v8 = v87;
      }
      else if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v17,
          L"interface work item (IPNG)");
      }
      NetioShutdownWorkQueue(v11 + 248);
    }
    ExFreePoolWithTag((PVOID)v11, 0);
  }
  else
  {
    v15 = -102;
  }
  if ( (unk_140236822 & 4) != 0 )
  {
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_CREATION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)a1,
      *(_WORD *)(v8 + 28),
      a3[5],
      v15);
  }
  return 0LL;
}
