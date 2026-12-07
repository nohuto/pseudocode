/*
 * XREFs of CmpCreateChild
 * Callers:
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 * Callees:
 *     CmAddLogForAction
 *     CmLockHiveSecurityExclusive
 *     CmLockHiveSecurityShared
 *     CmpAddSubKeyEx
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCleanUpSubKeyInfo
 *     CmpCopyName
 *     CmpFindSecurityCellCacheIndex
 *     CmpFreeKeyByCell
 *     CmpFreeSecurityDescriptor
 *     CmpGetEffectiveCellType
 *     CmpGetSecurityCacheEntryForKcbStack
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpIsKeyStackDeleted
 *     CmpIsSystemEntity
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpLogTransactionAbortedWithChildName
 *     CmpLogUnsupportedOperation
 *     CmpMarkKeyDirty
 *     CmpNameSize
 *     CmpRebuildKcbCacheFromNode
 *     CmpRecordParseFailure
 *     CmpReportNotifyForKcbStack
 *     CmpRundownUnitOfWork
 *     CmpSnapshotTxOwnerArray
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpUndoDeleteKeyForTrans
 *     CmpUpdateKeyNodeAccessBits
 *     CmUnlockHiveSecurity
 *     ExFreePoolWithTag
 *     HvAllocateCell
 *     HvFreeCell
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 *     memmove
 *     memset_0
 *     RtlpNewSecurityObject
 */

