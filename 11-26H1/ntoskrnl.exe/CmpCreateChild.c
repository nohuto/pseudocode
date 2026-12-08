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
  ULONG_PTR BugCheckParameter4; // rdi
  __int64 v40; // rcx
  __int64 v41; // rdi
  unsigned int v42; // edx
  ULONG_PTR v43; // rcx
  __int64 CellFlat; // rax
  unsigned __int64 v45; // r8
  unsigned int Length; // edx
  unsigned int v47; // eax
  __int64 v48; // rdx
  char v49; // r9
  char v50; // al
  PVOID v51; // r14
  PVOID v52; // r14
  PVOID v53; // r14
  __int64 v54; // rcx
  __int64 v56; // rdx
  __int64 v57; // rsi
  void *v58; // rcx
  _BYTE *v59; // rcx
  int v60; // edx
  int v61; // r8d
  _QWORD *UnitOfWork; // rax
  int v63; // r8d
  int v64; // edx
  int v65; // eax
  _QWORD *v66; // rax
  int v67; // eax
  _QWORD *v68; // rdi
  int v69; // eax
  int v70; // edx
  _DWORD *v71; // rcx
  _DWORD *v72; // rax
  unsigned int v73; // edx
  char *CellPaged; // rax
  int v75; // eax
  int v76; // eax
  int v77; // eax
  int v78; // eax
  UNICODE_STRING *v79; // rdi
  unsigned int v80; // edx
  unsigned __int64 v81; // rax
  unsigned __int64 v82; // rcx
  __int64 v83; // rax
  unsigned int v84; // eax
  int v85; // eax
  int v86; // eax
  __int64 v87; // r9
  int v88; // eax
  __int64 v89; // r9
  int v90; // eax
  __int64 v91; // r9
  int v92; // eax
  __int64 v93; // r9
  char v94; // [rsp+61h] [rbp-E7h]
  char v95; // [rsp+63h] [rbp-E5h]
  char v96; // [rsp+64h] [rbp-E4h]
  __int16 v97; // [rsp+68h] [rbp-E0h]
  unsigned int BugCheckParameter3; // [rsp+6Ch] [rbp-DCh]
  unsigned int BugCheckParameter3_4; // [rsp+70h] [rbp-D8h] BYREF
  unsigned int v100[3]; // [rsp+74h] [rbp-D4h] BYREF
  __int16 v101; // [rsp+80h] [rbp-C8h]
  unsigned int Size[3]; // [rsp+84h] [rbp-C4h] BYREF
  PVOID v103; // [rsp+90h] [rbp-B8h]
  PVOID v104; // [rsp+98h] [rbp-B0h]
  unsigned __int64 v105; // [rsp+A0h] [rbp-A8h]
  void *v106; // [rsp+A8h] [rbp-A0h] BYREF
  PVOID P; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v108; // [rsp+B8h] [rbp-90h] BYREF
  void *v109; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v110; // [rsp+C8h] [rbp-80h] BYREF
  int v111; // [rsp+D0h] [rbp-78h]
  __int64 v112; // [rsp+D8h] [rbp-70h]
  _QWORD *v113; // [rsp+E0h] [rbp-68h]
  _QWORD *v114; // [rsp+E8h] [rbp-60h]
  ULONG_PTR v115; // [rsp+F0h] [rbp-58h]
  ULONG_PTR v116; // [rsp+F8h] [rbp-50h]
  ULONG_PTR v117; // [rsp+100h] [rbp-48h]
  __int64 v119; // [rsp+158h] [rbp+10h] BYREF
  va_list va; // [rsp+158h] [rbp+10h]
  __int64 v121; // [rsp+160h] [rbp+18h]
  UNICODE_STRING *v122; // [rsp+168h] [rbp+20h]
  __int64 v123; // [rsp+170h] [rbp+28h]
  __int64 v124; // [rsp+178h] [rbp+30h]
  __int64 v125; // [rsp+180h] [rbp+38h]
  __int64 v126; // [rsp+188h] [rbp+40h]
  struct _KLOCK_ENTRIES *v127; // [rsp+190h] [rbp+48h]
  va_list va1; // [rsp+198h] [rbp+50h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v119 = va_arg(va1, _QWORD);
  v121 = va_arg(va1, _QWORD);
  v122 = va_arg(va1, UNICODE_STRING *);
  v123 = va_arg(va1, _QWORD);
  v124 = va_arg(va1, _QWORD);
  v125 = va_arg(va1, _QWORD);
  v126 = va_arg(va1, _QWORD);
  v127 = va_arg(va1, struct _KLOCK_ENTRIES *);
  v1 = v121;
  v110 = 0LL;
  *(_QWORD *)&Size[1] = 0LL;
  v108 = 0LL;
  v96 = 0;
  v94 = 0;
  v95 = 0;
  v2 = 0LL;
  v106 = 0LL;
  v100[0] = -1;
  HvpGetCellContextInitialize((__int64)&v110);
  v109 = 0LL;
  BugCheckParameter3 = v3;
  BugCheckParameter3_4 = v3;
  HvpGetCellContextInitialize((__int64)&Size[1]);
  v105 = 0LL;
  HvpGetCellContextInitialize((__int64)&v108);
  P = 0LL;
  Size[0] = v6;
  v104 = 0LL;
  v113 = 0LL;
  v103 = 0LL;
  v114 = 0LL;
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
  v115 = v8;
  *(_QWORD *)&v100[1] = v8;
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
  v116 = v10;
  v11 = *(_QWORD *)(v10 + 32);
  v117 = v11;
  if ( v127 && (*(_DWORD *)(v11 + 160) & 2) != 0 )
  {
    v63 = -1072103423;
    v26 = -1072103423;
    v64 = 262400;
LABEL_149:
    v16 = v123;
    CmpRecordParseFailure(v123, v64, v63);
    goto LABEL_77;
  }
  if ( (v125 & 0xFFFFFFFC) != 0 )
  {
    v26 = -1073741811;
    v63 = -1073741811;
    v64 = 262528;
    goto LABEL_149;
  }
  if ( (v125 & 1) != 0 || (*(_DWORD *)(v11 + 4120) & 0x20) != 0 )
  {
    v12 = 1;
    v95 = 1;
  }
  else
  {
    v12 = 0;
  }
  if ( (*(_DWORD *)(v8 + 8) & 0x80u) != 0 )
  {
    v60 = 262656;
    goto LABEL_118;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 32) + 160LL) & 0x100000) != 0 )
  {
    v60 = 262912;
    goto LABEL_118;
  }
  if ( *(_BYTE *)(v8 + 65) == 1 )
  {
    v60 = 263168;
    goto LABEL_118;
  }
  v13 = *(_DWORD *)(v8 + 184);
  if ( !CmpVEEnabled || (v14 = 1, (v13 & 0x1000000) == 0) )
  {
    v14 = 0;
  }
  v15 = v124 | 0x100;
  if ( !v14 )
  {
    v15 = v124;
  }
  if ( (v13 & 0x2000000) != 0 )
  {
    v15 |= 0x200u;
  }
  v97 = v15;
  if ( v12 && *(_QWORD *)(v1 + 64) )
  {
    v60 = 263424;
LABEL_118:
    v61 = -1073741790;
    v16 = v123;
LABEL_119:
    v26 = v61;
LABEL_120:
    CmpRecordParseFailure(v16, v60, v61);
    goto LABEL_77;
  }
  v16 = v123;
  v111 = *(_DWORD *)(v123 + 24) & 1;
  if ( (unsigned int)CmpGetEffectiveCellType(v8, (__int64)v127) == 1 && !v20 )
  {
    v26 = -1073741439;
    v61 = -1073741439;
    v60 = 263680;
    goto LABEL_120;
  }
  if ( (*(_DWORD *)(v16 + 160) & 1) == 0 )
  {
    CmpAttachToRegistryProcess((PRKAPC_STATE)(v16 + 168));
    *(_DWORD *)(v16 + 160) |= 1u;
    v19 = v127;
    v21 = v95;
  }
  v101 = v97 & 2;
  if ( (v97 & 2) == 0 )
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
        v22 = *(_QWORD *)(v121 + 64);
      }
      else
      {
        v22 = 0LL;
      }
      SecurityCacheEntryForKcbStack = CmpGetSecurityCacheEntryForKcbStack(a1, (__int64)v127, 0LL);
      v24 = 0;
      if ( SecurityCacheEntryForKcbStack != -32 )
      {
        if ( !v22 || (v59 = (_BYTE *)(v22 + 2), (*(_BYTE *)(v22 + 2) & 4) == 0) )
        {
          v59 = (_BYTE *)(v22 + 2);
          if ( _bittest16((const signed __int16 *)(SecurityCacheEntryForKcbStack + 34), 0xAu) )
          {
            v24 = 1;
          }
        }
        if ( (!v22 || (*v59 & 0x10) == 0)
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
              (__int64 *)(v121 + 32),
              (GENERIC_MAPPING *)((char *)CmKeyObjectType + 76),
              0LL,
              0LL);
      v26 = v25;
      if ( v25 < 0 )
      {
        v61 = v25;
        v60 = 264192;
        goto LABEL_120;
      }
      v8 = *(_QWORD *)&v100[1];
    }
  }
  v27 = (__int64)v127;
  if ( v127 )
  {
    if ( !CmpIsKeyStackDeleted(v119, 0LL) )
    {
      v26 = CmpUndoDeleteKeyForTrans(v10, (__int64)v127, P);
      if ( v26 >= 0 )
      {
        goto LABEL_77;
      }
      v26 = -1073741772;
      v61 = -1073741772;
      v60 = 263936;
      goto LABEL_120;
    }
    v27 = (__int64)v127;
  }
  v28 = v111;
  if ( v27 )
  {
    v28 = 1;
  }
  LODWORD(v119) = v28;
  v29 = *(_DWORD *)(v10 + 40);
  if ( v29 == -1 )
  {
    if ( !(_BYTE)v126 )
    {
      HvLockHiveFlusherShared(v11, v17, v18, v19);
      v94 = 1;
    }
    if ( v127 )
    {
      UnitOfWork = CmpAllocateUnitOfWork();
      v104 = UnitOfWork;
      v113 = UnitOfWork;
      if ( !UnitOfWork )
      {
        v61 = -1073741670;
        v60 = 265984;
        goto LABEL_119;
      }
      CmpTransEnlistUowInKcb(UnitOfWork, v8);
      v65 = CmpTransEnlistUowInCmTrans(v104, (__int64)v127);
      v26 = v65;
      if ( v65 < 0 )
      {
        v61 = v65;
        v60 = 266240;
        goto LABEL_120;
      }
      v66 = CmpAllocateUnitOfWork();
      v103 = v66;
      v114 = v66;
      if ( !v66 )
      {
        v61 = -1073741670;
        v60 = 266496;
        goto LABEL_119;
      }
      CmpTransEnlistUowInKcb(v66, v10);
      v67 = CmpTransEnlistUowInCmTrans(v103, (__int64)v127);
      v26 = v67;
      if ( v67 < 0 )
      {
        v61 = v67;
        v60 = 266752;
        goto LABEL_120;
      }
      if ( !CmpLockIXLockIntent((unsigned int *)(*(_QWORD *)&v100[1] + 248LL), (__int64)v104) )
      {
        v61 = -1072103423;
        v60 = 267008;
        goto LABEL_119;
      }
      v68 = v103;
      if ( !CmpLockIXLockExclusive(v10 + 248, v103, 0) )
      {
        v61 = -1072103423;
        v60 = 267264;
        goto LABEL_119;
      }
      if ( !CmpLockIXLockExclusive(v10 + 264, v68, 1) )
      {
        v61 = -1072103423;
        v60 = 267520;
        goto LABEL_119;
      }
    }
    else
    {
      if ( *(_QWORD *)(v8 + 240) )
      {
        if ( (v125 & 2) != 0 )
        {
          v61 = -1072103423;
          v60 = 267648;
        }
        else
        {
          v86 = CmpSnapshotTxOwnerArray((int *)(v8 + 248), (unsigned int *)(v16 + 120), (void ***)(v16 + 128));
          v26 = v86;
          if ( v86 < 0 )
          {
            v61 = v86;
            v60 = 267776;
            goto LABEL_120;
          }
          CmpLogTransactionAbortedWithChildName(*(__int64 *)&v100[1], v122, 6, v87, *(_DWORD *)(v16 + 120));
          *(_DWORD *)(v16 + 100) |= 4u;
          v61 = -1073741267;
          v60 = 268032;
        }
        goto LABEL_119;
      }
      if ( *(int *)(v8 + 248) < 0 )
      {
        if ( (v125 & 2) != 0 )
        {
          v61 = -1072103423;
          v60 = 268160;
        }
        else
        {
          v88 = CmpSnapshotTxOwnerArray((int *)(v8 + 248), (unsigned int *)(v16 + 120), (void ***)(v16 + 128));
          v26 = v88;
          if ( v88 < 0 )
          {
            v61 = v88;
            v60 = 268288;
            goto LABEL_120;
          }
          CmpLogTransactionAbortedWithChildName(*(__int64 *)&v100[1], v122, 6, v89, *(_DWORD *)(v16 + 120));
          *(_DWORD *)(v16 + 100) |= 4u;
          v61 = -1073741267;
          v60 = 268544;
        }
        goto LABEL_119;
      }
      if ( *(_DWORD *)(v10 + 248) )
      {
        if ( (v125 & 2) != 0 )
        {
          v61 = -1072103423;
          v60 = 268672;
        }
        else
        {
          v90 = CmpSnapshotTxOwnerArray((int *)(v10 + 248), (unsigned int *)(v16 + 120), (void ***)(v16 + 128));
          v26 = v90;
          if ( v90 < 0 )
          {
            v61 = v90;
            v60 = 268800;
            goto LABEL_120;
          }
          CmpLogTransactionAbortedWithChildName(*(__int64 *)&v100[1], v122, 6, v91, *(_DWORD *)(v16 + 120));
          *(_DWORD *)(v16 + 100) |= 4u;
          v61 = -1073741267;
          v60 = 269056;
        }
        goto LABEL_119;
      }
      if ( *(_DWORD *)(v10 + 264) )
      {
        if ( (v125 & 2) != 0 )
        {
          v61 = -1072103423;
          v60 = 269184;
        }
        else
        {
          v92 = CmpSnapshotTxOwnerArray((int *)(v10 + 264), (unsigned int *)(v16 + 120), (void ***)(v16 + 128));
          v26 = v92;
          if ( v92 < 0 )
          {
            v61 = v92;
            v60 = 269312;
            goto LABEL_120;
          }
          CmpLogTransactionAbortedWithChildName(*(__int64 *)&v100[1], v122, 6, v93, *(_DWORD *)(v16 + 120));
          *(_DWORD *)(v16 + 100) |= 4u;
          v61 = -1073741267;
          v60 = 269568;
        }
        goto LABEL_119;
      }
    }
    Size[0] = (unsigned __int16)CmpNameSize(&v122->Length) + 76;
    v30 = v119;
    v31 = HvAllocateCell(v11, Size[0], v119, v100, &v106, (__int64)&v110);
    v26 = v31;
    if ( v31 < 0 )
    {
      CmpRecordParseFailure(v16, 269824, v31);
      v2 = (char *)v106;
      goto LABEL_77;
    }
    v32 = *(unsigned __int16 *)(v16 + 4);
    if ( (_WORD)v32 )
    {
      v69 = HvAllocateCell(v11, v32, v30, &BugCheckParameter3_4, &v109, (__int64)&Size[1]);
      v26 = v69;
      if ( v69 < 0 )
      {
        CmpRecordParseFailure(v16, 270080, v69);
        v2 = (char *)v106;
        BugCheckParameter3 = BugCheckParameter3_4;
        goto LABEL_77;
      }
      memmove(v109, *(const void **)(v16 + 8), *(unsigned __int16 *)(v16 + 4));
      if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v11, (__int64)&Size[1]);
      }
      else
      {
        HvpReleaseCellPaged(v11, &Size[1]);
      }
      v109 = 0LL;
      BugCheckParameter3 = BugCheckParameter3_4;
    }
    v2 = (char *)v106;
    memset_0(v106, 0, Size[0]);
    v33 = v101;
    if ( v101 )
    {
      *(_WORD *)v2 = 27500;
    }
    else
    {
      *(_WORD *)v2 = 27502;
    }
    v2[12] = CmpAccessBitForPhase;
    v34 = *(_QWORD *)&v100[1];
    if ( *(_BYTE *)(*(_QWORD *)&v100[1] + 65LL) == 3 )
    {
      v2[13] |= 3u;
    }
    else
    {
      v2[13] &= 0xFCu;
    }
    *((_WORD *)v2 + 1) = v97;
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
    v36 = CmpCopyName(v2 + 76, (const void **)v122);
    *((_WORD *)v2 + 36) = v36;
    if ( v36 < v122->Length )
    {
      *((_WORD *)v2 + 1) |= 0x20u;
    }
    if ( v33 )
    {
      *(_QWORD *)(v2 + 36) = *(_QWORD *)(v16 + 48);
      *((_DWORD *)v2 + 7) = *(_DWORD *)(v16 + 40);
    }
    v96 = 1;
    if ( v33 )
    {
LABEL_57:
      LOBYTE(v119) = 0;
      v38 = HvpMarkCellDirty(v11, *(_DWORD *)(*(_QWORD *)&v100[1] + 40LL), 0, 0);
      v26 = v38;
      if ( v38 < 0 )
      {
        v70 = 270848;
      }
      else if ( v127
             || (v38 = CmpAddSubKeyEx(v11, *(unsigned int *)(*(_QWORD *)&v100[1] + 40LL), v100[0], 0),
                 v26 = v38,
                 v38 >= 0) )
      {
        *(_DWORD *)(v10 + 40) = v100[0];
        v100[0] = -1;
        *(_QWORD *)(v10 + 240) = v127;
        if ( (v97 & 0x40) == 0 )
        {
          *(_DWORD *)(v10 + 96) = *((_DWORD *)v2 + 9);
          *(_DWORD *)(v10 + 100) = *((_DWORD *)v2 + 10);
        }
        ++*(_QWORD *)(v10 + 304);
        CmpRebuildKcbCacheFromNode(v10, (__int64)v2, 0LL, 0);
        if ( !v101 )
        {
          BugCheckParameter4 = *((unsigned int *)v2 + 11);
          LODWORD(v119) = 0;
          if ( (_DWORD)BugCheckParameter4 == -1 )
          {
            *(_QWORD *)(v10 + 88) = 0LL;
          }
          else
          {
            v112 = *(_QWORD *)(v10 + 32);
            CmLockHiveSecurityShared(v112);
            if ( !CmpFindSecurityCellCacheIndex(v112, BugCheckParameter4, (__int64 *)va) )
            {
              *(_QWORD *)(v10 + 88) = 0LL;
              KeBugCheckEx(0x51u, 4uLL, 1uLL, v10, BugCheckParameter4);
            }
            v40 = v112;
            *(_QWORD *)(v10 + 88) = *(_QWORD *)(*(_QWORD *)(v112 + 1896) + 16LL * (unsigned int)v119 + 8);
            CmUnlockHiveSecurity(v40);
          }
        }
        if ( !v127 )
        {
          goto LABEL_67;
        }
        v71 = v103;
        *((_DWORD *)v103 + 17) = 0;
        v71[18] = v111;
        v72 = v104;
        *((_QWORD *)v71 + 10) = v104;
        v72[17] = 1;
        *((_QWORD *)v72 + 11) = v10;
        v38 = CmAddLogForAction((__int64)v71, 1u);
        v26 = v38;
        if ( v38 >= 0 )
        {
          v103 = 0LL;
          v104 = 0LL;
LABEL_67:
          v41 = *(_QWORD *)&v100[1];
          v42 = *(_DWORD *)(*(_QWORD *)&v100[1] + 40LL);
          v43 = *(_QWORD *)(*(_QWORD *)&v100[1] + 32LL);
          if ( (*(_BYTE *)(v43 + 140) & 1) != 0 )
          {
            CellFlat = HvpGetCellFlat(v43, v42, (unsigned int *)&v108);
          }
          else
          {
            CellFlat = HvpGetCellPaged(v43, v42, &v108);
          }
          v105 = CellFlat;
          CmpUpdateKeyNodeAccessBits(*(_QWORD *)(v41 + 32), CellFlat, *(_DWORD *)(v41 + 40));
          v45 = v105;
          *(_QWORD *)(v105 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          Length = v122->Length;
          if ( (unsigned __int16)*(_DWORD *)(v45 + 52) < Length )
          {
            *(_WORD *)(v45 + 52) = Length;
          }
          v47 = *(unsigned __int16 *)(v16 + 4);
          if ( *(_DWORD *)(v45 + 56) < v47 )
          {
            *(_DWORD *)(v45 + 56) = v47;
          }
          ++*(_QWORD *)(v41 + 304);
          *(_WORD *)(v41 + 176) = *(_WORD *)(v45 + 52);
          *(_QWORD *)(v41 + 168) = *(_QWORD *)(v45 + 4);
          CmpCleanUpSubKeyInfo(v41, 1);
          if ( v94 )
          {
            HvUnlockHiveFlusherShared(v11);
            v94 = 0;
          }
          v48 = (__int64)v127;
LABEL_76:
          CmpReportNotifyForKcbStack(a1, v48, 1, 0LL);
          v26 = 0;
LABEL_77:
          v49 = 0;
          goto LABEL_78;
        }
        LOBYTE(v119) = 1;
        v70 = 271360;
      }
      else
      {
        v70 = 271104;
      }
      CmpRecordParseFailure(v16, v70, v38);
      v50 = v119;
      goto LABEL_80;
    }
    CmLockHiveSecurityExclusive(v11);
    SecurityDescriptorNode = CmpGetSecurityDescriptorNodeEx(
                               v11,
                               v100[0],
                               (__int64)v2,
                               v100[0] >> 31,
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
    v49 = 1;
  }
  else
  {
    if ( v28 != v29 >> 31 )
    {
      CmpLogUnsupportedOperation(2u);
    }
    LODWORD(v127) = *(_DWORD *)(v10 + 40);
    if ( !(_BYTE)v126 )
    {
      HvLockHiveFlusherShared(v11, v17, v18, v19);
      v94 = 1;
    }
    v73 = *(_DWORD *)(v10 + 40);
    if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
    {
      CellPaged = (char *)HvpGetCellFlat(v11, v73, (unsigned int *)&v110);
    }
    else
    {
      CellPaged = (char *)HvpGetCellPaged(v11, v73, &v110);
    }
    v2 = CellPaged;
    v106 = CellPaged;
    if ( (unsigned __int16)CmpNameSize(&v122->Length) != *((_WORD *)CellPaged + 36) )
    {
      CmpLogUnsupportedOperation(1u);
      v26 = -1073741822;
      v61 = -1073741822;
      v60 = 264448;
      goto LABEL_120;
    }
    v75 = CmpMarkKeyDirty(v11, *(_DWORD *)(v10 + 40), 0);
    v26 = v75;
    if ( v75 < 0 )
    {
      v61 = v75;
      v60 = 264704;
      goto LABEL_120;
    }
    v76 = HvpMarkCellDirty(v11, *(_DWORD *)(*(_QWORD *)&v100[1] + 40LL), 0, 0);
    v26 = v76;
    if ( v76 < 0 )
    {
      v61 = v76;
      v60 = 264960;
      goto LABEL_120;
    }
    v77 = *(unsigned __int16 *)(v16 + 4);
    if ( (_WORD)v77 )
    {
      v85 = HvAllocateCell(v11, v77, (unsigned int)v127 >> 31, &BugCheckParameter3_4, &v109, (__int64)&Size[1]);
      v26 = v85;
      if ( v85 < 0 )
      {
        CmpRecordParseFailure(v16, 265216, v85);
        BugCheckParameter3 = BugCheckParameter3_4;
        goto LABEL_77;
      }
      memmove(v109, *(const void **)(v16 + 8), *(unsigned __int16 *)(v16 + 4));
      if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v11, (__int64)&Size[1]);
      }
      else
      {
        HvpReleaseCellPaged(v11, &Size[1]);
      }
      v109 = 0LL;
      BugCheckParameter3 = BugCheckParameter3_4;
    }
    CmLockHiveSecurityExclusive(v11);
    v78 = CmpGetSecurityDescriptorNodeEx(
            v11,
            *(_DWORD *)(v10 + 40),
            (__int64)v2,
            *(_DWORD *)(v10 + 40) >> 31,
            P,
            1,
            Size);
    v26 = v78;
    if ( v78 >= 0 )
    {
      CmpFreeSecurityDescriptor(v11, *(_DWORD *)(v10 + 40));
      *((_DWORD *)v2 + 11) = Size[0];
      CmUnlockHiveSecurity(v11);
      *((_DWORD *)v2 + 12) = BugCheckParameter3;
      *((_WORD *)v2 + 37) = *(_WORD *)(v16 + 4);
      BugCheckParameter3 = -1;
      v79 = v122;
      CmpCopyName(v2 + 76, (const void **)v122);
      v2[13] |= 3u;
      *((_WORD *)v2 + 1) = v97;
      if ( *((_WORD *)v2 + 36) < v79->Length )
      {
        *((_WORD *)v2 + 1) = v97 | 0x20;
      }
      *(_QWORD *)(v2 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ++*(_QWORD *)(v10 + 304);
      CmpRebuildKcbCacheFromNode(v10, (__int64)v2, 0LL, 0);
      v80 = *(_DWORD *)(*(_QWORD *)&v100[1] + 40LL);
      if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
      {
        v81 = HvpGetCellFlat(v11, v80, (unsigned int *)&v108);
      }
      else
      {
        v81 = HvpGetCellPaged(v11, v80, &v108);
      }
      v82 = v81;
      v105 = v81;
      *(_QWORD *)(v81 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v83 = *(_QWORD *)&v100[1];
      *(_QWORD *)(*(_QWORD *)&v100[1] + 168LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ++*(_QWORD *)(v83 + 304);
      v84 = *((unsigned __int16 *)v2 + 37);
      if ( *(_DWORD *)(v82 + 56) < v84 )
      {
        *(_DWORD *)(v82 + 56) = v84;
      }
      if ( v94 )
      {
        HvUnlockHiveFlusherShared(v11);
        v94 = 0;
      }
      v48 = 0LL;
      goto LABEL_76;
    }
    CmpRecordParseFailure(v16, 265728, v78);
  }
LABEL_78:
  v50 = 0;
  if ( v49 )
  {
    CmUnlockHiveSecurity(v11);
    v50 = 0;
  }
LABEL_80:
  if ( v50 )
  {
    v100[0] = *(_DWORD *)(v10 + 40);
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
  v51 = v103;
  if ( v103 )
  {
    CmpRundownUnitOfWork(v103);
    ExFreePoolWithTag(v51, 'wUMC');
  }
  v52 = v104;
  if ( v104 )
  {
    CmpRundownUnitOfWork(v104);
    ExFreePoolWithTag(v52, 'wUMC');
  }
  v53 = P;
  if ( P && !v95 )
  {
    if ( (*(_DWORD *)v16 & 1) != 0 && (*(_DWORD *)(v16 + 24) & 4) != 0 )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    else
    {
      v56 = v121;
      v57 = *(_QWORD *)(v121 + 72);
      if ( (*(_DWORD *)(v121 + 12) & 0x4000000) == 0 )
      {
        v58 = *(void **)(v57 + 48);
        if ( v58 )
        {
          ExFreePoolWithTag(v58, 0);
          v56 = v121;
        }
      }
      *(_DWORD *)(v56 + 12) &= ~0x4000000u;
      *(_QWORD *)(v57 + 48) = v53;
    }
  }
  if ( v105 )
  {
    v54 = *(_QWORD *)(*(_QWORD *)&v100[1] + 32LL);
    if ( (*(_BYTE *)(v54 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v54, (__int64)&v108);
    }
    else
    {
      HvpReleaseCellPaged(v54, (unsigned int *)&v108);
    }
  }
  if ( v109 )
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
      HvpReleaseCellFlat(v11, (__int64)&v110);
    }
    else
    {
      HvpReleaseCellPaged(v11, (unsigned int *)&v110);
    }
  }
  if ( v100[0] != -1 )
  {
    if ( v96 )
    {
      CmpFreeKeyByCell(v11, v100[0], 0);
    }
    else
    {
      HvFreeCell(v11, v100[0]);
    }
  }
  if ( v94 )
  {
    HvUnlockHiveFlusherShared(v11);
  }
  return (unsigned int)v26;
}
