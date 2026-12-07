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

__int64 MiResolveProtoPteFault(__int64 a1, __int64 a2, ...)
{
  _QWORD *v2; // r9
  __int64 v5; // rbp
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rdi
  unsigned __int64 *v8; // r15
  ULONG_PTR v9; // rax
  unsigned __int64 PteShadow; // rsi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdi
  __int64 *v13; // r13
  unsigned __int64 v14; // r14
  int v15; // eax
  __int64 v16; // rcx
  __int16 v17; // ax
  unsigned int v19; // edi
  __int64 result; // rax
  unsigned int v21; // r8d
  unsigned int v22; // r9d
  unsigned int v23; // r8d
  unsigned __int64 v24; // rax
  _BYTE *v25; // rbp
  bool v26; // zf
  int v27; // eax
  unsigned __int64 v28; // rsi
  int v29; // edx
  int v30; // esi
  int v31; // ecx
  _SLIST_ENTRY **DemandZeroPte; // rax
  int v33; // edx
  unsigned __int64 v34; // rax
  _BYTE *v35; // rbp
  int v36; // eax
  char v37; // [rsp+30h] [rbp-68h]
  unsigned __int64 v38; // [rsp+38h] [rbp-60h]
  __int64 v39; // [rsp+48h] [rbp-50h]
  __int64 v40; // [rsp+A0h] [rbp+8h]
  _SLIST_ENTRY **v42; // [rsp+B0h] [rbp+18h] BYREF
  va_list va; // [rsp+B0h] [rbp+18h]
  _QWORD *v44; // [rsp+B8h] [rbp+20h]
  va_list va1; // [rsp+C0h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v42 = va_arg(va1, _SLIST_ENTRY **);
  v44 = va_arg(va1, _QWORD *);
  v2 = v44;
  *v42 = 0LL;
  *v2 = 0LL;
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *(_QWORD *)a1;
  v39 = *(_QWORD *)(a1 + 56);
  v38 = *(_QWORD *)a1;
  if ( (v5 & 1) == 0 || (v7 = v5 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)(v5 & 0xFFFFFFFFFFFFFFFEuLL) != 1) )
  {
    v7 = 0LL;
  }
  v8 = *(unsigned __int64 **)(a1 + 104);
  v40 = MiLockProtoPoolPage((ULONG_PTR)v8, 0LL);
  if ( !v40 )
  {
    return 3221225494LL;
  }
  v9 = MiLockLeafPage(v8, 2);
  PteShadow = *v8;
  v11 = v9;
  if ( (unsigned __int64)v8 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v8 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)v8, *v8);
  }
  if ( (PteShadow & 1) == 0 )
  {
    if ( !PteShadow )
    {
      v19 = -1073741819;
      goto LABEL_49;
    }
    v12 = v6;
    v13 = (__int64 *)((((v6 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    v14 = *v13;
    if ( (unsigned __int64)v13 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v13 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v14 = MiReadPteShadow((unsigned __int64)v13, *v13);
    }
    LOBYTE(v15) = MiIsPrototypePteVadLookup(v14);
    if ( v15 )
    {
      v16 = (v14 >> 5) & 0x1F;
      v37 = v16;
      if ( ((v14 >> 5) & 0x1F) >> 3 == 2 && (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
      {
LABEL_101:
        v19 = -1073740748;
        goto LABEL_49;
      }
      goto LABEL_10;
    }
    LOBYTE(v16) = 0;
    v37 = 0;
    if ( (v14 & 8) != 0 )
    {
LABEL_10:
      v17 = PteShadow;
      if ( qword_140E2DB00 && (PteShadow & 0x10) == 0 )
      {
        v17 = qword_140E2DB08 & PteShadow;
      }
      if ( (v17 & 0x400) != 0
        || (v17 & 0x800) != 0
        || (v17 & 8) != 0
        || (v16 & 5) != 5
        || !a2 && ((PteShadow >> 5) & 5) == 4 )
      {
        goto LABEL_20;
      }
      if ( (*(_DWORD *)(v39 + 184) & 0xF) == 0 )
      {
        if ( KeGetCurrentThread()->ApcState.Process[1].IdealProcessorAssignmentBlock )
        {
          goto LABEL_20;
        }
        LOBYTE(v16) = v37;
      }
      if ( (MiFlags & 0x20000) != 0 && v12 >= 0xFFFF800000000000uLL && (v16 & 2) != 0 )
      {
LABEL_20:
        if ( (PteShadow & 0x400) != 0 )
        {
          return (unsigned int)MiResolveMappedFileFault((__int64 *)a1, (_SLIST_ENTRY *)v8, v40, v42);
        }
        if ( (PteShadow & 0x800) != 0 )
        {
          return (unsigned int)MiResolveTransitionFault(a1, (unsigned __int64)v8, v40, a2, v42);
        }
        if ( (PteShadow & 8) != 0 )
        {
          return (unsigned int)MiResolvePageFileFault((unsigned __int64 *)a1, (__int64 *)v8, v40, v42);
        }
        if ( (v5 & 1) != 0 )
        {
          v24 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
          if ( *(_BYTE *)(v5 & 0xFFFFFFFFFFFFFFFEuLL) == 1
            || (v24 = v5 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)(v5 & 0xFFFFFFFFFFFFFFFEuLL) == 3) )
          {
            v25 = (_BYTE *)v24;
          }
          else
          {
            v25 = (_BYTE *)(v5 & 0xFFFFFFFFFFFFFFFEuLL);
            if ( *v25 != 6 )
            {
              return (unsigned int)MiResolveDemandZeroFault((unsigned __int64 *)a1, (unsigned __int64)v8, v40, a2, v44);
            }
          }
          if ( *v25 != 6 )
          {
            goto LABEL_44;
          }
        }
        else if ( KeInvalidAccessAllowed(v5, 0) )
        {
LABEL_44:
          if ( v12 >= 0xFFFF800000000000uLL )
          {
            LOBYTE(v36) = MiIsPrototypePteVadLookup(v14);
            if ( !v36 )
            {
              v14 = PteShadow;
            }
            if ( ((v14 >> 5) & 0x1F) >> 3 == 2 )
            {
              MiUnlockProtoPoolPage(v40, 0x11u);
              return (unsigned int)-1073741819;
            }
          }
        }
        return (unsigned int)MiResolveDemandZeroFault((unsigned __int64 *)a1, (unsigned __int64)v8, v40, a2, v44);
      }
      MiUnlockProtoPoolPage(v40, 0x11u);
      if ( (v5 & 1) != 0 )
      {
        v34 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( *(_BYTE *)(v5 & 0xFFFFFFFFFFFFFFFEuLL) == 1
          || (v34 = v5 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)(v5 & 0xFFFFFFFFFFFFFFFEuLL) == 3) )
        {
          v35 = (_BYTE *)v34;
        }
        else
        {
          v35 = (_BYTE *)(v5 & 0xFFFFFFFFFFFFFFFEuLL);
          if ( *v35 != 6 )
          {
LABEL_68:
            LOBYTE(v27) = MiIsPrototypePteVadLookup(v14);
            if ( v27 )
            {
              PteShadow = v14;
            }
            v28 = PteShadow >> 5;
            v29 = v28 & 2;
            v30 = v28 & 0x18;
            LOBYTE(v31) = v29 != 0 ? 6 : 4;
            if ( v30 == 8 )
            {
              DemandZeroPte = (_SLIST_ENTRY **)MiMakeDemandZeroPte(v29 != 0 ? 14 : 12);
            }
            else
            {
              if ( v30 == 24 )
              {
                v31 = v29 != 0 ? 30 : 28;
              }
              DemandZeroPte = (_SLIST_ENTRY **)MiMakeDemandZeroPte(v31);
            }
            v42 = DemandZeroPte;
            v33 = 0;
            if ( (unsigned __int64)v13 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v13 <= 0xFFFFF6FB7DBED7F8uLL )
            {
              v33 = MiSanitizeShadowPxe(0xFFFFF6FB7DBED7F8uLL, (__int64)va);
              DemandZeroPte = v42;
            }
            *v13 = (__int64)DemandZeroPte;
            if ( v33 )
            {
              MiWritePteShadow((__int64)v13, (__int64)DemandZeroPte);
            }
            return MiResolveDemandZeroFault((unsigned __int64 *)a1, (unsigned __int64)v13, 0LL, a2, v44);
          }
        }
        v26 = *v35 == 6;
      }
      else
      {
        v26 = KeInvalidAccessAllowed(v5, 0) == 0;
      }
      if ( !v26 && v12 >= 0xFFFF800000000000uLL )
      {
        return 3221225477LL;
      }
      goto LABEL_68;
    }
    if ( ((PteShadow >> 5) & 0x1F) >> 3 == 2 && (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
    {
      goto LABEL_101;
    }
    v37 = (PteShadow >> 5) & 0x1F;
    v19 = MiAccessCheck((ULONG_PTR)v8, a2, 0, (PteShadow >> 5) & 0x1F, v5, 1);
    if ( !v19 )
    {
      LOBYTE(v16) = (PteShadow >> 5) & 0x1F;
      v12 = v38;
      goto LABEL_10;
    }
    if ( !v11 )
    {
LABEL_49:
      MiUnlockProtoPoolPage(v40, 0x11u);
      return v19;
    }
LABEL_48:
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    goto LABEL_49;
  }
  if ( v7 )
  {
    v21 = *(_DWORD *)(v11 + 32);
    v22 = *(_DWORD *)(v7 + 80) & 7;
    if ( (*(_QWORD *)(v11 + 40) & 0x20000000000000LL) != 0
      || (*(_DWORD *)(v11 + 32) & 0x8000000) != 0
      && (v11 < 0xFFFFDE0000000000uLL
       || v11 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
       || MiIsDecayPfn(
            (__int64)(v11 + 0x220000000000LL) / 48,
            (__int64)((unsigned __int128)((__int64)(v11 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
       || (v21 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v11) == 9) )
    {
      v23 = 5;
    }
    else
    {
      v23 = HIBYTE(v21) & 7;
    }
    if ( v22 > v23 && (*(_QWORD *)(v11 + 40) & 0x20000000000000LL) == 0 )
    {
      *(_DWORD *)(v11 + 32) = *(_DWORD *)(v11 + 32) & 0xF8FFFFFF | (v22 << 24);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v19 = 0;
    goto LABEL_49;
  }
  if ( !MiImagePageOk(v6, v11, 0xFFFFF6FB7DBED000uLL, 0LL) )
  {
    v19 = -1073740760;
    goto LABEL_48;
  }
  *(_QWORD *)(v11 + 24) = (*(_QWORD *)(v11 + 24) + 1LL) ^ (*(_QWORD *)(v11 + 24) ^ (*(_QWORD *)(v11 + 24) + 1LL)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockProtoPoolPage(v40, 0x11u);
  __incgsdword(0x2F18u);
  result = MiCompleteProtoPteFault(a1, (__int64)(v11 + 0x220000000000LL) / 48, a2, 0, v5);
  if ( (int)result >= 0 )
  {
    return 272LL;
  }
  return result;
}