__int64 CmpCreateChild(__int64 a1, ...)
{
  __int64 v1; // rsi
  char *v2; // r13
  unsigned int v3; // r9d
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned int v6; // r9d
  __int64 v7; // rax
  ULONG_PTR v8; // rdi
  __int64 v9; // rax
  ULONG_PTR v10; // r14
  ULONG_PTR v11; // r15
  char v12; // r11
  int v13; // ecx
  int v14; // eax
  __int16 v15; // dx
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // r8
  struct _KLOCK_ENTRIES *v19; // r9
  int v20; // r10d
  char v21; // r11
  __int64 v22; // rdi
  __int64 SecurityCacheEntryForKcbStack; // rax
  int v24; // edx
  int v25; // eax
  int v26; // edi
  __int64 v27; // rax
  int v28; // ecx
  unsigned int v29; // eax
  int v30; // r13d
  int v31; // eax
  int v32; // eax
  __int16 v33; // di
  __int64 v34; // rcx
  int v35; // ecx
  unsigned __int16 v36; // ax
  int SecurityDescriptorNode; // eax
  int v38; // eax
  __int64 v39; // r8
  ULONG_PTR BugCheckParameter4; // rdi
  __int64 v41; // rcx
  __int64 v42; // rdi
  unsigned int v43; // edx
  ULONG_PTR v44; // rcx
  __int64 CellFlat; // rax
  unsigned __int64 v46; // r8
  unsigned int Length; // edx
  unsigned int v48; // eax
  __int64 v49; // rdx
  char v50; // r9
  char v51; // al
  PVOID v52; // r14
  PVOID v53; // r14
  PVOID v54; // r14
  __int64 v55; // rcx
  __int64 v57; // rdx
  __int64 v58; // rsi
  void *v59; // rcx
  _BYTE *v60; // rcx
  int v61; // edx
  int v62; // r8d
  _QWORD *UnitOfWork; // rax
  int v64; // r8d
  int v65; // edx
  int v66; // eax
  _QWORD *v67; // rax
  int v68; // eax
  _QWORD *v69; // rdi
  int v70; // eax
  int v71; // edx
  _DWORD *v72; // rcx
  _DWORD *v73; // rax
  unsigned int v74; // edx
  char *CellPaged; // rax
  int v76; // eax
  int v77; // eax
  int v78; // eax
  int v79; // eax
  UNICODE_STRING *v80; // rdi
  unsigned int v81; // edx
  unsigned __int64 v82; // rax
  unsigned __int64 v83; // rcx
  __int64 v84; // rax
  unsigned int v85; // eax
  int v86; // eax
  int v87; // eax
  __int64 v88; // r9
  int v89; // eax
  __int64 v90; // r9
  int v91; // eax
  __int64 v92; // r9
  int v93; // eax
  __int64 v94; // r9
  char v95; // [rsp+61h] [rbp-E7h]
  char v96; // [rsp+63h] [rbp-E5h]
  char v97; // [rsp+64h] [rbp-E4h]
  __int16 v98; // [rsp+68h] [rbp-E0h]
  unsigned int BugCheckParameter3; // [rsp+6Ch] [rbp-DCh]
  unsigned int BugCheckParameter3_4; // [rsp+70h] [rbp-D8h] BYREF
  unsigned int v101[3]; // [rsp+74h] [rbp-D4h] BYREF
  __int16 v102; // [rsp+80h] [rbp-C8h]
  unsigned int Size[3]; // [rsp+84h] [rbp-C4h] BYREF
  PVOID v104; // [rsp+90h] [rbp-B8h]
  PVOID v105; // [rsp+98h] [rbp-B0h]
  unsigned __int64 v106; // [rsp+A0h] [rbp-A8h]
  void *v107; // [rsp+A8h] [rbp-A0h] BYREF
  PVOID P; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v109; // [rsp+B8h] [rbp-90h] BYREF
  void *v110; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v111; // [rsp+C8h] [rbp-80h] BYREF
  int v112; // [rsp+D0h] [rbp-78h]
  __int64 v113; // [rsp+D8h] [rbp-70h]
  _QWORD *v114; // [rsp+E0h] [rbp-68h]
  _QWORD *v115; // [rsp+E8h] [rbp-60h]
  ULONG_PTR v116; // [rsp+F0h] [rbp-58h]
  ULONG_PTR v117; // [rsp+F8h] [rbp-50h]
  ULONG_PTR v118; // [rsp+100h] [rbp-48h]
  __int64 v120; // [rsp+158h] [rbp+10h] BYREF
  va_list va; // [rsp+158h] [rbp+10h]
  __int64 v122; // [rsp+160h] [rbp+18h]
  UNICODE_STRING *v123; // [rsp+168h] [rbp+20h]
  __int64 v124; // [rsp+170h] [rbp+28h]
  __int64 v125; // [rsp+178h] [rbp+30h]
  __int64 v126; // [rsp+180h] [rbp+38h]
  __int64 v127; // [rsp+188h] [rbp+40h]
  struct _KLOCK_ENTRIES *v128; // [rsp+190h] [rbp+48h]
  va_list va1; // [rsp+198h] [rbp+50h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v120 = va_arg(va1, _QWORD);
  v122 = va_arg(va1, _QWORD);
  v123 = va_arg(va1, UNICODE_STRING *);
  v124 = va_arg(va1, _QWORD);
  v125 = va_arg(va1, _QWORD);
  v126 = va_arg(va1, _QWORD);
  v127 = va_arg(va1, _QWORD);
  v128 = va_arg(va1, struct _KLOCK_ENTRIES *);
  v1 = v122;
  v111 = 0LL;
  *(_QWORD *)&Size[1] = 0LL;
  v109 = 0LL;
  v97 = 0;
  v95 = 0;
  v96 = 0;
  v2 = 0LL;
  v107 = 0LL;
  v101[0] = -1;
  HvpGetCellContextInitialize((__int64)&v111);
  v110 = 0LL;
  BugCheckParameter3 = v3;
  BugCheckParameter3_4 = v3;
  HvpGetCellContextInitialize((__int64)&Size[1]);
  v106 = 0LL;
  HvpGetCellContextInitialize((__int64)&v109);
  P = 0LL;
  Size[0] = v6;
  v105 = 0LL;
  v114 = 0LL;
  v104 = 0LL;
  v115 = 0LL;
  v7 = *(__int16 *)(v5 + 2);
  _mm_lfence();
  if ( (__int16)v7 >= 2 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(v5 + 24) + 8 * v7 - 16);
  }
  else
  {
    v8 = *(_QWORD *)(v5 + 8 * v7 + 8);
  }
  v116 = v8;
  *(_QWORD *)&v101[1] = v8;
  v9 = *(__int16 *)(v4 + 2);
  _mm_lfence();
  if ( (__int16)v9 >= 2 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(v4 + 24) + 8 * v9 - 16);
  }
  else
  {
    v10 = *(_QWORD *)(v4 + 8 * v9 + 8);
  }
  v117 = v10;
  v11 = *(_QWORD *)(v10 + 32);
  v118 = v11;
  if ( v128 && (*(_DWORD *)(v11 + 160) & 2) != 0 )
  {
    v64 = -1072103423;
    v26 = -1072103423;
    v65 = 262400;
LABEL_149:
    v16 = v124;
    CmpRecordParseFailure(v124, v65, v64);
    goto LABEL_77;
  }
  if ( (v126 & 0xFFFFFFFC) != 0 )
  {
    v26 = -1073741811;
    v64 = -1073741811;
    v65 = 262528;
    goto LABEL_149;
  }
  if ( (v126 & 1) != 0 || (*(_DWORD *)(v11 + 4120) & 0x20) != 0 )
  {
    v12 = 1;
    v96 = 1;
  }
  else
  {
    v12 = 0;
  }
  if ( (*(_DWORD *)(v8 + 8) & 0x80u) != 0 )
  {
    v61 = 262656;
    goto LABEL_118;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 32) + 160LL) & 0x100000) != 0 )
  {
    v61 = 262912;
    goto LABEL_118;
  }
  if ( *(_BYTE *)(v8 + 65) == 1 )
  {
    v61 = 263168;
    goto LABEL_118;
  }
  v13 = *(_DWORD *)(v8 + 184);
  if ( !CmpVEEnabled || (v14 = 1, (v13 & 0x1000000) == 0) )
  {
    v14 = 0;
  }
  v15 = v125 | 0x100;
  if ( !v14 )
  {
    v15 = v125;
  }
  if ( (v13 & 0x2000000) != 0 )
  {
    v15 |= 0x200u;
  }
  v98 = v15;
  if ( v12 && *(_QWORD *)(v1 + 64) )
  {
    v61 = 263424;
LABEL_118:
    v62 = -1073741790;
    v16 = v124;
LABEL_119:
    v26 = v62;
LABEL_120:
    CmpRecordParseFailure(v16, v61, v62);
    goto LABEL_77;
  }
  v16 = v124;
  v112 = *(_DWORD *)(v124 + 24) & 1;
  if ( (unsigned int)CmpGetEffectiveCellType(v8, (__int64)v128) == 1 && !v20 )
  {
    v26 = -1073741439;
    v62 = -1073741439;
    v61 = 263680;
    goto LABEL_120;
  }
  if ( (*(_DWORD *)(v16 + 160) & 1) == 0 )
  {
    CmpAttachToRegistryProcess((PRKAPC_STATE)(v16 + 168));
    *(_DWORD *)(v16 + 160) |= 1u;
    v19 = v128;
    v21 = v96;
  }
  v102 = v98 & 2;
  if ( (v98 & 2) == 0 )
  {
    if ( v21 )
    {
      P = (PVOID)(CmpGetSecurityCacheEntryForKcbStack(a1, (__int64)v19, 0LL) + 32);
    }
    else
    {
      if ( (*(_DWORD *)(v10 + 184) & 0x2000000) == 0
        || CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, 0LL, (int *)(v16 + 16)) )
      {
        v22 = *(_QWORD *)(v122 + 64);
      }
      else
      {
        v22 = 0LL;
      }
      SecurityCacheEntryForKcbStack = CmpGetSecurityCacheEntryForKcbStack(a1, (__int64)v128, 0LL);
      v24 = 0;
      if ( SecurityCacheEntryForKcbStack != -32 )
      {
        if ( !v22 || (v60 = (_BYTE *)(v22 + 2), (*(_BYTE *)(v22 + 2) & 4) == 0) )
        {
          v60 = (_BYTE *)(v22 + 2);
          if ( _bittest16((const signed __int16 *)(SecurityCacheEntryForKcbStack + 34), 0xAu) )
          {
            v24 = 1;
          }
        }
        if ( (!v22 || (*v60 & 0x10) == 0)
          && _bittest16((const signed __int16 *)(SecurityCacheEntryForKcbStack + 34), 0xBu) )
        {
          v24 |= 2u;
        }
      }
      v25 = RtlpNewSecurityObject(
              SecurityCacheEntryForKcbStack + 32,
              (_OWORD *)v22,
              &P,
              0LL,
              0,
              1,
              v24,
              (__int64 *)(v122 + 32),
              (GENERIC_MAPPING *)((char *)CmKeyObjectType + 76),
              0LL,
              0LL);
      v26 = v25;
      if ( v25 < 0 )
      {
        v62 = v25;
        v61 = 264192;
        goto LABEL_120;
      }
      v8 = *(_QWORD *)&v101[1];
    }
  }
  v27 = (__int64)v128;
  if ( v128 )
  {
    if ( !CmpIsKeyStackDeleted(v120, 0LL) )
    {
      v26 = CmpUndoDeleteKeyForTrans(v10, (__int64)v128, P);
      if ( v26 >= 0 )
      {
        goto LABEL_77;
      }
      v26 = -1073741772;
      v62 = -1073741772;
      v61 = 263936;
      goto LABEL_120;
    }
    v27 = (__int64)v128;
  }
  v28 = v112;
  if ( v27 )
  {
    v28 = 1;
  }
  LODWORD(v120) = v28;
  v29 = *(_DWORD *)(v10 + 40);
  if ( v29 == -1 )
  {
    if ( !(_BYTE)v127 )
    {
      HvLockHiveFlusherShared(v11, v17, v18, v19);
      v95 = 1;
    }
    if ( v128 )
    {
      UnitOfWork = CmpAllocateUnitOfWork();
      v105 = UnitOfWork;
      v114 = UnitOfWork;
      if ( !UnitOfWork )
      {
        v62 = -1073741670;
        v61 = 265984;
        goto LABEL_119;
      }
      CmpTransEnlistUowInKcb(UnitOfWork, v8);
      v66 = CmpTransEnlistUowInCmTrans(v105, (__int64)v128);
      v26 = v66;
      if ( v66 < 0 )
      {
        v62 = v66;
        v61 = 266240;
        goto LABEL_120;
      }
      v67 = CmpAllocateUnitOfWork();
      v104 = v67;
      v115 = v67;
      if ( !v67 )
      {
        v62 = -1073741670;
        v61 = 266496;
        goto LABEL_119;
      }
      CmpTransEnlistUowInKcb(v67, v10);
      v68 = CmpTransEnlistUowInCmTrans(v104, (__int64)v128);
      v26 = v68;
      if ( v68 < 0 )
      {
        v62 = v68;
        v61 = 266752;
        goto LABEL_120;
      }
      if ( !CmpLockIXLockIntent((unsigned int *)(*(_QWORD *)&v101[1] + 248LL), (__int64)v105) )
      {
        v62 = -1072103423;
        v61 = 267008;
        goto LABEL_119;
      }
      v69 = v104;
      if ( !CmpLockIXLockExclusive(v10 + 248, v104, 0) )
      {
        v62 = -1072103423;
        v61 = 267264;
        goto LABEL_119;
      }
      if ( !CmpLockIXLockExclusive(v10 + 264, v69, 1) )
      {
        v62 = -1072103423;
        v61 = 267520;
        goto LABEL_119;
      }
    }
    else
    {
      if ( *(_QWORD *)(v8 + 240) )
      {
        if ( (v126 & 2) != 0 )
        {
          v62 = -1072103423;
          v61 = 267648;
        }
        else
        {
          v87 = CmpSnapshotTxOwnerArray((int *)(v8 + 248), (unsigned int *)(v16 + 120), (void ***)(v16 + 128));
          v26 = v87;
          if ( v87 < 0 )
          {
            v62 = v87;
            v61 = 267776;
            goto LABEL_120;
          }
          CmpLogTransactionAbortedWithChildName(*(__int64 *)&v101[1], v123, 6, v88, *(_DWORD *)(v16 + 120));
          *(_DWORD *)(v16 + 100) |= 4u;
          v62 = -1073741267;
          v61 = 268032;
        }
        goto LABEL_119;
      }
      if ( *(int *)(v8 + 248) < 0 )
      {
        if ( (v126 & 2) != 0 )
        {
          v62 = -1072103423;
          v61 = 268160;
        }
        else
        {
          v89 = CmpSnapshotTxOwnerArray((int *)(v8 + 248), (unsigned int *)(v16 + 120), (void ***)(v16 + 128));
          v26 = v89;
          if ( v89 < 0 )
          {
            v62 = v89;
            v61 = 268288;
            goto LABEL_120;
          }
          CmpLogTransactionAbortedWithChildName(*(__int64 *)&v101[1], v123, 6, v90, *(_DWORD *)(v16 + 120));
          *(_DWORD *)(v16 + 100) |= 4u;
          v62 = -1073741267;
          v61 = 268544;
        }
        goto LABEL_119;
      }
      if ( *(_DWORD *)(v10 + 248) )
      {
        if ( (v126 & 2) != 0 )
        {
          v62 = -1072103423;
          v61 = 268672;
        }
        else
        {
          v91 = CmpSnapshotTxOwnerArray((int *)(v10 + 248), (unsigned int *)(v16 + 120), (void ***)(v16 + 128));
          v26 = v91;
          if ( v91 < 0 )
          {
            v62 = v91;
            v61 = 268800;
            goto LABEL_120;
          }
          CmpLogTransactionAbortedWithChildName(*(__int64 *)&v101[1], v123, 6, v92, *(_DWORD *)(v16 + 120));
          *(_DWORD *)(v16 + 100) |= 4u;
          v62 = -1073741267;
          v61 = 269056;
        }
        goto LABEL_119;
      }
      if ( *(_DWORD *)(v10 + 264) )
      {
        if ( (v126 & 2) != 0 )
        {
          v62 = -1072103423;
          v61 = 269184;
        }
        else
        {
          v93 = CmpSnapshotTxOwnerArray((int *)(v10 + 264), (unsigned int *)(v16 + 120), (void ***)(v16 + 128));
          v26 = v93;
          if ( v93 < 0 )
          {
            v62 = v93;
            v61 = 269312;
            goto LABEL_120;
          }
          CmpLogTransactionAbortedWithChildName(*(__int64 *)&v101[1], v123, 6, v94, *(_DWORD *)(v16 + 120));
          *(_DWORD *)(v16 + 100) |= 4u;
          v62 = -1073741267;
          v61 = 269568;
        }
        goto LABEL_119;
      }
    }
    Size[0] = (unsigned __int16)CmpNameSize(&v123->Length) + 76;
    v30 = v120;
    v31 = HvAllocateCell(v11, Size[0], v120, v101, &v107, (__int64)&v111);
    v26 = v31;
    if ( v31 < 0 )
    {
      CmpRecordParseFailure(v16, 269824, v31);
      v2 = (char *)v107;
      goto LABEL_77;
    }
    v32 = *(unsigned __int16 *)(v16 + 4);
    if ( (_WORD)v32 )
    {
      v70 = HvAllocateCell(v11, v32, v30, &BugCheckParameter3_4, &v110, (__int64)&Size[1]);
      v26 = v70;
      if ( v70 < 0 )
      {
        CmpRecordParseFailure(v16, 270080, v70);
        v2 = (char *)v107;
        BugCheckParameter3 = BugCheckParameter3_4;
        goto LABEL_77;
      }
      memmove(v110, *(const void **)(v16 + 8), *(unsigned __int16 *)(v16 + 4));
      if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v11, (__int64)&Size[1]);
      }
      else
      {
        HvpReleaseCellPaged(v11, &Size[1]);
      }
      v110 = 0LL;
      BugCheckParameter3 = BugCheckParameter3_4;
    }
    v2 = (char *)v107;
    memset_0(v107, 0, Size[0]);
    v33 = v102;
    if ( v102 )
    {
      *(_WORD *)v2 = 27500;
    }
    else
    {
      *(_WORD *)v2 = 27502;
    }
    v2[12] = CmpAccessBitForPhase;
    v34 = *(_QWORD *)&v101[1];
    if ( *(_BYTE *)(*(_QWORD *)&v101[1] + 65LL) == 3 )
    {
      v2[13] |= 3u;
    }
    else
    {
      v2[13] &= 0xFCu;
    }
    *((_WORD *)v2 + 1) = v98;
    *(_QWORD *)(v2 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *((_DWORD *)v2 + 4) = *(_DWORD *)(v34 + 40);
    *((_DWORD *)v2 + 7) = -1;
    *((_DWORD *)v2 + 8) = -1;
    *((_DWORD *)v2 + 10) = -1;
    *((_DWORD *)v2 + 11) = -1;
    *((_DWORD *)v2 + 12) = BugCheckParameter3;
    *((_WORD *)v2 + 37) = *(_WORD *)(v16 + 4);
    BugCheckParameter3 = -1;
    v35 = *(_DWORD *)(v34 + 184);
    if ( (v35 & 0x80u) != 0 )
    {
      *((_DWORD *)v2 + 13) ^= (*((_DWORD *)v2 + 13) ^ (v35 << 16)) & 0xF00000;
    }
    v36 = CmpCopyName(v2 + 76, (const void **)v123);
    *((_WORD *)v2 + 36) = v36;
    if ( v36 < v123->Length )
    {
      *((_WORD *)v2 + 1) |= 0x20u;
    }
    if ( v33 )
    {
      *(_QWORD *)(v2 + 36) = *(_QWORD *)(v16 + 48);
      *((_DWORD *)v2 + 7) = *(_DWORD *)(v16 + 40);
    }
    v97 = 1;
    if ( v33 )
    {
LABEL_57:
      LOBYTE(v120) = 0;
      v38 = HvpMarkCellDirty(v11, *(_DWORD *)(*(_QWORD *)&v101[1] + 40LL), 0, 0);
      v26 = v38;
      if ( v38 < 0 )
      {
        v71 = 270848;
      }
      else if ( v128
             || (v38 = CmpAddSubKeyEx(v11, *(unsigned int *)(*(_QWORD *)&v101[1] + 40LL), v101[0], 0),
                 v26 = v38,
                 v38 >= 0) )
      {
        *(_DWORD *)(v10 + 40) = v101[0];
        v101[0] = -1;
        *(_QWORD *)(v10 + 240) = v128;
        if ( (v98 & 0x40) == 0 )
        {
          *(_DWORD *)(v10 + 96) = *((_DWORD *)v2 + 9);
          *(_DWORD *)(v10 + 100) = *((_DWORD *)v2 + 10);
        }
        ++*(_QWORD *)(v10 + 304);
        CmpRebuildKcbCacheFromNode(v10, (__int64)v2, 0LL, 0);
        if ( !v102 )
        {
          BugCheckParameter4 = *((unsigned int *)v2 + 11);
          LODWORD(v120) = 0;
          if ( (_DWORD)BugCheckParameter4 == -1 )
          {
            *(_QWORD *)(v10 + 88) = 0LL;
          }
          else
          {
            v113 = *(_QWORD *)(v10 + 32);
            CmLockHiveSecurityShared(v113);
            if ( !CmpFindSecurityCellCacheIndex(v113, BugCheckParameter4, (__int64 *)va) )
            {
              *(_QWORD *)(v10 + 88) = 0LL;
              KeBugCheckEx(0x51u, 4uLL, 1uLL, v10, BugCheckParameter4);
            }
            v41 = v113;
            *(_QWORD *)(v10 + 88) = *(_QWORD *)(*(_QWORD *)(v113 + 1896) + 16LL * (unsigned int)v120 + 8);
            CmUnlockHiveSecurity(v41);
          }
        }
        if ( !v128 )
        {
          goto LABEL_67;
        }
        v72 = v104;
        *((_DWORD *)v104 + 17) = 0;
        v72[18] = v112;
        v73 = v105;
        *((_QWORD *)v72 + 10) = v105;
        v73[17] = 1;
        *((_QWORD *)v73 + 11) = v10;
        v38 = CmAddLogForAction((__int64)v72, 1u, v39);
        v26 = v38;
        if ( v38 >= 0 )
        {
          v104 = 0LL;
          v105 = 0LL;
LABEL_67:
          v42 = *(_QWORD *)&v101[1];
          v43 = *(_DWORD *)(*(_QWORD *)&v101[1] + 40LL);
          v44 = *(_QWORD *)(*(_QWORD *)&v101[1] + 32LL);
          if ( (*(_BYTE *)(v44 + 140) & 1) != 0 )
          {
            CellFlat = HvpGetCellFlat(v44, v43, (unsigned int *)&v109);
          }
          else
          {
            CellFlat = HvpGetCellPaged(v44, v43, &v109);
          }
          v106 = CellFlat;
          CmpUpdateKeyNodeAccessBits(*(_QWORD *)(v42 + 32), CellFlat, *(_DWORD *)(v42 + 40));
          v46 = v106;
          *(_QWORD *)(v106 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          Length = v123->Length;
          if ( (unsigned __int16)*(_DWORD *)(v46 + 52) < Length )
          {
            *(_WORD *)(v46 + 52) = Length;
          }
          v48 = *(unsigned __int16 *)(v16 + 4);
          if ( *(_DWORD *)(v46 + 56) < v48 )
          {
            *(_DWORD *)(v46 + 56) = v48;
          }
          ++*(_QWORD *)(v42 + 304);
          *(_WORD *)(v42 + 176) = *(_WORD *)(v46 + 52);
          *(_QWORD *)(v42 + 168) = *(_QWORD *)(v46 + 4);
          CmpCleanUpSubKeyInfo(v42, 1);
          if ( v95 )
          {
            HvUnlockHiveFlusherShared(v11);
            v95 = 0;
          }
          v49 = (__int64)v128;
LABEL_76:
          CmpReportNotifyForKcbStack(a1, v49, 1, 0LL);
          v26 = 0;
LABEL_77:
          v50 = 0;
          goto LABEL_78;
        }
        LOBYTE(v120) = 1;
        v71 = 271360;
      }
      else
      {
        v71 = 271104;
      }
      CmpRecordParseFailure(v16, v71, v38);
      v51 = v120;
      goto LABEL_80;
    }
    CmLockHiveSecurityExclusive(v11);
    SecurityDescriptorNode = CmpGetSecurityDescriptorNodeEx(
                               v11,
                               v101[0],
                               (__int64)v2,
                               v101[0] >> 31,
                               P,
                               0,
                               (unsigned int *)v2 + 11);
    v26 = SecurityDescriptorNode;
    if ( SecurityDescriptorNode >= 0 )
    {
      CmUnlockHiveSecurity(v11);
      goto LABEL_57;
    }
    CmpRecordParseFailure(v16, 270592, SecurityDescriptorNode);
    v50 = 1;
  }
  else
  {
    if ( v28 != v29 >> 31 )
    {
      CmpLogUnsupportedOperation(2u);
    }
    LODWORD(v128) = *(_DWORD *)(v10 + 40);
    if ( !(_BYTE)v127 )
    {
      HvLockHiveFlusherShared(v11, v17, v18, v19);
      v95 = 1;
    }
    v74 = *(_DWORD *)(v10 + 40);
    if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
    {
      CellPaged = (char *)HvpGetCellFlat(v11, v74, (unsigned int *)&v111);
    }
    else
    {
      CellPaged = (char *)HvpGetCellPaged(v11, v74, &v111);
    }
    v2 = CellPaged;
    v107 = CellPaged;
    if ( (unsigned __int16)CmpNameSize(&v123->Length) != *((_WORD *)CellPaged + 36) )
    {
      CmpLogUnsupportedOperation(1u);
      v26 = -1073741822;
      v62 = -1073741822;
      v61 = 264448;
      goto LABEL_120;
    }
    v76 = CmpMarkKeyDirty(v11, *(_DWORD *)(v10 + 40), 0);
    v26 = v76;
    if ( v76 < 0 )
    {
      v62 = v76;
      v61 = 264704;
      goto LABEL_120;
    }
    v77 = HvpMarkCellDirty(v11, *(_DWORD *)(*(_QWORD *)&v101[1] + 40LL), 0, 0);
    v26 = v77;
    if ( v77 < 0 )
    {
      v62 = v77;
      v61 = 264960;
      goto LABEL_120;
    }
    v78 = *(unsigned __int16 *)(v16 + 4);
    if ( (_WORD)v78 )
    {
      v86 = HvAllocateCell(v11, v78, (unsigned int)v128 >> 31, &BugCheckParameter3_4, &v110, (__int64)&Size[1]);
      v26 = v86;
      if ( v86 < 0 )
      {
        CmpRecordParseFailure(v16, 265216, v86);
        BugCheckParameter3 = BugCheckParameter3_4;
        goto LABEL_77;
      }
      memmove(v110, *(const void **)(v16 + 8), *(unsigned __int16 *)(v16 + 4));
      if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v11, (__int64)&Size[1]);
      }
      else
      {
        HvpReleaseCellPaged(v11, &Size[1]);
      }
      v110 = 0LL;
      BugCheckParameter3 = BugCheckParameter3_4;
    }
    CmLockHiveSecurityExclusive(v11);
    v79 = CmpGetSecurityDescriptorNodeEx(
            v11,
            *(_DWORD *)(v10 + 40),
            (__int64)v2,
            *(_DWORD *)(v10 + 40) >> 31,
            P,
            1,
            Size);
    v26 = v79;
    if ( v79 >= 0 )
    {
      CmpFreeSecurityDescriptor(v11, *(_DWORD *)(v10 + 40));
      *((_DWORD *)v2 + 11) = Size[0];
      CmUnlockHiveSecurity(v11);
      *((_DWORD *)v2 + 12) = BugCheckParameter3;
      *((_WORD *)v2 + 37) = *(_WORD *)(v16 + 4);
      BugCheckParameter3 = -1;
      v80 = v123;
      CmpCopyName(v2 + 76, (const void **)v123);
      v2[13] |= 3u;
      *((_WORD *)v2 + 1) = v98;
      if ( *((_WORD *)v2 + 36) < v80->Length )
      {
        *((_WORD *)v2 + 1) = v98 | 0x20;
      }
      *(_QWORD *)(v2 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ++*(_QWORD *)(v10 + 304);
      CmpRebuildKcbCacheFromNode(v10, (__int64)v2, 0LL, 0);
      v81 = *(_DWORD *)(*(_QWORD *)&v101[1] + 40LL);
      if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
      {
        v82 = HvpGetCellFlat(v11, v81, (unsigned int *)&v109);
      }
      else
      {
        v82 = HvpGetCellPaged(v11, v81, &v109);
      }
      v83 = v82;
      v106 = v82;
      *(_QWORD *)(v82 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v84 = *(_QWORD *)&v101[1];
      *(_QWORD *)(*(_QWORD *)&v101[1] + 168LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ++*(_QWORD *)(v84 + 304);
      v85 = *((unsigned __int16 *)v2 + 37);
      if ( *(_DWORD *)(v83 + 56) < v85 )
      {
        *(_DWORD *)(v83 + 56) = v85;
      }
      if ( v95 )
      {
        HvUnlockHiveFlusherShared(v11);
        v95 = 0;
      }
      v49 = 0LL;
      goto LABEL_76;
    }
    CmpRecordParseFailure(v16, 265728, v79);
  }
LABEL_78:
  v51 = 0;
  if ( v50 )
  {
    CmUnlockHiveSecurity(v11);
    v51 = 0;
  }
LABEL_80:
  if ( v51 )
  {
    v101[0] = *(_DWORD *)(v10 + 40);
    *(_DWORD *)(v10 + 40) = -1;
    *(_DWORD *)(v10 + 96) = 0;
    *(_DWORD *)(v10 + 100) = -1;
    *(_WORD *)(v10 + 186) = 0;
    *(_DWORD *)(v10 + 112) = 0;
    *(_QWORD *)(v10 + 168) = 0LL;
    *(_QWORD *)(v10 + 176) = 0LL;
    *(_DWORD *)(v10 + 184) &= 0xFFFFFF00;
    *(_BYTE *)(v10 + 185) = 0;
    *(_QWORD *)(v10 + 240) = 0LL;
    *(_QWORD *)(v10 + 88) = 0LL;
  }
  v52 = v104;
  if ( v104 )
  {
    CmpRundownUnitOfWork(v104);
    ExFreePoolWithTag(v52, 'wUMC');
  }
  v53 = v105;
  if ( v105 )
  {
    CmpRundownUnitOfWork(v105);
    ExFreePoolWithTag(v53, 'wUMC');
  }
  v54 = P;
  if ( P && !v96 )
  {
    if ( (*(_DWORD *)v16 & 1) != 0 && (*(_DWORD *)(v16 + 24) & 4) != 0 )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    else
    {
      v57 = v122;
      v58 = *(_QWORD *)(v122 + 72);
      if ( (*(_DWORD *)(v122 + 12) & 0x4000000) == 0 )
      {
        v59 = *(void **)(v58 + 48);
        if ( v59 )
        {
          ExFreePoolWithTag(v59, 0);
          v57 = v122;
        }
      }
      *(_DWORD *)(v57 + 12) &= ~0x4000000u;
      *(_QWORD *)(v58 + 48) = v54;
    }
  }
  if ( v106 )
  {
    v55 = *(_QWORD *)(*(_QWORD *)&v101[1] + 32LL);
    if ( (*(_BYTE *)(v55 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v55, (__int64)&v109);
    }
    else
    {
      HvpReleaseCellPaged(v55, (unsigned int *)&v109);
    }
  }
  if ( v110 )
  {
    if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v11, (__int64)&Size[1]);
    }
    else
    {
      HvpReleaseCellPaged(v11, &Size[1]);
    }
  }
  if ( BugCheckParameter3 != -1 )
  {
    HvFreeCell(v11, BugCheckParameter3);
  }
  if ( v2 )
  {
    if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v11, (__int64)&v111);
    }
    else
    {
      HvpReleaseCellPaged(v11, (unsigned int *)&v111);
    }
  }
  if ( v101[0] != -1 )
  {
    if ( v97 )
    {
      CmpFreeKeyByCell(v11, v101[0], 0);
    }
    else
    {
      HvFreeCell(v11, v101[0]);
    }
  }
  if ( v95 )
  {
    HvUnlockHiveFlusherShared(v11);
  }
  return (unsigned int)v26;
}
