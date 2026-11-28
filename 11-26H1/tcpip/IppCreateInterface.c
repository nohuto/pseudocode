/*
 * XREFs of IppCreateInterface @ 0x1400CD068
 * Callers:
 *     IpFlcAddInterface @ 0x1400CC510 (IpFlcAddInterface.c)
 * Callees:
 *     IppNeighborReachableTicks @ 0x14001B488 (IppNeighborReachableTicks.c)
 *     IppMillisecondsToTicks @ 0x14001B820 (IppMillisecondsToTicks.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppSecondsToTicks @ 0x140096FDC (IppSecondsToTicks.c)
 *     TtCreateTable @ 0x1400CDED4 (TtCreateTable.c)
 *     IppAllocateInterface @ 0x1400CDFE8 (IppAllocateInterface.c)
 *     IppInitializeNeighborSet @ 0x1400CE068 (IppInitializeNeighborSet.c)
 *     TcpipEvaluateNlFilter @ 0x1400CE0F0 (TcpipEvaluateNlFilter.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1400CE190 (IppIsRouterDiscoveryEnabled.c)
 *     ConvertInterfaceLuidToGuid @ 0x1400CE1C8 (ConvertInterfaceLuidToGuid.c)
 *     IppInitializeIpsServiceChain @ 0x1400CE248 (IppInitializeIpsServiceChain.c)
 *     IppUninitializeAdaptiveTable @ 0x1400CE78C (IppUninitializeAdaptiveTable.c)
 *     TtDestroyTable @ 0x1400CE7B4 (TtDestroyTable.c)
 *     IppUninitializeIpsServiceChain @ 0x1400CE878 (IppUninitializeIpsServiceChain.c)
 *     IppUninitializeProxyNeighborSet @ 0x1400CE8C0 (IppUninitializeProxyNeighborSet.c)
 *     IppCleanupIpsServiceChain @ 0x1400CEC04 (IppCleanupIpsServiceChain.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x14010F504 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppSetAoAcWolStateHelper @ 0x140118430 (IppSetAoAcWolStateHelper.c)
 *     IppScheduleWolWorkItem @ 0x14012393C (IppScheduleWolWorkItem.c)
 *     IppRandomizeIdentifier @ 0x14012946C (IppRandomizeIdentifier.c)
 *     IppPktMonRegisterInterface @ 0x14012DCB4 (IppPktMonRegisterInterface.c)
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14014FA88 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

char *IppCreateInterface(unsigned int *a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 a5, ...)
{
  __int64 v5; // r14
  int v7; // eax
  __int64 v8; // rsi
  char v9; // bl
  __int64 Interface; // rax
  char *v11; // rdi
  PDEVICE_OBJECT v12; // r9
  __int64 v13; // r8
  int v14; // r12d
  PIO_WORKITEM WorkItem; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rsi
  __int64 Table; // rax
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // r8
  PIO_WORKITEM v32; // rax
  __int64 v33; // r8
  __int64 v34; // rax
  char v35; // cl
  __int64 v36; // r8
  __int64 v37; // rdx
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
  __int64 v60; // rcx
  unsigned __int8 v61; // r8
  __int64 v62; // r11
  int v63; // eax
  char v64; // dl
  bool v65; // cf
  char v66; // al
  char v67; // cl
  char v68; // al
  int IsEnabledDeviceUsageNoInline; // eax
  int v70; // r9d
  __int64 v71; // r8
  int v72; // edx
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // r14
  __int64 v76; // r8
  ULONG MaximumProcessorCount; // eax
  unsigned int i; // ecx
  _QWORD *v79; // rdx
  _QWORD *j; // rsi
  _QWORD *v81; // rcx
  unsigned int *v82; // rsi
  unsigned int **v83; // rcx
  __int64 v85; // r8
  char v86; // al
  __int64 v87; // [rsp+48h] [rbp-59h]
  __int64 v88; // [rsp+50h] [rbp-51h] BYREF
  unsigned __int64 v89; // [rsp+58h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-41h] BYREF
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
  v8 = *((_QWORD *)a1 + 5);
  v9 = 0;
  v97 = v7;
  v88 = 0LL;
  v87 = v8;
  LOBYTE(v101) = 0;
  v89 = MEMORY[0xFFFFF78000000008];
  Interface = IppAllocateInterface();
  v11 = (char *)Interface;
  if ( Interface )
  {
    v12 = IppDeviceObject;
    *(_DWORD *)(Interface + 104) = 1718186057;
    v14 = NetioInitializeWorkQueue(Interface + 248, IppInterfaceDelayedWorker, 0LL, v12);
    if ( v14 < 0 )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v13,
          L"interface work queue (IPNG)");
    }
    else
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      *((_QWORD *)v11 + 18) = WorkItem;
      if ( WorkItem )
      {
        v17 = (v89 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v18 = v89 / 0x2710 - v17;
        *((_QWORD *)v11 + 45) = v11 + 352;
        *((_QWORD *)v11 + 44) = v11 + 352;
        v19 = (v17 + (v18 >> 1)) >> 8;
        v14 = IppInitializeNeighborSet((int)v11 + 312, (int)a1 + 640, *(_DWORD *)(v87 + 19676), v19, v97);
        if ( v14 >= 0 )
        {
          *((_QWORD *)v11 + 72) = v11 + 568;
          v14 = 0;
          *((_QWORD *)v11 + 71) = v11 + 568;
          *((_DWORD *)v11 + 146) = 0;
          *((_QWORD *)v11 + 75) = v11 + 592;
          *((_QWORD *)v11 + 74) = v11 + 592;
          *((_DWORD *)v11 + 152) = 0;
          *((_QWORD *)v11 + 78) = v11 + 616;
          *((_QWORD *)v11 + 77) = v11 + 616;
          *((_DWORD *)v11 + 158) = 0;
          *((_QWORD *)v11 + 81) = v11 + 640;
          *((_QWORD *)v11 + 80) = v11 + 640;
          *((_DWORD *)v11 + 164) = 0;
          *((_QWORD *)v11 + 84) = v11 + 664;
          *((_QWORD *)v11 + 83) = v11 + 664;
          *((_DWORD *)v11 + 170) = 0;
          Table = TtCreateTable((unsigned int)v19, (unsigned __int16)v97, 0LL);
          *((_QWORD *)v11 + 87) = Table;
          if ( Table )
          {
            v22 = TtCreateTable((unsigned int)v19, 4LL, 0LL);
            *((_QWORD *)v11 + 88) = v22;
            if ( v22 )
            {
              v24 = TtCreateTable((unsigned int)v19, 2LL, 0LL);
              *((_QWORD *)v11 + 89) = v24;
              if ( v24 )
              {
                LOBYTE(v25) = 1;
                v26 = TtCreateTable((unsigned int)v19, 2LL, v25);
                *((_QWORD *)v11 + 90) = v26;
                if ( v26 )
                {
                  LOBYTE(v27) = 1;
                  v28 = TtCreateTable((unsigned int)v19, 32LL, v27);
                  *((_QWORD *)v11 + 91) = v28;
                  if ( v28 )
                  {
                    LOBYTE(v29) = 1;
                    v30 = TtCreateTable((unsigned int)v19, 32LL, v29);
                    *((_QWORD *)v11 + 92) = v30;
                    if ( v30 )
                    {
                      v32 = IoAllocateWorkItem(IppDeviceObject);
                      *((_QWORD *)v11 + 93) = v32;
                      if ( v32 )
                      {
                        KeInitializeSpinLock((PKSPIN_LOCK)v11 + 47);
                        *((_DWORD *)v11 + 96) = 0;
                        KeInitializeSpinLock((PKSPIN_LOCK)v11 + 37);
                        *((_DWORD *)v11 + 76) = 0;
                        KeInitializeMutex((PRKMUTEX)(v11 + 192), 0);
                        *(_QWORD *)v11 = a1;
                        if ( _InterlockedIncrement64((volatile signed __int64 *)a1 + 4) <= 1 )
                          __fastfail(0xEu);
                        *((_QWORD *)v11 + 2) = *(_QWORD *)a2;
                        *((_DWORD *)v11 + 2) = *(_DWORD *)(a2 + 8);
                        if ( a3[3] != 24 )
                          *((_DWORD *)v11 + 251) = *(_DWORD *)(a2 + 12);
                        *((_QWORD *)v11 + 14) = a4;
                        *((_QWORD *)v11 + 15) = a5;
                        *((_QWORD *)v11 + 6) = a3;
                        *((_WORD *)v11 + 65) = (*(unsigned __int8 *)a3 + 7) & 0xFFF8;
                        ConvertInterfaceLuidToGuid((const NET_LUID *)v11 + 2, (GUID *)(v11 + 60));
                        v34 = *((_QWORD *)v11 + 6);
                        *((_QWORD *)v11 + 19) = 2LL;
                        *((_QWORD *)v11 + 65) = *(_QWORD *)(v34 + 64);
                        if ( *(_BYTE *)(v87 + 19760) )
                          IppRandomizeIdentifier(v11);
                        *((_DWORD *)v11 + 132) = *(_DWORD *)(v5 + 48);
                        *((_DWORD *)v11 + 133) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 52));
                        *((_DWORD *)v11 + 102) = *(_DWORD *)(v5 + 20);
                        v35 = v11[393] ^ (v11[393] ^ (16 * *(_BYTE *)(v5 + 9))) & 0x10;
                        v11[393] = v35;
                        LOBYTE(v36) = v35 ^ (v35 ^ (*(_BYTE *)(v5 + 8) << 6)) & 0x40;
                        v11[393] = v36;
                        IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v11, v37, v36);
                        v40 = v39 ^ (v39 ^ (8 * IsRouterDiscoveryEnabled)) & 8;
                        v11[393] = v40;
                        if ( (IsRouterDiscoveryEnabled & 1) != 0 && *(_BYTE *)v5 )
                          v41 = 2;
                        else
                          v41 = 0;
                        v42 = v41 | v11[392] & 0xFD;
                        v11[392] = v42;
                        v43 = v42 ^ (v42 ^ (8 * *(_BYTE *)(v5 + 12))) & 8;
                        v11[392] = v43;
                        if ( (v40 & 8) == 0 || (v43 & 2) != 0 )
                        {
                          v86 = v40 ^ (*(_BYTE *)(v5 + 10) ^ v40) & 1;
                          v11[393] = v86;
                          v40 = v86 ^ (v86 ^ (2 * *(_BYTE *)(v5 + 11))) & 2;
                          v11[393] = v40;
                        }
                        v44 = v11[396];
                        v45 = v43 ^ (v43 ^ (16 * *(_BYTE *)(v5 + 1))) & 0x10;
                        v11[392] = v45;
                        v46 = v44 ^ (v44 ^ (32 * *(_BYTE *)(v5 + 229))) & 0x20;
                        v11[396] = v46;
                        v47 = v46 ^ (v46 ^ (*(_BYTE *)(v5 + 230) << 6)) & 0x40;
                        v11[396] = v47;
                        v11[396] = v47 & 0x7F | (*(_BYTE *)(v5 + 231) << 7);
                        v48 = v11[394];
                        v11[397] ^= (*(_BYTE *)(v5 + 232) ^ v11[397]) & 1;
                        v49 = v48 ^ (v48 ^ (8 * *(_BYTE *)(v5 + 2))) & 8;
                        v11[394] = v49;
                        v50 = v45 ^ (v45 ^ (32 * *(_BYTE *)(v5 + 3))) & 0x20;
                        v11[392] = v50;
                        v51 = v50 ^ (v50 ^ (*(_BYTE *)(v5 + 4) << 6)) & 0x40;
                        v11[392] = v51;
                        v11[392] = v51 & 0x7F | (*(_BYTE *)(v5 + 5) << 7);
                        v52 = v40 & 0x7F | (*(_BYTE *)(v5 + 7) << 7);
                        v11[393] = v52;
                        v53 = v49 ^ (v49 ^ (2 * *(_DWORD *)(v5 + 24))) & 2;
                        v11[394] = v53 ^ (v53 ^ (*(int *)(v5 + 24) >> 1)) & 1;
                        *((_DWORD *)v11 + 100) = *(_DWORD *)(v5 + 28);
                        v11[393] = v52 ^ (v52 ^ (32 * *(_BYTE *)(v5 + 6))) & 0x20;
                        v54 = *(_DWORD *)(v5 + 32);
                        *((_DWORD *)v11 + 108) = v54;
                        *((_DWORD *)v11 + 109) = IppNeighborReachableTicks(v54);
                        v55 = -1;
                        v56 = *(_DWORD *)(v5 + 40);
                        if ( v56 != -1 )
                          v55 = IppMillisecondsToTicks(v56);
                        *((_DWORD *)v11 + 111) = v55;
                        *((_DWORD *)v11 + 92) = *(_DWORD *)(v5 + 120);
                        *((_DWORD *)v11 + 93) = *(_DWORD *)(v5 + 120);
                        *((_DWORD *)v11 + 110) = v97;
                        *((_DWORD *)v11 + 121) = *(_DWORD *)(v5 + 44);
                        *((_DWORD *)v11 + 123) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 216));
                        v57 = v11[395] ^ (v11[395] ^ (32 * *(_BYTE *)(v5 + 184))) & 0x60;
                        v11[395] = v57;
                        v58 = v57 ^ (v57 ^ (2 * *(_BYTE *)(v5 + 160))) & 2;
                        v11[395] = v58;
                        v11[448] = *(_BYTE *)(v5 + 132);
                        v11[449] = *(_BYTE *)(v5 + 128);
                        v59 = v58 ^ (*(_BYTE *)(v5 + 152) ^ v58) & 1;
                        v11[395] = v59;
                        v11[395] = v59 ^ (v59 ^ (16 * *(_BYTE *)(v5 + 165))) & 0x10 | 0x60;
                        v11[414] = *(_BYTE *)(v5 + 221);
                        v11[396] ^= (v11[396] ^ (16 * *(_BYTE *)(v5 + 228))) & 0x10;
                        *((_DWORD *)v11 + 193) = IppSecondsToTicks(*(_DWORD *)(v5 + 156));
                        *((_WORD *)v11 + 225) = 8256;
                        *((_QWORD *)v11 + 58) = v11 + 456;
                        *((_QWORD *)v11 + 57) = v11 + 456;
                        *((_DWORD *)v11 + 125) = 0;
                        *((_DWORD *)v11 + 124) = v19;
                        *((_DWORD *)v11 + 188) = 3;
                        v63 = *(_DWORD *)(v62 + 19700);
                        if ( v63 < 3 )
                          *((_DWORD *)v11 + 188) = v63;
                        *((_DWORD *)v11 + 192) = 2;
                        *(_QWORD *)(v11 + 756) = 0LL;
                        v64 = (*(_BYTE *)(v5 + 162) != 0 ? 8 : 0) | v11[412] & 0xF7;
                        v11[412] = v64;
                        v65 = *(_BYTE *)(v5 + 163) != 0;
                        *((_DWORD *)v11 + 101) = -1;
                        v66 = v11[397];
                        v11[412] = v64 & 0xFD | (v65 ? 2 : 0);
                        v67 = v66 ^ (v66 ^ (2 * *(_BYTE *)(v5 + 233))) & 2;
                        v11[397] = v67;
                        v68 = v67 ^ (v67 ^ (4 * *(_BYTE *)(v5 + 234))) & 4;
                        v11[397] = v68;
                        LOBYTE(v60) = v68 ^ (v68 ^ (8 * *(_BYTE *)(v5 + 235))) & 8;
                        v11[397] = v60;
                        v11[397] = v60 ^ v61 & (v60 ^ (16 * *(_BYTE *)(v5 + 236)));
                        *((_DWORD *)v11 + 253) = *(_DWORD *)(v5 + 224);
                        if ( ((unsigned __int8)Feature_CLAT_DHCP_Option108__private_featureState & v61) != 0 )
                          IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
                        else
                          IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v60);
                        if ( IsEnabledDeviceUsageNoInline )
                          v11[397] ^= (v11[397] ^ (*(_BYTE *)(v5 + 240) << 6)) & 0x40;
                        v70 = 2;
                        *((_QWORD *)v11 + 114) = v11 + 904;
                        *((_QWORD *)v11 + 113) = v11 + 904;
                        do
                        {
                          v71 = (unsigned int)(v70 - 2);
                          v72 = (v70 << 28) | *(_DWORD *)&v11[4 * v71 + 776] & 0xFFFFFFF;
                          v73 = (unsigned int)v70;
                          *(_DWORD *)&v11[4 * v71 + 776] = v72;
                          ++v70;
                          *(_DWORD *)&v11[4 * v71 + 776] = v72 ^ (*(_DWORD *)(v5 + 4 * v73 + 56) ^ v72) & 0xFFFFFFF;
                        }
                        while ( v70 < 14 );
                        v91 = *((_QWORD *)v11 + 14);
                        v95 = &v88;
                        v74 = *((_QWORD *)v11 + 15);
                        v94 = 0LL;
                        v96 = 8LL;
                        v92 = 0;
                        v93 = 22;
                        if ( (*(int (__fastcall **)(__int64 *))(*(_QWORD *)(v74 + 24) + 8LL))(&v91) < 0 )
                        {
                          v11[397] &= ~0x20u;
                          *((_DWORD *)v11 + 252) = 0;
                        }
                        else
                        {
                          *((_DWORD *)v11 + 252) = v88;
                          v11[397] = v11[397] & 0xDF | (32 * (BYTE4(v88) & 1));
                        }
                        v14 = IppInitializeIpsServiceChain(v11, a2 + 20);
                        if ( v14 >= 0 )
                        {
                          v11[396] ^= (v11[396] ^ (2 * TcpipEvaluateNlFilter(*a1))) & 2;
                          if ( (a3[7] & 0x1000) != 0 )
                          {
                            IppSetAoAcWolStateHelper(v11, (__int64 *)va);
                            v9 = v101;
                          }
                          v75 = v87;
                          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v87 + 19896), &LockHandle);
                          while ( *(_DWORD *)(v87 + 19904) )
                            ;
                          if ( (int)NetioAllocateOpaquePerProcessorContext(
                                      *((_QWORD *)v11 + 112),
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
                              v79 = (_QWORD *)*((_QWORD *)v11 + 112);
                              if ( !v79[i] )
                                v79[i] = *v79;
                            }
                            for ( j = *(_QWORD **)(v87 + 19912);
                                  j != (_QWORD *)(v87 + 19912) && memcmp(j - 18, v11 + 16, 8uLL) <= 0;
                                  j = (_QWORD *)*j )
                            {
                              ;
                            }
                            ++*(_DWORD *)(v87 + 19928);
                            v81 = (_QWORD *)j[1];
                            if ( (_QWORD *)*v81 != j )
                              goto LABEL_55;
                            *((_QWORD *)v11 + 21) = v81;
                            *((_QWORD *)v11 + 20) = j;
                            *v81 = v11 + 160;
                            j[1] = v11 + 160;
                            KeReleaseInStackQueuedSpinLock(&LockHandle);
                            IppPktMonRegisterInterface(v11);
                            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 19, &LockHandle);
                            while ( a1[40] )
                              ;
                            v82 = (unsigned int *)*((_QWORD *)a1 + 21);
                            if ( v82 != a1 + 42 )
                            {
                              do
                              {
                                if ( memcmp(v82 - 40, v11 + 16, 8uLL) > 0 )
                                  break;
                                v82 = *(unsigned int **)v82;
                              }
                              while ( v82 != a1 + 42 );
                              v75 = v87;
                            }
                            v83 = (unsigned int **)*((_QWORD *)v82 + 1);
                            if ( *v83 != v82 )
LABEL_55:
                              __fastfail(3u);
                            *((_QWORD *)v11 + 23) = v83;
                            *((_QWORD *)v11 + 22) = v82;
                            *v83 = (unsigned int *)(v11 + 176);
                            *((_QWORD *)v82 + 1) = v11 + 176;
                            KeReleaseInStackQueuedSpinLock(&LockHandle);
                            if ( (byte_140236822 & 4) != 0 )
                              McTemplateK0qqqqq_EtwWriteTransfer(
                                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                                (unsigned int)&IP_INTERFACE_CREATION,
                                (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                                *(_DWORD *)(a2 + 8),
                                *a1,
                                *(_WORD *)(v75 + 28),
                                *(_DWORD *)(*((_QWORD *)v11 + 6) + 20LL),
                                v14);
                            if ( v9 )
                            {
                              LOBYTE(v85) = v9;
                              IppScheduleWolWorkItem(v11, 0LL, v85);
                            }
                            return v11;
                          }
                          if ( byte_140236823 < 0 )
                            McTemplateK0z_EtwWriteTransfer(
                              MICROSOFT_TCPIP_PROVIDER_Context,
                              &TCPIP_MEMORY_FAILURES,
                              v76,
                              L"per-processor interface statistics (IPNG)");
                          KeReleaseInStackQueuedSpinLock(&LockHandle);
                          IppCleanupIpsServiceChain(v11, v87);
                          IppUninitializeIpsServiceChain(v11);
                        }
                        IoFreeWorkItem(*((PIO_WORKITEM *)v11 + 93));
                      }
                      else if ( byte_140236823 < 0 )
                      {
                        McTemplateK0z_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCPIP_MEMORY_FAILURES,
                          v33,
                          L"multicast workitem for interface (IPNG)");
                      }
                      TtDestroyTable(*((PVOID *)v11 + 92));
                    }
                    else if ( byte_140236823 < 0 )
                    {
                      McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v31,
                        L"multicast specific query timer table for interface (IPNG)");
                    }
                    TtDestroyTable(*((PVOID *)v11 + 91));
                  }
                  else if ( byte_140236823 < 0 )
                  {
                    McTemplateK0z_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v29,
                      L"multicast general query timer table for interface (IPNG)");
                  }
                  TtDestroyTable(*((PVOID *)v11 + 90));
                }
                else if ( byte_140236823 < 0 )
                {
                  McTemplateK0z_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    v27,
                    L"multicast report timer table for interface (IPNG)");
                }
                TtDestroyTable(*((PVOID *)v11 + 89));
              }
              else if ( byte_140236823 < 0 )
              {
                McTemplateK0z_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_MEMORY_FAILURES,
                  v25,
                  L"anycast advertisement timer table for interface (IPNG)");
              }
              TtDestroyTable(*((PVOID *)v11 + 88));
            }
            else if ( byte_140236823 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v23,
                L"DAD announcement timer table for interface (IPNG)");
            }
            TtDestroyTable(*((PVOID *)v11 + 87));
          }
          else if ( byte_140236823 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v21,
              L"unicast address event table for interface (IPNG)");
          }
          IppUninitializeAdaptiveTable(v11 + 664);
          IppUninitializeAdaptiveTable(v11 + 640);
          IppUninitializeAdaptiveTable(v11 + 616);
          IppUninitializeAdaptiveTable(v11 + 592);
          TtDestroyTable(*((PVOID *)v11 + 42));
          *((_QWORD *)v11 + 42) = 0LL;
          IppUninitializeProxyNeighborSet(v11 + 568);
        }
        IoFreeWorkItem(*((PIO_WORKITEM *)v11 + 18));
        v8 = v87;
      }
      else if ( byte_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v16,
          L"interface work item (IPNG)");
      }
      NetioShutdownWorkQueue(v11 + 248);
    }
    ExFreePoolWithTag(v11, 0);
  }
  else
  {
    v14 = -1073741670;
  }
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INTERFACE_CREATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *a1,
      *(_WORD *)(v8 + 28),
      a3[5],
      v14);
  return 0LL;
}
