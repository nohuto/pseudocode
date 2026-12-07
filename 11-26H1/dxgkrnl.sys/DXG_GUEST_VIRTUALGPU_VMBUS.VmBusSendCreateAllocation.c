/*
 * XREFs of ?VmBusSendCreateAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIPEBU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAPEAXPEBX3EEPEAPEAE@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateGpadlFromBuffer@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAXIPEAI@Z
 *     ?CreateGpadlFromMdl@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAU_MDL@@PEAI@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?FindMappingFromGuestVidPnSourceId@REMOTEMONITORMAPPING@@QEAAJIPEAUPATH_IDENTIFIER_HOST@1@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateAllocation(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        int a4,
        const struct _D3DKMT_CREATEALLOCATION *a5,
        struct _D3DDDI_ALLOCATIONINFO2 *a6,
        void **a7,
        void *a8,
        void *Src,
        char a10,
        char a11,
        unsigned __int8 **a12)
{
  struct DXGGLOBAL *Global; // r10
  UINT PrivateRuntimeDataSize; // edx
  unsigned int v15; // r8d
  unsigned int v16; // esi
  unsigned int v17; // ecx
  __int64 NumAllocations; // rdx
  unsigned int v19; // ecx
  int v20; // r15d
  unsigned int v21; // eax
  __int64 v22; // rdi
  __int64 v24; // r14
  void *v25; // rcx
  D3DKMT_CREATEALLOCATIONFLAGS Flags; // edx
  size_t v27; // r9
  int v28; // eax
  int v29; // ecx
  D3DKMT_CREATEALLOCATIONFLAGS v30; // r8d
  UINT v31; // esi
  unsigned int v32; // ecx
  UINT *v33; // r14
  UINT v34; // r12d
  struct _D3DDDI_ALLOCATIONINFO2 *v35; // rsi
  UINT v36; // r15d
  unsigned int v37; // r13d
  UINT *v38; // rcx
  D3DKMT_CREATEALLOCATIONFLAGS v39; // eax
  struct DXGGLOBAL *v40; // rax
  void *pPrivateDriverData; // rdx
  bool v42; // si
  __int64 v43; // rcx
  char v44; // al
  _DWORD *v45; // rdi
  _DWORD *v46; // r15
  _DWORD *v47; // r8
  UINT *v48; // rdx
  char *v49; // r12
  unsigned int *p_hAllocation; // r13
  UINT i; // edi
  __int64 v52; // rdx
  __int64 v53; // rcx
  _DWORD *v54; // rsi
  SIZE_T v55; // r13
  PMDL PagesForMdl; // rax
  struct _MDL *v57; // rdi
  HANDLE *p_hSection; // r12
  struct DXGGLOBAL *v59; // rax
  NTSTATUS v60; // eax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdi
  __int64 CurrentProcess; // rsi
  __int64 v65; // rdx
  __int64 v66; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v68; // rdx
  PVOID v69; // rsi
  char v70; // si
  struct DXGGLOBAL *v71; // rax
  PVOID v72; // r13
  PVOID v73; // rsi
  __int64 v74; // rdi
  __int64 v75; // rdx
  __int64 v76; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v77; // rax
  _MDL *Mdl; // rdi
  _DWORD *v79; // r13
  struct _KTHREAD **v80; // r13
  struct DXGKVMB_COMMAND_BASE *v81; // rdx
  int v82; // ecx
  int v83; // eax
  int v84; // r12d
  int v85; // esi
  int v86; // eax
  unsigned int v87; // esi
  unsigned int v88; // edx
  __int64 *j; // r13
  struct DXGKVMB_COMMAND_BASE *v90; // rcx
  _QWORD *v91; // r8
  int v92; // r12d
  int v93; // eax
  int v94; // ecx
  __int64 v95; // rax
  int v96; // eax
  __int64 v97; // rcx
  int v98; // eax
  __int64 v99; // rdi
  char v100; // [rsp+60h] [rbp-5A8h]
  bool v101; // [rsp+60h] [rbp-5A8h]
  int v102; // [rsp+64h] [rbp-5A4h]
  UINT v103; // [rsp+64h] [rbp-5A4h]
  PVOID VirtualAddress; // [rsp+68h] [rbp-5A0h] BYREF
  bool v105; // [rsp+70h] [rbp-598h]
  PVOID v106; // [rsp+78h] [rbp-590h] BYREF
  struct DXG_VMBUS_CHANNEL_BASE *v107; // [rsp+80h] [rbp-588h]
  struct _D3DDDI_ALLOCATIONINFO2 *v108; // [rsp+88h] [rbp-580h]
  void *v109; // [rsp+90h] [rbp-578h]
  _DWORD *v110; // [rsp+98h] [rbp-570h] BYREF
  UINT v111; // [rsp+A0h] [rbp-568h]
  D3DKMT_CREATEALLOCATIONFLAGS *p_Flags; // [rsp+A8h] [rbp-560h]
  _DWORD *v113; // [rsp+B0h] [rbp-558h]
  UINT *p_NumAllocations; // [rsp+B8h] [rbp-550h]
  _DWORD *v115; // [rsp+C0h] [rbp-548h]
  void *v116; // [rsp+C8h] [rbp-540h]
  __int64 v117; // [rsp+D0h] [rbp-538h] BYREF
  void **v118; // [rsp+D8h] [rbp-530h]
  char *v119; // [rsp+E0h] [rbp-528h]
  _MDL *v120; // [rsp+E8h] [rbp-520h] BYREF
  PVOID Object; // [rsp+F0h] [rbp-518h] BYREF
  unsigned __int8 **v122; // [rsp+F8h] [rbp-510h]
  UINT *v123; // [rsp+100h] [rbp-508h]
  DXG_GUEST_VIRTUALGPU_VMBUS *v124; // [rsp+108h] [rbp-500h]
  union _D3DDDI_ALLOCATIONINFO2::$332422D50CC5DC1C38BC4DCC57A4E2CB *v125; // [rsp+110h] [rbp-4F8h]
  _DWORD *v126; // [rsp+118h] [rbp-4F0h]
  char *v127; // [rsp+120h] [rbp-4E8h]
  struct DXGKVMB_COMMAND_BASE *v128[2]; // [rsp+130h] [rbp-4D8h] BYREF
  unsigned int v129; // [rsp+140h] [rbp-4C8h]
  struct DXGKVMB_COMMAND_BASE *v130[2]; // [rsp+250h] [rbp-3B8h] BYREF
  unsigned int v131; // [rsp+260h] [rbp-3A8h]
  __int128 v132; // [rsp+370h] [rbp-298h] BYREF
  int v133; // [rsp+380h] [rbp-288h]
  __int128 v134; // [rsp+490h] [rbp-178h] BYREF
  int v135; // [rsp+4A0h] [rbp-168h]
  char v136[16]; // [rsp+5B0h] [rbp-58h] BYREF
  __int64 v137; // [rsp+5C0h] [rbp-48h]

  v107 = this;
  v124 = this;
  v108 = a6;
  v118 = a7;
  v116 = a8;
  v122 = a12;
  *a12 = 0LL;
  if ( !a10 || (v100 = 1, (*(_DWORD *)&a5->Flags & 0x10000) != 0) )
  {
    v100 = 0;
  }
  Global = DXGGLOBAL::GetGlobal();
  PrivateRuntimeDataSize = a5->PrivateRuntimeDataSize;
  v15 = PrivateRuntimeDataSize + a5->PrivateDriverDataSize;
  if ( v15 < PrivateRuntimeDataSize )
  {
    return 2147483653LL;
  }
  v16 = 0;
  v17 = 0;
  p_NumAllocations = &a5->NumAllocations;
  NumAllocations = a5->NumAllocations;
  while ( v17 < (unsigned int)NumAllocations )
  {
    if ( v16 + a6[v17].PrivateDriverDataSize < v16 )
    {
      return 2147483653LL;
    }
    v16 += a6[v17++].PrivateDriverDataSize;
  }
  v19 = v16 + v15;
  if ( v16 + v15 < v15 || v19 + 64 < v19 )
  {
    return 2147483653LL;
  }
  v123 = &a5->NumAllocations;
  if ( (unsigned int)(NumAllocations - 1) > 0x71B || v16 > 0x20000 )
  {
    WdLogSingleEntry2(2LL, v16, NumAllocations);
    WdLogGlobalForLineNumber = 10212;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VM bus message size: 0x%I64x or invalid number of allocations: 0x%I64x",
      v16,
      a5->NumAllocations,
      0LL,
      0LL,
      0LL);
    return 2147483653LL;
  }
  v20 = 12 * NumAllocations;
  if ( (unsigned __int64)(12 * NumAllocations) > 0xFFFFFFFF )
  {
    return 2147483653LL;
  }
  v21 = v19 + v20 + 64;
  LODWORD(v106) = v21;
  if ( v21 < v19 + 64 )
  {
    return 2147483653LL;
  }
  LODWORD(VirtualAddress) = *((_DWORD *)Global + 438);
  v102 = 0;
  v132 = 0LL;
  v133 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v132, v107, v21, 0LL, 0LL, 0LL);
  v22 = v132;
  if ( !(_QWORD)v132 )
  {
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v132);
    return 3221225495LL;
  }
  *(_QWORD *)v132 = 0LL;
  *(_DWORD *)(v22 + 8) = 0;
  *(_BYTE *)(v22 + 12) = 0;
  *(_DWORD *)(v22 + 12) &= 0x1FFu;
  *(_QWORD *)(v22 + 16) = 4LL;
  v115 = (_DWORD *)((v16 + 72 * a5->NumAllocations + 23) & 0xFFFFFFF8);
  v109 = operator new[]((unsigned int)v115, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( !v109 )
  {
    LODWORD(v24) = -1073741801;
    v25 = 0LL;
    goto LABEL_134;
  }
  *(_DWORD *)(v22 + 24) = a3;
  *(_DWORD *)(v22 + 8) = a2;
  p_Flags = &a5->Flags;
  Flags = a5->Flags;
  *(D3DKMT_CREATEALLOCATIONFLAGS *)(v22 + 44) = Flags;
  *(_DWORD *)(v22 + 28) = a4;
  *(_QWORD *)(v22 + 48) = a5->hPrivateRuntimeResourceHandle;
  *(_DWORD *)(v22 + 40) = a5->NumAllocations;
  v27 = a5->PrivateRuntimeDataSize;
  *(_DWORD *)(v22 + 32) = v27;
  *(_DWORD *)(v22 + 36) = a5->PrivateDriverDataSize;
  *(_DWORD *)(v22 + 44) = *(_DWORD *)&Flags & 0xFFFEFFFF;
  if ( (*(_DWORD *)&a5->Flags & 0x20020) != 0 )
  {
    *(_DWORD *)(v22 + 44) = *(_DWORD *)&Flags & 0xFFFEE7FF;
    v28 = -71689;
    v29 = -202753;
  }
  else
  {
    if ( (*(_WORD *)&Flags & 0x1000) != 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 10270;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Open cross adapter allocation is not supported",
        10270LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v24) = -1073741811;
LABEL_22:
      v25 = v109;
      goto LABEL_134;
    }
    v28 = -65545;
    v29 = -196609;
  }
  v30 = a5->Flags;
  if ( (*(_BYTE *)&v30 & 8) == 0 )
  {
    if ( (*(_BYTE *)&v30 & 0x20) == 0 )
    {
      if ( (*(_DWORD *)&v30 & 0x20000) == 0 )
      {
        goto LABEL_31;
      }
      *(_DWORD *)(v22 + 44) = *(_DWORD *)&Flags & v29 | 0x20;
    }
    LOBYTE(v102) = 2;
    goto LABEL_31;
  }
  LOBYTE(v102) = 1;
  *(_DWORD *)(v22 + 44) = *(_DWORD *)&Flags & v28 | 0x20;
LABEL_31:
  v31 = v20 + a5->PrivateRuntimeDataSize;
  if ( (_DWORD)v27 && Src )
  {
    memmove((void *)(v22 + (unsigned int)(v20 + 64)), Src, v27);
  }
  v32 = *(_DWORD *)(v22 + 36);
  if ( v32 && v116 )
  {
    memmove((void *)(v22 + v31 + 64), v116, v32);
  }
  v33 = (UINT *)(v22 + 64);
  v34 = v31 + *(_DWORD *)(v22 + 36) + 64;
  v35 = v108;
  v36 = 0;
  v37 = (unsigned int)v106;
  while ( 1 )
  {
    v38 = p_NumAllocations;
    if ( v36 >= *p_NumAllocations )
    {
      break;
    }
    v39 = *p_Flags;
    if ( v35->hSection )
    {
      if ( (*(_DWORD *)&v39 & 0x20000) == 0 )
      {
        *(_DWORD *)(v22 + 44) |= 0x20u;
        LOBYTE(v102) = v102 | 2;
      }
    }
    else if ( (*(_BYTE *)&v39 & 0x20) != 0 )
    {
      LODWORD(v24) = -1073741811;
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 10356;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"pSysMem pointer is NULL: 0x%I64x",
        10356LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_22;
    }
    *v33 = v35->Flags.Value;
    if ( (v35->Flags.Value & 1) != 0 && *v38 == 1 && (unsigned int)VirtualAddress >= 0x1E )
    {
      v110 = 0LL;
      v111 = 0;
      v40 = DXGGLOBAL::GetGlobal();
      if ( (int)REMOTEMONITORMAPPING::FindMappingFromGuestVidPnSourceId(
                  (struct _KTHREAD **)v40 + 38161,
                  v35->VidPnSourceId,
                  (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_HOST *)&v110) >= 0
        && v110 == *(_DWORD **)(*((_QWORD *)v107 + 9) + 4876LL) )
      {
        v33[2] = v111;
        *(_QWORD *)(v22 + 56) |= 2uLL;
      }
      else
      {
        v33[2] = 0;
      }
    }
    else
    {
      v33[2] = v35->VidPnSourceId;
    }
    if ( v34 + v35->PrivateDriverDataSize > v37 )
    {
      WdLogSingleEntry5(0LL, 275LL, 2LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 10389;
    }
    v33[1] = v35->PrivateDriverDataSize;
    if ( v35->PrivateDriverDataSize )
    {
      if ( v100 )
      {
        pPrivateDriverData = v118[v36];
      }
      else
      {
        pPrivateDriverData = v35->pPrivateDriverData;
      }
      if ( pPrivateDriverData )
      {
        memmove((void *)(v22 + v34), pPrivateDriverData, v35->PrivateDriverDataSize);
      }
      v34 += v35->PrivateDriverDataSize;
    }
    v33 += 3;
    ++v35;
    ++v36;
  }
  v42 = (*(_BYTE *)p_Flags & 8) == 0 && (*(_DWORD *)(v22 + 44) & 0x20020) == 0;
  v101 = v42;
  if ( (unsigned int)VirtualAddress < 0x1E )
  {
    if ( !a11 || (v44 = 1, !v42) )
    {
      v44 = 0;
    }
    *(_BYTE *)(v22 + 56) = v44;
  }
  else
  {
    if ( !a11 || (v43 = 1LL, !v42) )
    {
      v43 = 0LL;
    }
    *(_QWORD *)(v22 + 56) = v43 | *(_QWORD *)(v22 + 56) & 0xFFFFFFFFFFFFFFFEuLL;
  }
  v45 = v115;
  LODWORD(VirtualAddress) = (_DWORD)v115;
  v46 = v109;
  LODWORD(v24) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
                   (struct _KTHREAD **)v107,
                   (struct DXGVMBUSMESSAGE *)&v132,
                   (char *)v109,
                   (unsigned int *)&VirtualAddress);
  if ( (int)v24 >= 0 )
  {
    LODWORD(v24) = -1073741823;
    if ( (unsigned int)VirtualAddress >= (unsigned int)v45 )
    {
      v105 = v42;
      LODWORD(v24) = 0;
      v47 = v46;
      v110 = v46;
      v46[3] = v102;
      v127 = (char *)v46 + (_QWORD)v45;
      v48 = p_NumAllocations;
      v49 = (char *)&v46[16 * *p_NumAllocations + 4 + 2 * *p_NumAllocations];
      p_hAllocation = &v108->hAllocation;
      for ( i = 0; ; ++i )
      {
        v103 = i;
        v116 = p_hAllocation;
        v119 = v49;
        if ( i >= *v48 )
        {
LABEL_132:
          *v122 = (unsigned __int8 *)v109;
          v25 = 0LL;
          goto LABEL_134;
        }
        if ( !v42 && (int)v24 >= 0 )
        {
          break;
        }
LABEL_129:
        if ( &v49[p_hAllocation[6]] > v127 )
        {
          WdLogSingleEntry5(0LL, 275LL, 2LL, 0LL, 0LL, 0LL);
          WdLogGlobalForLineNumber = 10689;
        }
        memmove(v118[i], v49, p_hAllocation[6]);
        v49 += p_hAllocation[6];
        p_hAllocation += 24;
        v108 = (struct _D3DDDI_ALLOCATIONINFO2 *)p_hAllocation;
        v47 = v110;
        v48 = p_NumAllocations;
      }
      v52 = (__int64)*p_Flags;
      v53 = 9LL * i;
      v54 = &v47[18 * i];
      v113 = v54;
      v115 = v54;
      v126 = v54 + 8;
      v55 = *((_QWORD *)v54 + 4);
      if ( (v52 & 8) != 0 )
      {
        PagesForMdl = MmAllocatePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, v55, MmCached, 4u);
        v57 = PagesForMdl;
        if ( !PagesForMdl )
        {
          LODWORD(v24) = -1073741801;
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 10476;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate memory for protecter allocation",
            10476LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_132;
        }
        p_hSection = &v108->hSection;
        v108->hSection = PagesForMdl;
        if ( (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1760) & 1) == 0 )
        {
          v59 = DXGGLOBAL::GetGlobal();
          LODWORD(v24) = DXG_GUEST_GLOBAL_VMBUS::CreateGpadlFromMdl(*((struct _KTHREAD ***)v59 + 212), v57, v54 + 7);
        }
LABEL_97:
        if ( (int)v24 >= 0 )
        {
          if ( (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1760) & 1) == 0 )
          {
            *(_OWORD *)v130 = 0LL;
            v131 = 0;
            v80 = (struct _KTHREAD **)v107;
            DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v130, v107, 0x28u, 0LL, 0LL, 0LL);
            v81 = v130[0];
            v82 = v54[7];
            v83 = v54[4];
            *(_QWORD *)v130[0] = 0LL;
            v84 = a2;
            *((_DWORD *)v81 + 2) = a2;
            *((_BYTE *)v81 + 12) = 0;
            *((_DWORD *)v81 + 3) &= 0x1FFu;
            *((_QWORD *)v81 + 2) = 45LL;
            v85 = a3;
            *((_DWORD *)v81 + 6) = a3;
            *((_DWORD *)v81 + 7) = v83;
            *((_DWORD *)v81 + 8) = v82;
            v86 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
                    v80,
                    (unsigned __int8 *)v130[1],
                    v130[0],
                    v131);
            v24 = v86;
            if ( v86 < 0 )
            {
              WdLogSingleEntry1(2LL, v86);
              WdLogGlobalForLineNumber = 10602;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to set existing sysmem Gpadl: 0x%I64x",
                v24,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v130);
            goto LABEL_121;
          }
          v87 = (unsigned int)(*v126 + 4095) >> 12;
          *(_OWORD *)v128 = 0LL;
          v129 = 0;
          DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v128, v107, 0x1EFF0u, 0LL, 0LL, 0LL);
          if ( !v128[0] )
          {
            LODWORD(v24) = -1073741801;
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 10618;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to allocate DXGKVMB_COMMAND_SETEXISTINGSYSMEMPAGES",
              10618LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v88 = 0;
          LODWORD(VirtualAddress) = 0;
          for ( j = (__int64 *)((char *)*p_hSection + 48); v88 < v87; LODWORD(VirtualAddress) = v88 )
          {
            if ( (int)v24 < 0 )
            {
              break;
            }
            v90 = v128[0];
            v91 = (_QWORD *)((char *)v128[0] + 40);
            v92 = 15865;
            if ( v87 - v88 < 0x3DF9 )
            {
              v92 = v87 - v88;
            }
            v93 = v113[4];
            *(_QWORD *)v128[0] = 0LL;
            *((_DWORD *)v90 + 2) = a2;
            *((_BYTE *)v90 + 12) = 0;
            *((_DWORD *)v90 + 3) &= 0x1FFu;
            *((_QWORD *)v90 + 2) = 66LL;
            *((_DWORD *)v90 + 6) = a3;
            *((_DWORD *)v90 + 7) = v93;
            *((_DWORD *)v90 + 8) = v92;
            *((_DWORD *)v90 + 9) = v88;
            if ( v92 )
            {
              v94 = v92;
              do
              {
                v95 = *j++;
                *v91++ = v95;
                --v94;
              }
              while ( v94 );
            }
            v96 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
                    (struct _KTHREAD **)v107,
                    (unsigned __int8 *)v128[1],
                    v128[0],
                    v129);
            v24 = v96;
            if ( v96 < 0 )
            {
              WdLogSingleEntry1(2LL, v96);
              WdLogGlobalForLineNumber = 10639;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"DXGKVMB_COMMAND_SETEXISTINGSYSMEMPAGES failed: 0x%I64x",
                v24,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v88 = v92 + (_DWORD)VirtualAddress;
          }
          DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v128);
        }
        else
        {
          WdLogSingleEntry1(2LL, (int)v24);
          WdLogGlobalForLineNumber = 10588;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to allocate existing sysmem Gpadl: 0x%I64x",
            (int)v24,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v84 = a2;
        v85 = a3;
        v80 = (struct _KTHREAD **)v107;
LABEL_121:
        if ( a11 )
        {
          v134 = 0LL;
          v135 = 0;
          DXGVMBUSMESSAGE::InitializeMessage(
            (DXGVMBUSMESSAGE *)&v134,
            (struct DXG_VMBUS_CHANNEL_BASE *)v80,
            0x30u,
            0LL,
            0LL,
            0LL);
          v97 = v134;
          if ( (_QWORD)v134 )
          {
            *(_QWORD *)v134 = 0LL;
            *(_BYTE *)(v97 + 12) = 0;
            *(_DWORD *)(v97 + 12) &= 0x1FFu;
            *(_QWORD *)(v97 + 16) = 11LL;
            *(_DWORD *)(v97 + 8) = v84;
            *(_DWORD *)(v97 + 24) = v85;
            *(_DWORD *)(v97 + 36) = 1;
            *(_DWORD *)(v97 + 40) = v115[4];
            *(_DWORD *)(v97 + 32) = 3;
            LODWORD(v106) = 24;
            v98 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
                    v80,
                    (struct DXGVMBUSMESSAGE *)&v134,
                    v136,
                    (unsigned int *)&v106);
            LODWORD(v24) = v98;
            if ( v98 >= 0 )
            {
              LODWORD(v24) = v137;
            }
            else
            {
              v99 = v98;
              WdLogSingleEntry1(2LL, v98);
              WdLogGlobalForLineNumber = 10674;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"VmBusSendMakeResident failed: 0x%I64x",
                v99,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          else
          {
            WdLogSingleEntry0(6LL);
            WdLogGlobalForLineNumber = 10658;
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Failed to allocate storage for input buffer to MakeResident",
              10658LL,
              0LL,
              0LL,
              0LL,
              0LL);
            LODWORD(v24) = -1073741801;
          }
          DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v134);
        }
        p_hAllocation = &v108->hAllocation;
        v49 = v119;
        v42 = v101;
        i = v103;
        goto LABEL_129;
      }
      VirtualAddress = 0LL;
      p_hSection = &v108->hSection;
      v125 = (union _D3DDDI_ALLOCATIONINFO2::$332422D50CC5DC1C38BC4DCC57A4E2CB *)&v108->hSection;
      if ( (v52 & 0x20000) != 0 )
      {
        Object = 0LL;
        v60 = ObReferenceObjectByHandle(*p_hSection, 0x20000u, MmSectionObjectType, 1, &Object, 0LL);
        v24 = v60;
        v106 = Object;
        if ( v60 >= 0 )
        {
          v120 = 0LL;
          v117 = *((_QWORD *)v54 + 4);
          v63 = v117;
          CurrentProcess = PsGetCurrentProcess(v62, v61);
          VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v66, v65);
          v68 = CurrentProcess;
          v69 = v106;
          LODWORD(v24) = (*((__int64 (__fastcall **)(PVOID, __int64, PVOID *, _QWORD, __int64, _MDL **, __int64 *, int, _DWORD, int))VirtualMemoryInterface
                          + 3))(
                           v106,
                           v68,
                           &VirtualAddress,
                           0LL,
                           v63,
                           &v120,
                           &v117,
                           2,
                           0,
                           4);
          if ( (int)v24 >= 0 )
          {
            v70 = 1;
            goto LABEL_90;
          }
          WdLogSingleEntry1(2LL, v117);
          WdLogGlobalForLineNumber = 10529;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to map allocation view. Size: 0x%I64x",
            v117,
            0LL,
            0LL,
            0LL,
            0LL);
          ObfDereferenceObject(v69);
        }
        else
        {
          WdLogSingleEntry2(2LL, (__int64)*p_hSection, v60);
          WdLogGlobalForLineNumber = 10510;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to take a reference on hSection:0x%I64x, returning 0x%I64x",
            (__int64)*p_hSection,
            v24,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        v106 = 0LL;
        VirtualAddress = *p_hSection;
      }
      v70 = 0;
LABEL_90:
      if ( (int)v24 >= 0 )
      {
        if ( (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1760) & 1) != 0 )
        {
          Mdl = IoAllocateMdl(VirtualAddress, v55, 0, 0, 0LL);
          v120 = Mdl;
          if ( Mdl )
          {
            v79 = v115;
            v115[6] &= ~0x200000u;
            MmProbeAndLockPages(Mdl, 0, (*(_DWORD *)p_Flags & 0x80u) == 0 ? IoModifyAccess : IoReadAccess);
            v79[6] |= 0x200000u;
          }
          else
          {
            LODWORD(v24) = -1073741801;
            WdLogSingleEntry1(2LL, -1073741801LL);
            WdLogGlobalForLineNumber = 10557;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to allocate MDL for sysmem: 0x%I64x",
              -1073741801LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v72 = v106;
          *p_hSection = Mdl;
          goto LABEL_94;
        }
        v71 = DXGGLOBAL::GetGlobal();
        LODWORD(v24) = DXG_GUEST_GLOBAL_VMBUS::CreateGpadlFromBuffer(
                         *((struct _KTHREAD ***)v71 + 212),
                         VirtualAddress,
                         v55,
                         v113 + 7);
      }
      v72 = v106;
LABEL_94:
      if ( v70 )
      {
        v73 = VirtualAddress;
        v74 = PsGetCurrentProcess(v53, v52);
        v77 = DxgkGetVirtualMemoryInterface(v76, v75);
        (*((void (__fastcall **)(__int64, PVOID))v77 + 4))(v74, v73);
        ObfDereferenceObject(v72);
      }
      v54 = v113;
      goto LABEL_97;
    }
  }
  v25 = v109;
LABEL_134:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v25);
  if ( (int)v24 < 0 )
  {
    WdLogSingleEntry1(2LL, (int)v24);
    WdLogGlobalForLineNumber = 10707;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSendCreateAllocation failed: 0x%I64x",
      (int)v24,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v132);
  return (unsigned int)v24;
}
