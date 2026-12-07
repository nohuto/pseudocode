/*
 * XREFs of MiGetPageProtection
 * Callers:
 *     MiCommitVadFillPageTables
 *     MiProtectInitialVaAttributes
 *     MiQueryAddressState
 * Callees:
 *     MiCaptureProtectionFromLockedProto
 *     MiGetCachedMemoryPartitionSource
 *     MiGetImageProtoProtection
 *     MiGetPfnProtection
 *     MiGetProtectionFromPte
 *     MiGetProtoPteAddress
 *     MiGetPrototypePteDirect
 *     MiGetValidAwePartitionId
 *     MiGetValidAweProtection
 *     MiIsPartitionCachingMemory
 *     MiIsPrototypePteVadLookup
 *     MiLocateCloneAddress
 *     MiLockTransitionLeafPageEx
 *     MiRotatedToFrameBuffer
 *     MiTryLockProtoPoolPageAtDpc
 *     MiUnlockProtoPoolPage
 *     MiVadExtentCommitted
 */

ULONG_PTR __fastcall MiGetPageProtection(ULONG_PTR BugCheckParameter2, unsigned __int64 a2, __int64 **a3, _WORD *a4)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rbx
  int v6; // r12d
  unsigned __int64 v11; // rax
  __int64 v12; // r13
  __int64 v13; // rcx
  __int64 v14; // r15
  int v16; // eax
  _WORD *v17; // r9
  unsigned __int64 v18; // rsi
  __int64 *ProtoPteAddress; // rdi
  __int64 v20; // rdi
  __int64 v21; // rax
  __int16 ValidAwePartitionId; // ax
  __int16 *v23; // r9
  unsigned __int64 *PrototypePteDirect; // r15
  int v25; // eax
  _KPROCESS *Process; // rcx
  _QWORD *CloneAddress; // rax
  _WORD *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r9
  _WORD *CachedMemoryPartitionSource; // r10
  unsigned __int64 v32; // rbx
  unsigned int v33; // edx
  unsigned int v34; // edi
  __int64 v35; // [rsp+70h] [rbp+8h] BYREF
  __int64 v36; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_DWORD *)(BugCheckParameter2 + 48);
  *a4 = 0;
  v5 = *(_QWORD *)a2;
  v6 = v4 & 0x1C;
  v36 = 0LL;
  v35 = 0LL;
  *a3 = 0LL;
  if ( v6 == 12 && (v4 & 0x880000) != 0x880000 )
  {
    ValidAwePartitionId = MiGetValidAwePartitionId(v5);
    *v23 = ValidAwePartitionId;
    return MiGetValidAweProtection(BugCheckParameter2, v5);
  }
  if ( (v5 & 1) != 0 )
  {
    v11 = (v5 >> 12) & 0xFFFFFFFFFFLL;
    v12 = 6 * v11;
    v13 = 0xFFFFDE0000000000uLL;
    v14 = 48 * v11 - 0x220000000000LL;
    if ( v6 == 4 )
    {
      if ( v11 <= qword_140E2DB60 && ((*(_QWORD *)(48 * v11 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        *a4 = (*(_QWORD *)(v14 + 40) >> 43) & 0x3FF;
      }
      v34 = (v4 >> 5) & 0x1F;
      if ( (v5 & 0x18) == 8 )
      {
        v34 |= 0x18u;
      }
      else if ( (v5 & 0x10) != 0 )
      {
        v34 |= 8u;
      }
      return v34;
    }
    else if ( v6 == 16 && MiRotatedToFrameBuffer(a2) )
    {
      v32 = v5 & 0x800;
      v33 = (unsigned int)v32 != 0LL ? 4 : 1;
      if ( (v4 & 0x300) == 768 && (v4 & 0xE0) != 0 )
      {
        return v32 != 0 ? 28 : 25;
      }
      else if ( (v4 & 0x300) == 0x100 )
      {
        return v32 != 0 ? 12 : 9;
      }
      return v33;
    }
    else
    {
      *a4 = (*(_QWORD *)(v14 + 40) >> 43) & 0x3FF;
      if ( (*(_QWORD *)(v14 + 40) & 0x10000000000LL) != 0 )
      {
        return MiGetProtectionFromPte(BugCheckParameter2, v5);
      }
      else if ( *(__int64 *)(v14 + 40) < 0 )
      {
        return MiGetPfnProtection(v13, (__int64)(a2 << 25) >> 16, v14);
      }
      else
      {
        return (*(_DWORD *)(8 * v12 - 0x21FFFFFFFFF0LL) >> 5) & 0x1F;
      }
    }
  }
  if ( (v5 & 0x400) == 0 )
  {
    if ( (v5 & 0x800) != 0 && (v21 = MiLockTransitionLeafPageEx(a2, 0LL, 2LL)) != 0 )
    {
      if ( (unsigned int)MiIsPartitionCachingMemory(*((_QWORD *)qword_140E2EF88
                                                    + ((*(_QWORD *)(v21 + 40) >> 43) & 0x3FFLL))) )
      {
        CachedMemoryPartitionSource = (_WORD *)MiGetCachedMemoryPartitionSource(
                                                 v29,
                                                 (__int64)CachedMemoryPartitionSource);
      }
      *a4 = *CachedMemoryPartitionSource;
      _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    else
    {
      *a4 = **((_WORD **)qword_140E2EF88 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
    }
    LODWORD(v5) = (v5 >> 5) & 0x1F;
    return (unsigned int)v5;
  }
  LOBYTE(v16) = MiIsPrototypePteVadLookup(v5);
  if ( v16 )
  {
    v5 = (v5 >> 5) & 0x1F;
    if ( (v4 & 0x80000) == 0 )
    {
      v18 = (__int64)(a2 << 25) >> 16;
      *v17 = **((_WORD **)qword_140E2EF88 + (*(_DWORD *)(**(_QWORD **)(BugCheckParameter2 + 80) + 60LL) & 0x3FF));
      ProtoPteAddress = (__int64 *)MiGetProtoPteAddress(BugCheckParameter2, v18 >> 12, 12, &v35);
      if ( !ProtoPteAddress || !MiVadExtentCommitted(BugCheckParameter2, v18) )
      {
        goto LABEL_16;
      }
      if ( *(_QWORD *)(*(_QWORD *)v35 + 64LL) || (*(_DWORD *)(*(_QWORD *)v35 + 56LL) & 0x2000) != 0 )
      {
        return (unsigned int)v5;
      }
      if ( (int)MiTryLockProtoPoolPageAtDpc((ULONG_PTR)ProtoPteAddress, v35, &v36, 0LL) < 0 )
      {
        *a3 = ProtoPteAddress;
        LODWORD(v5) = 256;
        return (unsigned int)v5;
      }
      v20 = *ProtoPteAddress;
      MiUnlockProtoPoolPage(v36, 0x11u);
      if ( !v20 )
      {
LABEL_16:
        LODWORD(v5) = 0;
      }
    }
    return (unsigned int)v5;
  }
  PrototypePteDirect = (unsigned __int64 *)MiGetPrototypePteDirect(v5);
  LOBYTE(v25) = MiIsPrototypePteVadLookup(v5);
  if ( !v25 && (v5 & 0x800) != 0 )
  {
    v28 = **(_WORD ***)(((unsigned __int64)(PrototypePteDirect - 4) & 0xFFFFFFFFFFFFF000uLL) + 0x10);
    goto LABEL_36;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( Process[1].IdealProcessorAssignmentBlock )
  {
    CloneAddress = MiLocateCloneAddress((__int64)Process, (unsigned __int64)PrototypePteDirect);
    if ( CloneAddress )
    {
      v28 = *(_WORD **)(CloneAddress[7] + 24LL);
LABEL_36:
      *a4 = *v28;
      return (unsigned int)MmMakeProtectNotWriteCopy[(unsigned int)MiCaptureProtectionFromLockedProto(PrototypePteDirect)];
    }
  }
  if ( v6 != 8 || (v4 & 0x3E0) != 0xE0 )
  {
    KeBugCheckEx(0x1Au, 0x41202uLL, a2, v5, BugCheckParameter2);
  }
  *a4 = **((_WORD **)qword_140E2EF88 + (*(_DWORD *)(**(_QWORD **)(BugCheckParameter2 + 80) + 60LL) & 0x3FF));
  return MiGetImageProtoProtection(BugCheckParameter2, (unsigned __int64)PrototypePteDirect, 1023LL);
}
