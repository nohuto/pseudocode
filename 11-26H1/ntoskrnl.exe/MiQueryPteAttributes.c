/*
 * XREFs of MiQueryPteAttributes
 * Callers:
 *     MiGetWorkingSetInfoList
 * Callees:
 *     MiGetPfnSlabType
 *     MiGetProtoPteAddress
 *     MiGetPrototypePteDirect
 *     MiInvalidPteConforms
 *     MiIsDecayPfn
 *     MiIsLazyStampedPte
 *     MiIsPageOnBadList
 *     MiIsPrototypePteVadLookup
 *     MiLockLeafPage
 *     MiLockProtoPoolPage
 *     MiLockTransitionLeafPageEx
 *     MiPageToNode
 *     MiPteHasShadow
 *     MiQueryPfn
 *     MiQueryPteAddResidentAttributes
 *     MiReadPteShadow
 *     MiRotatedToFrameBuffer
 *     MiUnlockPageTableInternal
 *     MiUnlockProtoPoolPage
 *     MiUnlockWorkingSetShared
 *     MmAccessFault
 */

__int64 __fastcall MiQueryPteAttributes(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v7; // rbp
  int v8; // r15d
  _KPROCESS *v10; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v12; // rdx
  unsigned __int64 v13; // r14
  __int64 v14; // rbx
  __int64 PteShadow; // rax
  unsigned __int64 v16; // rdx
  __int64 ProtoPteAddress; // r8
  unsigned __int64 PrototypePteDirect; // rbx
  __int64 v19; // rcx
  ULONG_PTR v20; // rax
  __int64 v21; // rcx
  ULONG_PTR v22; // rdi
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  __int64 v30; // rdx
  unsigned int v31; // r8d
  unsigned __int64 v32; // r10
  unsigned int v33; // r8d
  __int64 v34; // rax
  int v35; // ecx
  int v36; // r8d
  __int64 v37; // r9
  unsigned __int64 v38; // [rsp+70h] [rbp+8h] BYREF

  v3 = *a3;
  if ( (unsigned __int64)a3 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)a3 <= 0xFFFFF6FB7DBED7F8uLL
    && (v3 & 1) != 0
    && ((v3 & 0x20) == 0 || (v3 & 0x42) == 0) )
  {
    v10 = MiPteHasShadow();
    if ( v10 )
    {
      KernelWaitTime = v10[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v12 = *(_QWORD *)(KernelWaitTime + 8LL * (((unsigned int)a3 >> 3) & 0x1FF));
        if ( (v12 & 0x20) != 0 )
        {
          v3 |= 0x20uLL;
        }
        if ( (v12 & 0x42) != 0 )
        {
          v3 |= 0x42uLL;
        }
      }
    }
  }
  *(_QWORD *)(a2 + 24) = v3;
  v7 = *(_QWORD *)(a1 + 32);
  v8 = *(_DWORD *)(v7 + 48);
  if ( !v3 )
  {
    if ( (v8 & 0x1C) == 4 || *(_BYTE *)(a2 + 32) != 1 && (v8 & 0x80000) != 0 )
    {
      return 1LL;
    }
LABEL_28:
    v16 = *(_QWORD *)(a2 + 16);
    if ( *(_BYTE *)(a2 + 32) )
    {
      ProtoPteAddress = qword_140E2D9F0;
      if ( (v16 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
      {
        ProtoPteAddress = qword_140E2D9E8;
      }
      PrototypePteDirect = ProtoPteAddress;
    }
    else if ( (v8 & 0x80000) != 0
           || (ProtoPteAddress = MiGetProtoPteAddress(*(_QWORD *)(a1 + 32), v16 >> 12, 8, (__int64 *)&v38), v3)
           && (LOBYTE(v24) = MiIsPrototypePteVadLookup(v3), !v24) )
    {
      PrototypePteDirect = MiGetPrototypePteDirect(v3);
    }
    else
    {
      PrototypePteDirect = ProtoPteAddress;
    }
    if ( !PrototypePteDirect )
    {
      return 1LL;
    }
    v19 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = v19 | 0x8000;
    if ( PrototypePteDirect == ProtoPteAddress )
    {
      *(_QWORD *)(a2 + 8) = v19 | 0x40008000;
    }
    if ( (PrototypePteDirect & 0xFFFFFFFFFFFFF000uLL) != (*(_QWORD *)(a1 + 104) & 0xFFFFFFFFFFFFF000uLL) )
    {
      v25 = *(_QWORD *)(a1 + 112);
      if ( v25 )
      {
        MiUnlockProtoPoolPage(v25, 0x11u);
        *(_QWORD *)(a1 + 112) = 0LL;
        *(_QWORD *)(a1 + 104) = 0LL;
      }
      v26 = MiLockProtoPoolPage(PrototypePteDirect, 0LL);
      *(_QWORD *)(a1 + 112) = v26;
      if ( !v26 )
      {
        v29 = *(_QWORD *)(a1 + 40);
        if ( v29 )
        {
          MiUnlockPageTableInternal(*(_QWORD *)a1, v29);
          *(_QWORD *)(a1 + 40) = 0LL;
        }
        v30 = *(unsigned __int8 *)(a1 + 48);
        if ( (_BYTE)v30 != 17 )
        {
          MiUnlockWorkingSetShared(*(_QWORD *)a1, v30);
          *(_BYTE *)(a1 + 48) = 17;
        }
        MmAccessFault(2uLL, PrototypePteDirect, 0, 0LL);
        return 0LL;
      }
      *(_QWORD *)(a1 + 104) = PrototypePteDirect;
    }
    v20 = MiLockLeafPage((unsigned __int64 *)PrototypePteDirect, 0);
    v21 = *(_QWORD *)PrototypePteDirect;
    v22 = v20;
    *(_QWORD *)(a2 + 24) = *(_QWORD *)PrototypePteDirect;
    if ( v20 )
    {
      MiQueryPfn((__int64)(v20 + 0x220000000000LL) / 48, a2);
      _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      return 1LL;
    }
    if ( (v21 & 0xC00) != 0 || !MiInvalidPteConforms(v21) )
    {
      return 1LL;
    }
    if ( (v23 & 8) == 0 )
    {
      if ( !v23 )
      {
LABEL_53:
        *(_QWORD *)(a2 + 8) = 0LL;
      }
      return 1LL;
    }
LABEL_41:
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFF3FFFFFuLL | 0x800000;
    return 1LL;
  }
  if ( (v3 & 1) != 0 )
  {
    *(_QWORD *)(a2 + 8) |= 1uLL;
    v13 = (v3 >> 12) & 0xFFFFFFFFFFLL;
    if ( (v8 & 0x1C) != 4 && (v8 & 0x1C) != 0x10 )
    {
      MiQueryPteAddResidentAttributes(v3, (v3 >> 12) & 0xFFFFFFFFFFLL, a2);
      return 1LL;
    }
    v27 = (unsigned int)MiPageToNode((v3 >> 12) & 0xFFFFFFFFFFLL);
    v38 = 48 * v13 - 0x220000000000LL;
    if ( v13 <= qword_140E2DB60
      && (*(_QWORD *)(48 * v13 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0
      && ((*(_DWORD *)(48 * v13 - 0x21FFFFFFFFE0LL) & 0x40000000) != 0 || MiIsPageOnBadList(48 * v13 - 0x220000000000LL)) )
    {
      *(_QWORD *)(a2 + 8) |= 0x80000000uLL;
    }
    *(_QWORD *)(a2 + 8) = (v27 << 16) ^ (*(_QWORD *)(a2 + 8) ^ (v27 << 16)) & 0xFFFFFFFFFFC0FFFFuLL;
    if ( (v8 & 0x1C) == 4 )
    {
      LODWORD(v28) = (*(_DWORD *)(v7 + 48) >> 5) & 0x1F;
      if ( (v3 & 0x18) == 8 )
      {
        LODWORD(v28) = (*(_DWORD *)(v7 + 48) >> 5) & 7 | 0x18;
      }
      else if ( (v3 & 0x10) != 0 )
      {
        LODWORD(v28) = (*(_DWORD *)(v7 + 48) >> 5) & 0x17 | 8;
      }
      *(_QWORD *)(a2 + 8) |= 0x400001uLL;
LABEL_63:
      *(_QWORD *)(a2 + 8) = (16LL * (unsigned int)MmProtectToValue[(unsigned int)v28]) ^ (*(_QWORD *)(a2 + 8) ^ (16LL * (unsigned int)MmProtectToValue[(unsigned int)v28])) & 0xFFFFFFFFFFFF800FuLL;
      return 1LL;
    }
    if ( MiRotatedToFrameBuffer((unsigned __int64)a3) )
    {
      if ( (v3 & 0x800) != 0 )
      {
        LODWORD(v28) = 28;
        v35 = 12;
        v36 = 4;
      }
      else
      {
        LODWORD(v28) = 25;
        v35 = 9;
        v36 = 1;
      }
      if ( (*(_DWORD *)(v7 + 48) & 0x300) != 0x300 || (*(_DWORD *)(v7 + 48) & 0xE0) == 0 )
      {
        LODWORD(v28) = v36;
        if ( (*(_DWORD *)(v7 + 48) & 0x300) == 0x100 )
        {
          LODWORD(v28) = v35;
        }
      }
      goto LABEL_63;
    }
    v31 = *(_DWORD *)(48 * v13 - 0x21FFFFFFFFE0LL);
    v32 = 0xFFFFDE0000000028uLL;
    if ( (*(_QWORD *)(48 * v13 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
    {
      if ( (*(_DWORD *)(48 * v13 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
      {
        goto LABEL_74;
      }
      if ( v38 >= 0xFFFFDE0000000000uLL
        && v38 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
        && !MiIsDecayPfn(
              (__int64)(v38 + 0x220000000000LL) / 48,
              (__int64)((unsigned __int128)((__int64)(v38 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
      {
        if ( (v31 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v37) == 9 )
        {
          v33 = 5;
          goto LABEL_75;
        }
LABEL_74:
        v33 = HIBYTE(v31);
LABEL_75:
        *(_QWORD *)(a2 + 8) = ((unsigned __int64)v33 << 24) ^ (*(_QWORD *)(a2 + 8) ^ ((unsigned __int64)v33 << 24)) & 0xFFFFFFFFF8FFFFFFuLL;
        v28 = (*(_DWORD *)(48 * v13 - 0x21FFFFFFFFF0LL) >> 5) & 0x1F;
        if ( *(__int64 *)(48 * v13 - 0x21FFFFFFFFF8LL) > 0 && (*(_QWORD *)(v32 + 48 * v13) & 0x10000000000LL) == 0 )
        {
          *(_QWORD *)(a2 + 8) |= 0x8000uLL;
          if ( (*(_QWORD *)(48 * v13 - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFuLL) < 7 )
          {
            v34 = *(_QWORD *)(48 * v13 - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v34 = 7LL;
          }
          LODWORD(v28) = MmMakeProtectNotWriteCopy[v28];
          *(_QWORD *)(a2 + 8) = (2 * v34) ^ (*(_QWORD *)(a2 + 8) ^ (2 * v34)) & 0xFFFFFFFFFFFFFFF1uLL;
        }
        goto LABEL_63;
      }
    }
    v33 = 5;
    goto LABEL_75;
  }
  if ( (v3 & 0x400) != 0 )
  {
    goto LABEL_28;
  }
  if ( (v3 & 0x800) == 0 )
  {
    if ( *(_BYTE *)(a1 + 50) && MiIsLazyStampedPte(v3) )
    {
      goto LABEL_53;
    }
    if ( (v3 & 8) == 0 )
    {
      return 1LL;
    }
    goto LABEL_41;
  }
  v14 = MiLockTransitionLeafPageEx((ULONG_PTR)a3, 0LL, 0LL);
  if ( v14 )
  {
    PteShadow = *a3;
    if ( (unsigned __int64)a3 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a3 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow((unsigned __int64)a3, *a3);
    }
    *(_QWORD *)(a2 + 24) = PteShadow;
    MiQueryPfn((v14 + 0x220000000000LL) / 48, a2);
    _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return 1LL;
  }
  return 0LL;
}
