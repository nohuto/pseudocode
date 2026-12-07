/*
 * XREFs of ?Init@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_PROCESS@@IPEAX@Z
 * Callers:
 *     ?AllocateFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I@Z
 *     ?AllocateSharedFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_PROCESS@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?FreeStorage@VIDMM_FENCE_STORAGE_PAGE@@QEAAXXZ
 *     ?GetCurrentPartitionHandle@VIDMM_PROCESS@@SAPEAXXZ
 *     ?GetVmwpProcess@VIDMM_PROCESS@@QEAAPEAV1@XZ
 *     ?MapHostAddressesToGuest@VIDMM_PROCESS@@QEAAJPEAU_MDL@@_KPEAPEAXPEA_K@Z
 *     ?VidMmiAllocateMdl@@YAPEAU_MDL@@PEAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_FENCE_STORAGE_PAGE::Init(
        VIDMM_FENCE_STORAGE_PAGE *this,
        struct VIDMM_DEVICE *a2,
        struct VIDMM_MONITORED_FENCE_STORAGE *a3,
        struct VIDMM_PROCESS *a4,
        unsigned int a5,
        ULONG_PTR ViewSize)
{
  int v10; // ebx
  __int64 CurrentPartitionHandle; // rcx
  PVOID *v12; // rsi
  int Section; // ebx
  unsigned __int64 *v14; // r15
  _MDL *Mdl; // rax
  __int64 v16; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  VIDMM_PROCESS *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  struct VIDMM_PROCESS *VmwpProcess; // rbx
  _QWORD *v31; // rax
  char *v32; // rbx
  __int64 v33; // rcx
  ULONG_PTR Flags; // [rsp+20h] [rbp-88h]
  __int64 v35; // [rsp+28h] [rbp-80h]
  __int64 v36; // [rsp+50h] [rbp-58h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v38[32]; // [rsp+60h] [rbp-48h] BYREF

  SectionOffset.QuadPart = 0LL;
  v36 = 4096LL;
  v10 = 0x8000000;
  CurrentPartitionHandle = 0LL;
  ViewSize = 0LL;
  if ( *((VIDMM_PROCESS_FENCE_STORAGE **)this + 29) != VIDMM_PROCESS_FENCE_STORAGE::_GlobalFenceStorage )
  {
    v10 = 134479872;
    CurrentPartitionHandle = VIDMM_PROCESS::GetCurrentPartitionHandle();
  }
  v12 = (PVOID *)((char *)this + 112);
  LODWORD(v35) = v10;
  LODWORD(Flags) = 4;
  Section = MmCreateSection((__int64)this + 112, 0LL, 0LL, (__int64)&v36, Flags, v35, CurrentPartitionHandle, 0LL);
  if ( Section < 0 )
  {
    *v12 = 0LL;
    goto LABEL_13;
  }
  ViewSize = 4096LL;
  v14 = (unsigned __int64 *)((char *)this + 120);
  Section = MmMapViewInSystemSpaceEx(*v12, (PVOID *)this + 15, &ViewSize, &SectionOffset, 0LL);
  if ( Section >= 0 )
  {
    Mdl = VidMmiAllocateMdl(*v14, 0x1000uLL);
    *((_QWORD *)this + 16) = Mdl;
    if ( !Mdl )
    {
      _InterlockedIncrement((volatile signed __int32 *)&gVidMmLowResourceAccumulated);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 740;
      DxgkLogInternalTriageEvent(
        v18,
        262145LL,
        v19,
        (__int64)L"Failed to allocate memory for Mdl.\n",
        740LL,
        0LL,
        0LL,
        0LL);
      Section = -1073741801;
      goto LABEL_13;
    }
    MmProbeAndLockPages(Mdl, 0, IoModifyAccess);
    v16 = *((_QWORD *)this + 29);
    if ( *(_BYTE *)(v16 + 128) )
    {
      if ( !a4 )
      {
        v24 = *(VIDMM_PROCESS **)v16;
LABEL_19:
        *((_QWORD *)this + 5) = v24;
        Section = VIDMM_PROCESS::MapHostAddressesToGuest(
                    v24,
                    *((struct _MDL **)this + 16),
                    0x1000uLL,
                    (void **)this + 27,
                    (unsigned __int64 *)this + 26);
        if ( Section >= 0 )
        {
          v27 = *((_QWORD *)this + 29);
          if ( !*(_BYTE *)(v27 + 128) )
          {
            if ( *(_QWORD *)v27 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 815;
              DxgkLogInternalTriageEvent(
                v28,
                262146LL,
                v29,
                (__int64)L"NULL == _ProcessFenceStorage.GetVidMmProcess()",
                815LL,
                0LL,
                0LL,
                0LL);
            }
            *(_BYTE *)(*((_QWORD *)this + 29) + 129LL) = 1;
            *((_BYTE *)this + 224) = 1;
            VmwpProcess = VIDMM_PROCESS::GetVmwpProcess(*((VIDMM_PROCESS **)this + 5));
            DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
              (DXGAUTOPUSHLOCKEXCLUSIVE *)v38,
              (struct _KTHREAD **)VmwpProcess + 13);
            v31 = (_QWORD *)((char *)this + 24);
            v32 = (char *)VmwpProcess + 88;
            v33 = *(_QWORD *)v32;
            if ( *(char **)(*(_QWORD *)v32 + 8LL) != v32 )
            {
              __fastfail(3u);
            }
            *v31 = v33;
            *((_QWORD *)this + 4) = v32;
            *(_QWORD *)(v33 + 8) = v31;
            *(_QWORD *)v32 = v31;
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v38);
          }
          goto LABEL_12;
        }
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 803;
        DxgkLogInternalTriageEvent(
          v25,
          0x40000LL,
          v26,
          (__int64)L"Failed to allocate fence storage page for paravirtualization",
          803LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_13;
      }
    }
    else if ( !a4 )
    {
      if ( *((_QWORD *)this + 27) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 828;
        DxgkLogInternalTriageEvent(
          v20,
          262146LL,
          v21,
          (__int64)L"NULL == _GuestPhysicalAddressContext",
          828LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *((_QWORD *)this + 26) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 829;
        DxgkLogInternalTriageEvent(v22, 262146LL, v23, (__int64)L"NULL == _GuestPhysicalAddress", 829LL, 0LL, 0LL, 0LL);
      }
LABEL_12:
      *((_QWORD *)this + 24) = *v14;
      *((_QWORD *)this + 18) = a2;
      *((_DWORD *)this + 40) = *((_DWORD *)a3 + 13);
      *((_DWORD *)this + 41) = *((_DWORD *)a3 + 14);
      return 0LL;
    }
    v24 = VIDMM_PROCESS::GetVmwpProcess(a4);
    goto LABEL_19;
  }
LABEL_13:
  VIDMM_FENCE_STORAGE_PAGE::FreeStorage((PVOID *)this);
  return (unsigned int)Section;
}
