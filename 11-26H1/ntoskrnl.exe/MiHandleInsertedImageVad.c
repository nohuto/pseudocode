/*
 * XREFs of MiHandleInsertedImageVad
 * Callers:
 *     MiMapViewOfImageSection
 * Callees:
 *     ExAllocatePoolMm
 *     MiAdvanceVadHint
 *     MiCommitVadMetadataBits
 *     MiDoesImageContainFunctionOverrideFixups
 *     MiInsertVadEvent
 *     MiLoadUserSymbols
 *     MiLocateExclusiveSecure
 *     MiLockVad
 *     MiLogMapFileEvent
 *     MiMapImageScpCfgPages
 *     MiMapUserLargePages
 *     MiReadVadFlags
 *     MiReadVadFlags2
 *     MiReferenceControlAreaFile
 *     MiReferenceVad
 *     MiRemoveVadEvent
 *     MiSecureVad
 *     MiSoftFaultMappedView
 *     MiUnlockVad
 *     MiUnmapVad
 *     MiUpdatePrivateDemandZeroView
 *     MiWriteSecureFlags
 *     MmGetCurrentProcessorColor
 *     MmUnsecureVirtualMemory
 *     ObfDereferenceObjectWithTag
 *     PsCallImageNotifyRoutines
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiHandleInsertedImageVad(__int64 a1)
{
  __int64 v1; // r14
  ULONG_PTR v2; // rsi
  __int64 v4; // rax
  __int64 v5; // r13
  struct _KTHREAD *CurrentThread; // r12
  bool v7; // zf
  __int64 v8; // r15
  __int64 v9; // rbx
  char VadFlags2; // al
  __int64 v11; // r9
  char v12; // bl
  int v13; // ecx
  char v14; // al
  __int64 v15; // rbx
  int v17; // ecx
  int v18; // ecx
  unsigned __int64 v19; // rax
  int v20; // r8d
  int v21; // ebx
  int v22; // eax
  __int64 v23; // rcx
  int CurrentProcessorColor; // eax
  _WORD *PoolMm; // rax
  __int64 v26; // rcx
  _KPROCESS *Process; // rdx
  __int64 v28; // rax
  unsigned __int64 v29; // rdx
  _QWORD *v30; // rax
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // r9d
  __int16 v34; // cx
  unsigned __int16 *Object; // [rsp+30h] [rbp-48h]
  __int128 v36; // [rsp+38h] [rbp-40h] BYREF
  __int128 v37; // [rsp+48h] [rbp-30h]
  __int128 v38; // [rsp+58h] [rbp-20h]
  __int64 v39; // [rsp+68h] [rbp-10h]
  __int64 v40; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v41; // [rsp+C8h] [rbp+50h]
  unsigned int v42; // [rsp+D0h] [rbp+58h]
  unsigned int v43; // [rsp+D8h] [rbp+60h]

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_QWORD *)a1;
  v39 = 0LL;
  v4 = *(_QWORD *)(a1 + 32);
  v36 = 0LL;
  v40 = v4;
  v37 = 0LL;
  v38 = 0LL;
  v5 = *(_QWORD *)v4;
  CurrentThread = KeGetCurrentThread();
  v7 = *(_QWORD *)(a1 + 88) == 0x200000LL;
  v8 = *(_QWORD *)(v1 + 88);
  v9 = *(_QWORD *)(*(_QWORD *)v4 + 56LL);
  v41 = v9;
  Object = 0LL;
  if ( v7 )
  {
    MiLockVad((__int64)CurrentThread, v2);
    v21 = MiMapUserLargePages(v2, 0, 0, 0LL);
    if ( v21 < 0 )
    {
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v8);
      *(_DWORD *)(a1 + 56) &= ~0x20u;
      goto LABEL_51;
    }
    MiUnlockVad((__int64)CurrentThread, v2);
    v9 = v41;
  }
  if ( *(_QWORD *)(a1 + 112) )
  {
    MiAdvanceVadHint(
      *(unsigned int *)(v2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 32) << 32),
      *(unsigned int *)(v2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 33) << 32),
      *(_QWORD **)(a1 + 112));
  }
  *(_QWORD *)(a1 + 72) += *(_QWORD *)(a1 + 104) << 16;
  if ( *(_BYTE *)(v9 + 50) && *(_WORD *)(a1 + 98) != *(_WORD *)(a1 + 96) )
  {
    v17 = *(_DWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 56) = v17 | 0x2000;
    if ( *(_QWORD *)(v8 + 784) && *(_WORD *)(v9 + 48) == 0x8664 )
    {
      *(_DWORD *)(a1 + 56) = v17 & 0xFFFFDFFF;
    }
    else
    {
      *(_DWORD *)(a1 + 52) = 1073741838;
    }
  }
  if ( (PerfGlobalGroupMask & 0x8000) != 0 )
  {
    MiLogMapFileEvent(v2, 0x425u);
  }
  VadFlags2 = MiReadVadFlags2(v2);
  v11 = v40;
  v12 = VadFlags2;
  if ( (VadFlags2 & 0x20) != 0 && (unsigned int)MiDoesImageContainFunctionOverrideFixups(v40) )
  {
    MiMapImageScpCfgPages(v8, v2);
    v11 = v40;
  }
  if ( (v12 & 0x10) != 0 )
  {
    *(_DWORD *)(a1 + 56) |= 0x40u;
  }
  v13 = *(_DWORD *)(a1 + 56);
  if ( (v13 & 0x800) == 0 )
  {
    if ( (NtGlobalFlag & 0x40000) != 0 )
    {
      v31 = (unsigned int)(*(_DWORD *)(a1 + 52) - 1073741827);
      if ( (unsigned int)v31 > 0x33 || (v32 = 0x8000000000801LL, !_bittest64(&v32, v31)) )
      {
        if ( ((__int64)CurrentThread[1].Queue & 0x20) == 0 )
        {
          v34 = *(_WORD *)(v5 + 12);
          if ( (v34 & 0x800) == 0 && (*(_BYTE *)(v5 + 14) & 0x20) != 0 )
          {
            *(_WORD *)(v5 + 12) = v34 | 0x800;
            MiLoadUserSymbols(v11, *(_QWORD *)(a1 + 72), v8);
          }
        }
      }
    }
    v14 = MiReadVadFlags2(v2);
    v13 = *(_DWORD *)(a1 + 56);
    if ( (v13 & 0x1000) != 0 )
    {
      DWORD2(v36) = 3;
      if ( (v14 & 8) != 0 )
      {
        v18 = DWORD2(v36);
      }
      else
      {
        v22 = DWORD2(v36) ^ (WORD4(v36) ^ (unsigned __int16)(*(unsigned __int8 *)(v5 + 15) << 12)) & 0xF000;
        v18 = v22 ^ (v22 ^ (*(unsigned __int8 *)(v5 + 15) << 12)) & 0x70000;
      }
      DWORD2(v36) = v18 ^ (v18 ^ (*(_DWORD *)(a1 + 56) >> 2)) & 0x800;
      *(_QWORD *)&v37 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)&v38 = *(_QWORD *)(v1 + 24);
      if ( *(_QWORD *)(v1 + 24) != _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 24), -1LL, -1LL) )
      {
        DWORD2(v36) |= 0x80000u;
      }
      DWORD2(v37) = 0;
      DWORD2(v38) = 0;
      v19 = MiReferenceControlAreaFile(v40);
      *(_DWORD *)(a1 + 56) |= 0x40u;
      v13 = *(_DWORD *)(a1 + 56);
      Object = (unsigned __int16 *)v19;
    }
    if ( *(_DWORD *)(v1 + 120) || *(_QWORD *)(v1 + 72) || (*(_DWORD *)(v1 + 60) & 2) != 0 )
    {
      v13 |= 0x40u;
      *(_DWORD *)(a1 + 56) = v13;
    }
  }
  if ( (v13 & 0x40) == 0 )
  {
    goto LABEL_27;
  }
  MiLockVad((__int64)CurrentThread, v2);
  UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v8);
  *(_DWORD *)(a1 + 56) &= ~0x20u;
  if ( (MiReadVadFlags2(v2) & 0x10) != 0 )
  {
    MiUpdatePrivateDemandZeroView(v8, v2, 1);
    MiRemoveVadEvent(v2, (unsigned __int64 *)(a1 + 128));
    *(_DWORD *)(a1 + 56) &= ~0x80u;
  }
  if ( (*(_DWORD *)(a1 + 56) & 0x800) == 0 )
  {
    v20 = *(_DWORD *)(v1 + 120);
    if ( v20 )
    {
      v21 = MiCommitVadMetadataBits(v2, 0LL, v20);
      if ( v21 < 0 )
      {
        goto LABEL_51;
      }
    }
  }
  v15 = 0LL;
  v40 = 0LL;
  if ( *(_QWORD *)(v1 + 72) )
  {
    v33 = *(_DWORD *)(v1 + 64);
    if ( v33 != 4 && (unsigned int)(v33 - 1) > 1 && v33 != -2147483647 )
    {
      v21 = -1073741755;
      goto LABEL_51;
    }
    v21 = MiSecureVad(v2, *(_QWORD *)(a1 + 72), *(_QWORD *)(v1 + 24), v33, 0, &v40);
    if ( v21 < 0 )
    {
      goto LABEL_51;
    }
    v15 = v40;
    **(_QWORD **)(v1 + 72) = qword_140E2DA00 ^ v40;
  }
  if ( (*(_DWORD *)(a1 + 56) & 0x1000) == 0 )
  {
LABEL_21:
    if ( (*(_DWORD *)(v1 + 60) & 2) != 0 )
    {
      MiSoftFaultMappedView(v2);
    }
    MiUnlockVad((__int64)CurrentThread, v2);
    if ( (*(_DWORD *)(a1 + 56) & 0x1000) != 0 )
    {
      PsCallImageNotifyRoutines(Object + 44, v8, (__int64)&v36, (__int64)Object);
      ObfDereferenceObjectWithTag(Object, 'cSmM');
    }
    if ( v15 )
    {
      MmUnsecureVirtualMemory((HANDLE)(qword_140E2DA00 ^ v15));
    }
LABEL_27:
    if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
    {
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v8);
      *(_DWORD *)(a1 + 56) &= ~0x20u;
    }
    return *(unsigned int *)(a1 + 52);
  }
  v42 = *(_DWORD *)(v2 + 28);
  LOBYTE(v40) = *(_BYTE *)(v2 + 33);
  v43 = *(_DWORD *)(v2 + 24);
  LOBYTE(v41) = *(_BYTE *)(v2 + 32);
  if ( (MiReadVadFlags(v2) & 2) == 0 || !MiLocateExclusiveSecure(v23) )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(v23);
    PoolMm = ExAllocatePoolMm(64LL, 104LL, 1699966285LL, CurrentProcessorColor | 0x80000000);
    v15 = (__int64)PoolMm;
    if ( PoolMm )
    {
      v26 = (unsigned __int8)v40;
      PoolMm[4] = 2;
      Process = KeGetCurrentThread()->ApcState.Process;
      *((_BYTE *)PoolMm + 11) = (unsigned __int8)Process >> 4;
      v28 = v42;
      *(_QWORD *)(v15 + 40) = Process;
      v29 = (v43 | ((unsigned __int64)(unsigned __int8)v41 << 32)) << 12;
      *(_QWORD *)(v15 + 32) = ((v28 | (v26 << 32)) << 12) | 0xFFF;
      *(_QWORD *)(v15 + 48) = v2;
      MiWriteSecureFlags((_QWORD *)(v15 + 24), v29 | 0xC);
      MiInsertVadEvent(v2, v15, 1);
      goto LABEL_21;
    }
  }
  v21 = -1073741670;
LABEL_51:
  MiReferenceVad(v2);
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'cSmM');
  }
  MiUnmapVad(v2, 0LL, 0);
  v30 = *(_QWORD **)(v1 + 72);
  if ( v30 )
  {
    *v30 = 0LL;
  }
  return (unsigned int)v21;
}
