/*
 * XREFs of MiAllocateVirtualMemory
 * Callers:
 *     MmAllocateUserStack
 *     MmAllocateVirtualMemory
 *     MmCommitDecommitSecuredMemory
 *     MmStoreAllocateVirtualMemory
 *     NtAllocateVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     EtwTiLogAllocExecVm
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAllowProtectionChange
 *     MiCheckSecuredVad
 *     MiCommitEnclavePages
 *     MiCommitExistingVad
 *     MiCommitFileBackedSection
 *     MiCommitPagefileBackedSection
 *     MiCommitVadMetadataBits
 *     MiGetControlAreaPartition
 *     MiGetProcessPartition
 *     MiGetVadPageSize
 *     MiLocateLockedVadEvent
 *     MiLogMemResetInfo
 *     MiMakeProtectionMask
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiReserveUserMemory
 *     MiResetVirtualMemory
 *     MiUnlockAndDereferenceVad
 *     MiVadSupportsPrivateCommit
 *     MiValidateVadMetadataFlags
 *     MmProtectVirtualMemory
 *     PerfInfoLogVirtualAlloc
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MiAllocateVirtualMemory(
        __int64 a1,
        unsigned __int64 a2,
        ULONG_PTR a3,
        __int64 a4,
        unsigned __int64 *a5)
{
  unsigned __int64 v5; // r15
  __int64 v7; // r13
  unsigned int v9; // edi
  __int64 v10; // r12
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  _KPROCESS *v15; // rcx
  int v16; // r9d
  __int64 v17; // r10
  int v18; // r8d
  int v19; // eax
  __int16 v20; // r12
  int v21; // eax
  char v22; // bl
  int v23; // eax
  unsigned __int64 v25; // r10
  unsigned int VadFlags; // ebx
  unsigned __int64 v27; // r10
  int v28; // r13d
  unsigned __int64 v29; // r10
  int v30; // r11d
  int v31; // r9d
  unsigned int v32; // r8d
  int v33; // ecx
  __int64 v34; // r12
  int v35; // eax
  unsigned int v36; // r9d
  __int64 v37; // r8
  bool v38; // zf
  __int64 v39; // rbx
  __int64 v40; // rcx
  int v41; // eax
  unsigned int v42; // r8d
  int v43; // r8d
  unsigned int v44; // edx
  int v45; // r8d
  int v46; // eax
  int v47; // edx
  int v48; // ecx
  __int64 VadPageSize; // rax
  __int64 v50; // rdx
  __int64 v51; // [rsp+20h] [rbp-91h]
  __int64 v52; // [rsp+20h] [rbp-91h]
  __int64 v53; // [rsp+28h] [rbp-89h]
  int v54; // [rsp+28h] [rbp-89h]
  char v55; // [rsp+30h] [rbp-81h]
  int v56; // [rsp+50h] [rbp-61h] BYREF
  _WORD v57[2]; // [rsp+54h] [rbp-5Dh] BYREF
  unsigned int ProtectionMask; // [rsp+58h] [rbp-59h]
  __int64 v59; // [rsp+60h] [rbp-51h] BYREF
  unsigned __int64 v60; // [rsp+68h] [rbp-49h] BYREF
  int v61; // [rsp+70h] [rbp-41h] BYREF
  __int64 v62; // [rsp+78h] [rbp-39h] BYREF
  unsigned __int64 *v63; // [rsp+80h] [rbp-31h]
  unsigned __int64 v64[2]; // [rsp+88h] [rbp-29h] BYREF
  _OWORD v65[3]; // [rsp+98h] [rbp-19h] BYREF

  v5 = 0LL;
  v59 = a4;
  v62 = a2;
  v63 = a5;
  v7 = a2;
  *a5 = 0LL;
  v56 = 0;
  v61 = 0;
  v60 = 0LL;
  memset(v65, 0, sizeof(v65));
  if ( a2 >= 2 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 4LL) & 0x20) != 0 )
    {
      LOBYTE(v9) = 0;
      if ( (*(_BYTE *)(a1 + 112) & 0x10) == 0 || (*(_DWORD *)(a1 + 40) & 0x20400000) != 0x20000000 )
      {
        goto LABEL_54;
      }
    }
    if ( *(_QWORD *)a2 == MiGetProcessPartition(*(_QWORD *)(a1 + 88)) )
    {
      v7 = 0LL;
    }
    v62 = v7;
  }
  v9 = 2;
  v10 = *(_QWORD *)(a1 + 24);
  v11 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1 + 1LL;
  if ( v11 != v10 )
  {
    v9 = 0;
  }
  ProtectionMask = MiMakeProtectionMask(*(_DWORD *)(a1 + 44));
  if ( ProtectionMask == -1 )
  {
    v56 = -1073741755;
    goto LABEL_26;
  }
  v15 = *(_KPROCESS **)(a1 + 88);
  if ( *(_KPROCESS **)(a1 + 96) != v15 )
  {
    KiStackAttachProcess(v15, 0, (__int64)v65);
    v9 = 3;
    v14 = 541065216LL;
    if ( v11 != v10 )
    {
      v9 = 1;
    }
  }
  v56 = MiValidateVadMetadataFlags(a1, v12, v13, v14);
  if ( v56 < 0 )
  {
LABEL_26:
    if ( !a3 )
    {
      goto LABEL_27;
    }
    goto LABEL_61;
  }
  if ( (*(_DWORD *)(a1 + 60) & 0x4000000) != 0 && v9 < 2
    || (v18 = *(_DWORD *)(a1 + 40), (v18 & 0x40000000) != 0) && !*(_QWORD *)(*(_QWORD *)(a1 + 88) + 1600LL) )
  {
LABEL_54:
    v56 = -1073741811;
    goto LABEL_26;
  }
  v19 = *(_DWORD *)(a1 + 112);
  if ( (v19 & 0x1A) != 0 )
  {
    if ( (v19 & 2) != 0 )
    {
      v50 = 0xFFFFLL;
    }
    else if ( (v19 & 8) != 0 )
    {
      v50 = 0x1FFFFFLL;
    }
    else
    {
      v50 = (v19 & 0x10) != 0 ? 0x3FFFFFFFLL : -1LL;
    }
    if ( (v50 & *(_QWORD *)a1) != 0 || ((v17 + *(_QWORD *)(a1 + 8)) & v50) != 0 )
    {
      goto LABEL_54;
    }
    if ( (v16 & v18) != 0x400000 )
    {
      goto LABEL_13;
    }
  }
  else if ( (v16 & v18) == 0x20000000 )
  {
LABEL_13:
    v9 |= 0x10u;
  }
  if ( v9 >= 0x10 && !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, *(_BYTE *)(a1 + 53)) )
  {
    v56 = -1073741727;
    goto LABEL_26;
  }
  v20 = *(_WORD *)MiGetProcessPartition(*(_QWORD *)(a1 + 88));
  v21 = *(_DWORD *)(a1 + 40);
  v57[0] = v20;
  if ( (v21 & 0x2000) != 0 )
  {
    v22 = ProtectionMask;
    v23 = MiReserveUserMemory(a1, v7, ProtectionMask, &v60, v57);
    v5 = v60;
    v56 = v23;
    if ( v23 < 0 )
    {
      goto LABEL_26;
    }
    goto LABEL_17;
  }
  if ( (v21 & 0x40000000) != 0 || *(_QWORD *)(a1 + 72) )
  {
    goto LABEL_54;
  }
  v25 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)a1;
  v60 = v25;
  if ( !a3 )
  {
    a3 = MiObtainReferencedVadEx(v5, 0, &v56);
    if ( !a3 )
    {
      if ( v56 == -1073741664 )
      {
        v56 = -1073741800;
      }
      goto LABEL_27;
    }
    v25 = v60;
  }
  if ( v25 >> 12 > (*(unsigned int *)(a3 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a3 + 33) << 32)) )
  {
    goto LABEL_88;
  }
  VadFlags = MiReadVadFlags(a3);
  v28 = VadFlags & 0x1C;
  *v63 = v5;
  if ( (VadFlags & 0x880000) == 0x880000 )
  {
    if ( v28 == 12 )
    {
      v22 = ProtectionMask;
      v56 = MiCommitEnclavePages(8912896LL, a3, v5, v27, *(_DWORD *)(a1 + 40), ProtectionMask);
      if ( v56 >= 0 )
      {
        MiUnlockAndDereferenceVad(a3);
        goto LABEL_18;
      }
      goto LABEL_61;
    }
    if ( (*(_DWORD *)(a1 + 60) & 0x10000000) == 0 )
    {
      v56 = -1073741664;
      goto LABEL_61;
    }
  }
  if ( !(unsigned int)MiVadSupportsPrivateCommit(a3) )
  {
    if ( (VadFlags & 0x80000) == 0 || (VadFlags & 0x200000) == 0 )
    {
      goto LABEL_88;
    }
    VadPageSize = MiGetVadPageSize(VadFlags);
    if ( (((VadPageSize << 12) - 1) & v5) != 0 || ((v29 + 1) & ((VadPageSize << 12) - 1)) != 0 )
    {
      goto LABEL_106;
    }
  }
  if ( (*(unsigned int *)(a3 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a3 + 34) << 32)) >= 0x7FFFFFFFDLL )
  {
LABEL_88:
    v56 = -1073741800;
    goto LABEL_61;
  }
  v31 = 256;
  if ( v28 != 16 )
  {
    v32 = ProtectionMask;
    goto LABEL_41;
  }
  *(_DWORD *)(a1 + 44) &= 0xFFFFF9FF;
  v44 = *(_DWORD *)(a1 + 44);
  if ( (VadFlags & 0x300) == 768 && (VadFlags & 0xE0) != 0 )
  {
    v44 |= 0x400u;
  }
  else
  {
    if ( (VadFlags & 0x300) != 0x100 )
    {
      goto LABEL_83;
    }
    v44 |= 0x200u;
  }
  *(_DWORD *)(a1 + 44) = v44;
LABEL_83:
  ProtectionMask = MiMakeProtectionMask(v44);
  v32 = ProtectionMask;
  if ( ProtectionMask == -1 )
  {
    goto LABEL_84;
  }
LABEL_41:
  if ( (*(_DWORD *)(a1 + 112) & v31) == 0 )
  {
    goto LABEL_42;
  }
  if ( (VadFlags & 0x8080000) != 0x8080000
    || (v30 & VadFlags) == v30
    || (VadFlags & 0x80000) == 0
    || (VadFlags & 0x1C) != 0
    || (VadFlags & 0x4000000) != 0 )
  {
LABEL_106:
    v56 = -1073741811;
    goto LABEL_61;
  }
  if ( (*(_DWORD *)(a1 + 44) & 0x600) != 0 )
  {
    goto LABEL_84;
  }
LABEL_42:
  v33 = *(_DWORD *)(a1 + 40);
  if ( (v33 & v30) != 0 )
  {
    v56 = MiResetVirtualMemory(*(_QWORD *)(a1 + 96), v5, v29, a3, v33, *(_BYTE *)(a1 + 53));
    if ( v56 < 0 )
    {
LABEL_27:
      if ( (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0
        && (*(_DWORD *)(a1 + 40) & 0x1000000) != 0
        && v56 == -1073740748 )
      {
        MiLogMemResetInfo(v5, *(_QWORD *)(a1 + 24), 0);
      }
      if ( (v9 & 1) != 0 )
      {
        KiUnstackDetachProcess((__int64)v65, 0);
      }
      return (unsigned int)v56;
    }
    goto LABEL_64;
  }
  if ( (v32 & 2) == 0 )
  {
    v34 = v59;
    goto LABEL_45;
  }
  v56 = MiAllowProtectionChange(*(_QWORD *)(a1 + 88), *(_QWORD *)(a1 + 96), a3, v32, v5, v29);
  if ( v56 < 0 )
  {
    goto LABEL_61;
  }
  if ( (VadFlags & 0x40) != 0 )
  {
    v46 = *(_DWORD *)(a1 + 120);
    if ( (v46 & 2) == 0 )
    {
      v46 &= ~1u;
      *(_DWORD *)(a1 + 120) = v46;
    }
    if ( (v46 & 8) == 0 )
    {
      *(_DWORD *)(a1 + 120) = v46 & 0xFFFFFFFB;
    }
  }
  v34 = v59;
  if ( *(_DWORD *)(a1 + 120) )
  {
    if ( (VadFlags & 2) != 0 )
    {
      v56 = MiCheckSecuredVad(a3, v5, *(_QWORD *)(a1 + 24), ProtectionMask, *(_BYTE *)(a1 + 53), v59);
      if ( v56 < 0 )
      {
        goto LABEL_61;
      }
      LOBYTE(v9) = v9 | 4;
    }
    v43 = *(_DWORD *)(a1 + 120);
    v64[1] = v60;
    v64[0] = v5;
    v56 = MiCommitVadMetadataBits(a3, v64, v43);
    if ( v56 >= 0 )
    {
      LOBYTE(v9) = v9 | 0x20;
      goto LABEL_80;
    }
LABEL_61:
    MiUnlockAndDereferenceVad(a3);
    goto LABEL_27;
  }
LABEL_80:
  v32 = ProtectionMask;
LABEL_45:
  v35 = *(_DWORD *)(a1 + 44);
  if ( (VadFlags & 0x80000) == 0 )
  {
    if ( (v35 & 0x600) != 0 )
    {
      goto LABEL_84;
    }
    v38 = (VadFlags & 2) == 0;
    v39 = v59;
    if ( !v38 && (v9 & 4) == 0 )
    {
      v56 = MiCheckSecuredVad(a3, v5, *(_QWORD *)(a1 + 24), v32, *(_BYTE *)(a1 + 53), v59);
      if ( v56 < 0 )
      {
        goto LABEL_61;
      }
    }
    v20 = *(_WORD *)MiGetControlAreaPartition(**(_QWORD **)(a3 + 80));
    v41 = *(_QWORD *)(v40 + 64) ? MiCommitFileBackedSection(a1, a3, v39) : MiCommitPagefileBackedSection(a1, a3);
    v56 = v41;
    if ( v41 < 0 )
    {
      goto LABEL_61;
    }
    MiUnlockAndDereferenceVad(a3);
LABEL_64:
    v22 = ProtectionMask;
    goto LABEL_18;
  }
  if ( (v35 & 0x88) != 0 || v28 == 16 && (v35 & 0xFFFFF9F9) != 0 )
  {
    goto LABEL_84;
  }
  if ( (VadFlags & 2) == 0 )
  {
    goto LABEL_49;
  }
  if ( MiLocateLockedVadEvent(a3, 0x40u) )
  {
LABEL_84:
    v56 = -1073741755;
    goto LABEL_61;
  }
  v56 = MiCheckSecuredVad(a3, v5, *(_QWORD *)(a1 + 24), v42, *(_BYTE *)(a1 + 53), v34);
  if ( v56 < 0 )
  {
    goto LABEL_61;
  }
LABEL_49:
  v36 = *(_DWORD *)(a1 + 44);
  v37 = *(_QWORD *)(a1 + 24);
  v55 = *(_BYTE *)(a1 + 52);
  v54 = *(_DWORD *)(a1 + 48);
  v52 = *(_QWORD *)(a1 + 112);
  v61 = 0;
  v56 = MiCommitExistingVad(a3, v5, v37, v36, v52, v54, v55, v62, (__int64)&v61, v57);
  if ( v56 < 0 )
  {
    goto LABEL_61;
  }
  MiUnlockAndDereferenceVad(a3);
  if ( v61 )
  {
    v47 = *(_DWORD *)(a1 + 44);
    v62 = *(_QWORD *)(a1 + 24);
    v48 = v47 | 0x40000000;
    LODWORD(v59) = 0;
    v60 = v5;
    if ( (v9 & 0x20) == 0 )
    {
      v48 = v47;
    }
    MmProtectVirtualMemory(*(_QWORD *)(a1 + 96), *(_QWORD *)(a1 + 88), &v60, &v62, v48, &v59);
  }
  v22 = ProtectionMask;
LABEL_17:
  v20 = v57[0];
LABEL_18:
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
  {
    v45 = *(_DWORD *)(a1 + 40);
    if ( (v45 & 0x3000) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 60) & 1) != 0 )
      {
        v45 = 0x2000;
      }
      PerfInfoLogVirtualAlloc(v5, *(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 88), v45, v20, v20);
    }
    else if ( (v45 & 0x1080000) != 0 )
    {
      MiLogMemResetInfo(v5, *(_QWORD *)(a1 + 24), v45);
    }
  }
  if ( (v9 & 1) != 0 )
  {
    KiUnstackDetachProcess((__int64)v65, 0);
  }
  if ( (v22 & 2) != 0 )
  {
    LODWORD(v53) = *(_DWORD *)(a1 + 44);
    LODWORD(v51) = *(_DWORD *)(a1 + 40);
    EtwTiLogAllocExecVm(*(_QWORD *)(a1 + 88), *(_BYTE *)(a1 + 53), v5, *(_QWORD *)(a1 + 32), v51, v53);
  }
  *v63 = v5;
  return (unsigned int)v56;
}
