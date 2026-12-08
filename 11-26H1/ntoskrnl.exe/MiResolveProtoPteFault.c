/*
 * XREFs of MiResolveProtoPteFault
 * Callers:
 *     MiDispatchFault
 * Callees:
 *     KeInvalidAccessAllowed
 *     MiAccessCheck
 *     MiCompleteProtoPteFault
 *     MiGetPfnSlabType
 *     MiImagePageOk
 *     MiIsDecayPfn
 *     MiIsPrototypePteVadLookup
 *     MiLockLeafPage
 *     MiLockProtoPoolPage
 *     MiMakeDemandZeroPte
 *     MiReadPteShadow
 *     MiResolveDemandZeroFault
 *     MiResolveMappedFileFault
 *     MiResolvePageFileFault
 *     MiResolveTransitionFault
 *     MiSanitizeShadowPxe
 *     MiUnlockProtoPoolPage
 *     MiWritePteShadow
 */

__int64 __fastcall MiResolveProtoPteFault(__int64 a1, __int64 a2, _SLIST_ENTRY **a3, _QWORD *a4)
{
  __int64 v6; // rbp
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdi
  unsigned __int64 *v9; // r15
  ULONG_PTR v10; // rax
  unsigned __int64 PteShadow; // rsi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  __int64 *v14; // r13
  unsigned __int64 v15; // r14
  int v16; // eax
  __int64 v17; // rcx
  __int16 v18; // ax
  unsigned int v20; // edi
  __int64 result; // rax
  unsigned int v22; // r8d
  unsigned int v23; // r9d
  unsigned int v24; // r8d
  unsigned __int64 v25; // rax
  _BYTE *v26; // rbp
  bool v27; // zf
  int v28; // eax
  unsigned __int64 v29; // rsi
  int v30; // edx
  int v31; // esi
  char v32; // cl
  __int64 DemandZeroPte; // rax
  int v34; // edx
  unsigned __int64 v35; // rax
  _BYTE *v36; // rbp
  int v37; // eax
  char v38; // [rsp+30h] [rbp-68h]
  unsigned __int64 v39; // [rsp+38h] [rbp-60h]
  __int64 v40; // [rsp+48h] [rbp-50h]
  __int64 v41; // [rsp+A0h] [rbp+8h]
  __int64 v44; // [rsp+B0h] [rbp+18h]

  *a3 = 0LL;
  *a4 = 0LL;
  v6 = *(_QWORD *)(a1 + 16);
  v7 = *(_QWORD *)a1;
  v40 = *(_QWORD *)(a1 + 56);
  v39 = *(_QWORD *)a1;
  if ( (v6 & 1) == 0 || (v8 = v6 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)(v6 & 0xFFFFFFFFFFFFFFFEuLL) != 1) )
  {
    v8 = 0LL;
  }
  v9 = *(unsigned __int64 **)(a1 + 104);
  v41 = MiLockProtoPoolPage((ULONG_PTR)v9, 0LL);
  if ( !v41 )
  {
    return 3221225494LL;
  }
  v10 = MiLockLeafPage(v9, 2);
  PteShadow = *v9;
  v12 = v10;
  if ( (unsigned __int64)v9 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v9 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)v9, *v9);
  }
  if ( (PteShadow & 1) == 0 )
  {
    if ( !PteShadow )
    {
      v20 = -1073741819;
      goto LABEL_49;
    }
    v13 = v7;
    v14 = (__int64 *)((((v7 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    v15 = *v14;
    if ( (unsigned __int64)v14 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v14 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v15 = MiReadPteShadow((unsigned __int64)v14, *v14);
    }
    LOBYTE(v16) = MiIsPrototypePteVadLookup(v15);
    if ( v16 )
    {
      v17 = (v15 >> 5) & 0x1F;
      v38 = v17;
      if ( ((v15 >> 5) & 0x1F) >> 3 == 2 && (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
      {
LABEL_100:
        v20 = -1073740748;
        goto LABEL_49;
      }
      goto LABEL_10;
    }
    LOBYTE(v17) = 0;
    v38 = 0;
    if ( (v15 & 8) != 0 )
    {
LABEL_10:
      v18 = PteShadow;
      if ( qword_140E2DB00 && (PteShadow & 0x10) == 0 )
      {
        v18 = qword_140E2DB08 & PteShadow;
      }
      if ( (v18 & 0x400) != 0
        || (v18 & 0x800) != 0
        || (v18 & 8) != 0
        || (v17 & 5) != 5
        || !a2 && ((PteShadow >> 5) & 5) == 4 )
      {
        goto LABEL_20;
      }
      if ( (*(_DWORD *)(v40 + 184) & 0xF) == 0 )
      {
        if ( KeGetCurrentThread()->ApcState.Process[1].IdealProcessorAssignmentBlock )
        {
          goto LABEL_20;
        }
        LOBYTE(v17) = v38;
      }
      if ( (MiFlags & 0x20000) != 0 && v13 >= 0xFFFF800000000000uLL && (v17 & 2) != 0 )
      {
LABEL_20:
        if ( (PteShadow & 0x400) != 0 )
        {
          return (unsigned int)MiResolveMappedFileFault((__int64 *)a1, (_SLIST_ENTRY *)v9, v41, a3);
        }
        if ( (PteShadow & 0x800) != 0 )
        {
          return (unsigned int)MiResolveTransitionFault(a1, (unsigned __int64)v9, v41, a2, a3);
        }
        if ( (PteShadow & 8) != 0 )
        {
          return (unsigned int)MiResolvePageFileFault((unsigned __int64 *)a1, (_SLIST_ENTRY *)v9, v41, a3);
        }
        if ( (v6 & 1) != 0 )
        {
          v25 = v6 & 0xFFFFFFFFFFFFFFFEuLL;
          if ( *(_BYTE *)(v6 & 0xFFFFFFFFFFFFFFFEuLL) == 1
            || (v25 = v6 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)(v6 & 0xFFFFFFFFFFFFFFFEuLL) == 3) )
          {
            v26 = (_BYTE *)v25;
          }
          else
          {
            v26 = (_BYTE *)(v6 & 0xFFFFFFFFFFFFFFFEuLL);
            if ( *v26 != 6 )
            {
              return (unsigned int)MiResolveDemandZeroFault((unsigned __int64 *)a1, (unsigned __int64)v9, v41, a2, a4);
            }
          }
          if ( *v26 != 6 )
          {
            goto LABEL_44;
          }
        }
        else if ( KeInvalidAccessAllowed(v6, 0) )
        {
LABEL_44:
          if ( v13 >= 0xFFFF800000000000uLL )
          {
            LOBYTE(v37) = MiIsPrototypePteVadLookup(v15);
            if ( !v37 )
            {
              v15 = PteShadow;
            }
            if ( ((v15 >> 5) & 0x1F) >> 3 == 2 )
            {
              MiUnlockProtoPoolPage(v41, 0x11u);
              return (unsigned int)-1073741819;
            }
          }
        }
        return (unsigned int)MiResolveDemandZeroFault((unsigned __int64 *)a1, (unsigned __int64)v9, v41, a2, a4);
      }
      MiUnlockProtoPoolPage(v41, 0x11u);
      if ( (v6 & 1) != 0 )
      {
        v35 = v6 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( *(_BYTE *)(v6 & 0xFFFFFFFFFFFFFFFEuLL) == 1
          || (v35 = v6 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)(v6 & 0xFFFFFFFFFFFFFFFEuLL) == 3) )
        {
          v36 = (_BYTE *)v35;
        }
        else
        {
          v36 = (_BYTE *)(v6 & 0xFFFFFFFFFFFFFFFEuLL);
          if ( *v36 != 6 )
          {
LABEL_68:
            LOBYTE(v28) = MiIsPrototypePteVadLookup(v15);
            if ( v28 )
            {
              PteShadow = v15;
            }
            v29 = PteShadow >> 5;
            v30 = v29 & 2;
            v31 = v29 & 0x18;
            v32 = v30 != 0 ? 6 : 4;
            if ( v31 == 8 )
            {
              v32 = v30 != 0 ? 14 : 12;
            }
            else if ( v31 == 24 )
            {
              v32 = v30 != 0 ? 30 : 28;
            }
            DemandZeroPte = MiMakeDemandZeroPte(v32);
            v44 = DemandZeroPte;
            v34 = 0;
            if ( (unsigned __int64)v14 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v14 <= 0xFFFFF6FB7DBED7F8uLL )
            {
              v34 = MiSanitizeShadowPxe();
              DemandZeroPte = v44;
            }
            *v14 = DemandZeroPte;
            if ( v34 )
            {
              MiWritePteShadow((__int64)v14);
            }
            return MiResolveDemandZeroFault((unsigned __int64 *)a1, (unsigned __int64)v14, 0LL, a2, a4);
          }
        }
        v27 = *v36 == 6;
      }
      else
      {
        v27 = KeInvalidAccessAllowed(v6, 0) == 0;
      }
      if ( !v27 && v13 >= 0xFFFF800000000000uLL )
      {
        return 3221225477LL;
      }
      goto LABEL_68;
    }
    if ( ((PteShadow >> 5) & 0x1F) >> 3 == 2 && (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
    {
      goto LABEL_100;
    }
    v38 = (PteShadow >> 5) & 0x1F;
    v20 = MiAccessCheck((ULONG_PTR)v9, a2, 0, (PteShadow >> 5) & 0x1F, v6, 1);
    if ( !v20 )
    {
      LOBYTE(v17) = (PteShadow >> 5) & 0x1F;
      v13 = v39;
      goto LABEL_10;
    }
    if ( !v12 )
    {
LABEL_49:
      MiUnlockProtoPoolPage(v41, 0x11u);
      return v20;
    }
LABEL_48:
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    goto LABEL_49;
  }
  if ( v8 )
  {
    v22 = *(_DWORD *)(v12 + 32);
    v23 = *(_DWORD *)(v8 + 80) & 7;
    if ( (*(_QWORD *)(v12 + 40) & 0x20000000000000LL) != 0
      || (*(_DWORD *)(v12 + 32) & 0x8000000) != 0
      && (v12 < 0xFFFFDE0000000000uLL
       || v12 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
       || MiIsDecayPfn((__int64)(v12 + 0x220000000000LL) / 48)
       || (v22 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v12) == 9) )
    {
      v24 = 5;
    }
    else
    {
      v24 = HIBYTE(v22) & 7;
    }
    if ( v23 > v24 && (*(_QWORD *)(v12 + 40) & 0x20000000000000LL) == 0 )
    {
      *(_DWORD *)(v12 + 32) = *(_DWORD *)(v12 + 32) & 0xF8FFFFFF | (v23 << 24);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v20 = 0;
    goto LABEL_49;
  }
  if ( !MiImagePageOk(v7, v12, 0xFFFFF6FB7DBED000uLL, 0LL) )
  {
    v20 = -1073740760;
    goto LABEL_48;
  }
  *(_QWORD *)(v12 + 24) = (*(_QWORD *)(v12 + 24) + 1LL) ^ (*(_QWORD *)(v12 + 24) ^ (*(_QWORD *)(v12 + 24) + 1LL)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockProtoPoolPage(v41, 0x11u);
  __incgsdword(0x2F18u);
  result = MiCompleteProtoPteFault(a1, (__int64)(v12 + 0x220000000000LL) / 48, a2, 0, v6);
  if ( (int)result >= 0 )
  {
    return 272LL;
  }
  return result;
}
