/*
 * XREFs of ?CreateSchLog@VIDMM_SCH_LOG@@SAJPEAVVIDMM_GLOBAL@@I_KPEAPEAV1@PEAPEAXPEA_KPEAVVIDMM_PROCESS@@W4VIDMM_SCH_LOG_TYPE@@@Z
 * Callers:
 *     VidSchiCreateNativeFenceLog
 *     VidSchiCreateNodeSchedulingLog
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_SCH_LOG@@AEAAPEAXI@Z
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?GetVaAllocator@VIDMM_SCH_LOG@@QEAAPEAVCVirtualAddressAllocator@@XZ
 *     ?IsVidMmWorkerThread@VIDMM_GLOBAL@@QEBA_NXZ
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?RegisterSchLog@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_SCH_LOG@@@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?ReserveVirtualAddressRangeNoAccess@CVirtualAddressAllocator@@QEAAJ_K000IPEA_K@Z
 *     ?SysMmAllocateLogicalMemory@@YAJPEAUSYSMM_ADAPTER@@_KPEBXPEAPEAX@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmiAllocateMdl@@YAPEAU_MDL@@PEAX_K@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VIDMM_SCH_LOG::CreateSchLog(
        VIDMM_GLOBAL *a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        VIDMM_PROCESS *a7,
        int a8)
{
  _QWORD *v8; // r12
  ULONG_PTR v11; // r13
  char *v12; // rsi
  unsigned __int64 *v13; // r15
  __int64 v14; // r14
  char *v15; // rax
  VIDMM_PROCESS *v16; // rcx
  int Section; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  _MDL *Mdl; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  int LogicalMemory; // eax
  __int64 v26; // r8
  struct _KTHREAD **VaAllocator; // r12
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // rax
  unsigned int v32; // r14d
  __int64 v33; // rax
  unsigned __int64 LogicalAddress; // rax
  VIDMM_GLOBAL *v35; // rcx
  int v36; // eax
  ULONG_PTR Flags; // [rsp+20h] [rbp-128h]
  __int64 v39; // [rsp+28h] [rbp-120h]
  struct VIDMM_ALLOC *v40; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 *v41; // [rsp+88h] [rbp-C0h] BYREF
  char v42; // [rsp+90h] [rbp-B8h]
  unsigned __int64 v43; // [rsp+98h] [rbp-B0h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+A0h] [rbp-A8h] BYREF
  _QWORD v45[19]; // [rsp+B0h] [rbp-98h] BYREF
  ULONG_PTR v46; // [rsp+150h] [rbp+8h] BYREF
  unsigned int v47; // [rsp+158h] [rbp+10h]
  ULONG_PTR ViewSize; // [rsp+160h] [rbp+18h] BYREF
  _QWORD *v49; // [rsp+168h] [rbp+20h]

  v49 = a4;
  v47 = a2;
  v8 = a4;
  v11 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  SectionOffset.QuadPart = 0LL;
  v46 = 0LL;
  memset(v45, 0, 0x58uLL);
  v43 = 0LL;
  v12 = 0LL;
  ViewSize = 0LL;
  v41 = (unsigned __int64 *)(*(_QWORD *)a1 + 136LL);
  v13 = v41;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v41, 0);
  v41[1] = (unsigned __int64)KeGetCurrentThread();
  v42 = 1;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 212LL) == 1 )
  {
    v15 = (char *)operator new(0x68uLL, 0x65356956u, POOL_FLAG_PAGED);
    v12 = v15;
    if ( v15 )
    {
      *(_QWORD *)v15 = 0LL;
      *(_OWORD *)(v15 + 8) = 0LL;
      *((_DWORD *)v15 + 6) = 0;
      *((_QWORD *)v15 + 4) = 0LL;
      *((_QWORD *)v15 + 5) = 0LL;
      *((_QWORD *)v15 + 6) = 0LL;
      *((_QWORD *)v15 + 7) = 0LL;
      *((_QWORD *)v15 + 8) = 0LL;
      *((_QWORD *)v15 + 9) = 0LL;
      *((_QWORD *)v15 + 10) = 0LL;
      v15[88] = 0;
      *((_DWORD *)v15 + 23) = 0;
      *((_QWORD *)v15 + 12) = 0LL;
    }
    else
    {
      v12 = 0LL;
    }
    v40 = (struct VIDMM_ALLOC *)v12;
    if ( v12 )
    {
      *(_QWORD *)v12 = a1;
      *((_DWORD *)v12 + 6) = a2;
      *((_QWORD *)v12 + 4) = v11;
      *((_DWORD *)v12 + 23) = a8;
      v16 = a7;
      if ( !a7 )
      {
        v16 = g_pVidMmSystemProcess;
      }
      *((_QWORD *)v12 + 12) = v16;
      v46 = v11;
      LODWORD(v39) = 0x8000000;
      LODWORD(Flags) = 4;
      Section = MmCreateSection((__int64)(v12 + 40), 0LL, 0LL, (__int64)&v46, Flags, v39, 0LL, 0LL);
      v14 = Section;
      if ( Section >= 0 )
      {
        ViewSize = v11;
        LODWORD(v14) = MmMapViewInSystemSpaceEx(*((PVOID *)v12 + 5), (PVOID *)v12 + 6, &ViewSize, &SectionOffset, 0LL);
        if ( (int)v14 >= 0 )
        {
          Mdl = VidMmiAllocateMdl(*((_QWORD *)v12 + 6), v11);
          *((_QWORD *)v12 + 9) = Mdl;
          if ( Mdl )
          {
            MmProbeAndLockPages(Mdl, 0, IoModifyAccess);
            LogicalMemory = SysMmAllocateLogicalMemory(
                              *(struct SYSMM_ADAPTER **)(*((_QWORD *)a1 + 3) + 224LL),
                              *((_QWORD *)v12 + 4),
                              v12,
                              (void **)v12 + 10);
            LODWORD(v14) = LogicalMemory;
            if ( LogicalMemory >= 0 )
            {
              VaAllocator = (struct _KTHREAD **)VIDMM_SCH_LOG::GetVaAllocator((VIDMM_GLOBAL **)v12);
              if ( VaAllocator )
              {
                if ( a8 )
                {
                  v30 = *((_QWORD *)a1 + 3);
                  v28 = *(_QWORD *)(v30 + 3064);
                  v29 = *(_QWORD *)(v30 + 3072);
                }
                else
                {
                  v28 = *((_QWORD *)a1 + 5142);
                  v29 = 0LL;
                }
                LODWORD(v14) = CVirtualAddressAllocator::ReserveVirtualAddressRangeNoAccess(
                                 VaAllocator,
                                 v11,
                                 v26,
                                 v28,
                                 v29,
                                 0x1000u,
                                 &v43);
                if ( (int)v14 < 0 )
                {
                  WdLogSingleEntry0(3LL);
                  WdLogGlobalForLineNumber = 206;
                  goto LABEL_11;
                }
                v31 = v43;
                *((_QWORD *)v12 + 7) = v43;
                v32 = v47;
                v33 = CVirtualAddressAllocator::MapVirtualAddressRange(
                        (CVirtualAddressAllocator *)VaAllocator,
                        (struct _RTL_AVL_TREE *)v12,
                        0LL,
                        7,
                        v11,
                        v31,
                        0LL,
                        0LL,
                        0x1000u,
                        (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)17LL,
                        0LL,
                        v47,
                        0LL,
                        0,
                        0);
                if ( !v33 )
                {
                  WdLogSingleEntry0(3LL);
                  WdLogGlobalForLineNumber = 227;
                  LODWORD(v14) = -1073741823;
                  goto LABEL_11;
                }
                *((_QWORD *)v12 + 8) = v33;
                LODWORD(v45[0]) = 113;
                v45[6] = v33;
                v45[5] = VaAllocator;
                HIDWORD(v45[0]) = v32;
                LogicalAddress = SysMmGetLogicalAddress(*((void *const *)v12 + 10));
                VidMmiInitializeAdlForPfnArray(
                  (struct _DXGK_ADL *)&v45[7],
                  (const unsigned __int64 *)(*((_QWORD *)v12 + 9) + 48LL),
                  *(_DWORD *)(*((_QWORD *)v12 + 9) + 40LL) >> 12,
                  LogicalAddress);
                if ( VIDMM_GLOBAL::IsVidMmWorkerThread(a1) )
                {
                  v40 = 0LL;
                  v36 = VIDMM_GLOBAL::CommitVirtualAddressRangeSystemCommand(
                          v35,
                          (struct VIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE *)&v45[5],
                          &v40);
                }
                else
                {
                  v36 = VIDMM_GLOBAL::QueueSystemCommandAndWait(v35, (struct _VIDMM_SYSTEM_COMMAND *)v45, 1);
                }
                LODWORD(v14) = v36;
                if ( v36 < 0 )
                {
                  WdLogSingleEntry0(3LL);
                  WdLogGlobalForLineNumber = 254;
                  goto LABEL_11;
                }
              }
              else
              {
                WdLogSingleEntry0(4LL);
                WdLogGlobalForLineNumber = 178;
              }
              DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(&v41);
              LODWORD(v14) = VIDMM_GLOBAL::RegisterSchLog(a1, (struct VIDMM_SCH_LOG *)v12);
              if ( (int)v14 >= 0 )
              {
                VIDMM_PROCESS::OpenAdapter(*((struct _KTHREAD ***)v12 + 12), a1);
                v12[88] = 1;
                *v49 = v12;
                *a5 = *((_QWORD *)v12 + 6);
                *a6 = *((_QWORD *)v12 + 7);
                DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(&v41);
                return (unsigned int)v14;
              }
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 266;
              v13 = v41;
              goto LABEL_11;
            }
            WdLogSingleEntry1(3LL, LogicalMemory);
            WdLogGlobalForLineNumber = 171;
          }
          else
          {
            _InterlockedIncrement(&dword_14008C8F0);
            WdLogSingleEntry0(6LL);
            WdLogGlobalForLineNumber = 148;
            DxgkLogInternalTriageEvent(
              v23,
              262145LL,
              v24,
              (__int64)L"Failed to allocate Mdl for VidMm scheduler log",
              148LL,
              0LL,
              0LL,
              0LL);
            LODWORD(v14) = -1073741801;
          }
        }
        else
        {
          _InterlockedIncrement(&dword_14008C87C);
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 139;
          DxgkLogInternalTriageEvent(
            v20,
            262145LL,
            v21,
            (__int64)L"Failed to map view of section for VidMm scheduler log",
            139LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        _InterlockedIncrement(&dword_14008C8EC);
        WdLogSingleEntry1(6LL, Section);
        WdLogGlobalForLineNumber = 124;
        DxgkLogInternalTriageEvent(
          v18,
          262145LL,
          v19,
          (__int64)L"Failed to create section for VidMm scheduler log, Status=0x%.8x",
          v14,
          0LL,
          0LL,
          0LL);
      }
LABEL_11:
      v8 = v49;
      goto LABEL_35;
    }
  }
  LODWORD(v14) = -1073741801;
LABEL_35:
  if ( v12 )
  {
    VIDMM_SCH_LOG::`scalar deleting destructor'((VIDMM_SCH_LOG *)v12);
  }
  *v8 = 0LL;
  *a5 = 0LL;
  *a6 = 0LL;
  if ( v42 )
  {
    v13[1] = 0LL;
    ExReleasePushLockExclusiveEx(v13, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v14;
}
