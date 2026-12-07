/*
 * XREFs of CmQueryKey
 * Callers:
 *     CmQueryKeyCallout
 * Callees:
 *     __security_check_cookie
 *     CmEnumerateValueKeyFromMergedView
 *     CmGetKeyFlags
 *     CmpAttachToRegistryProcess
 *     CmpConstructName
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpFindSubKeyByNumberFromMergedView
 *     CmpFreeTransientPoolWithTag
 *     CmpInitializeDelayDerefContext
 *     CmpIsKcbInsideVirtualizedHive
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsSystemEntity
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpLockTwoKcbsShared
 *     CmpQueryKeyData
 *     CmpQueryKeyDataFromCache
 *     CmpQueryKeyDataFromNode
 *     CmpTransReferenceTransaction
 *     CmpTransSearchAddTrans
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpUnlockTwoKcbs
 *     CmQueryLayeredKey
 *     CmVirtualKCBToRealPath
 *     ExFreePool
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     ObfDereferenceObject
 *     PsGetCurrentThreadProcess
 *     RtlFreeAnsiString
 *     SeCaptureSubjectContextEx
 *     SeReleaseSubjectContext
 */

__int64 __fastcall CmQueryKey(__int64 a1, __int64 a2, unsigned int a3, int *a4, unsigned int a5, unsigned int *a6)
{
  int *v6; // rbx
  __int64 v10; // r13
  char *v11; // rsi
  unsigned int LayeredKey; // ebx
  __int64 v13; // r13
  __int64 v14; // rcx
  unsigned int v15; // edx
  ULONG_PTR v16; // rcx
  __int64 CellFlat; // rax
  __int64 v18; // rcx
  int v19; // eax
  int v20; // ecx
  struct _KTHREAD *CurrentThread; // rbx
  struct _KPROCESS *CurrentThreadProcess; // rax
  int v23; // r8d
  bool IsSystemEntity; // al
  int v25; // ecx
  char v26; // r11
  unsigned int *v27; // rdx
  unsigned int v28; // r10d
  unsigned int v29; // r10d
  unsigned int v30; // r10d
  unsigned int v31; // ecx
  int v32; // edx
  unsigned int v33; // edx
  __int64 *v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r13
  __int64 v37; // rdx
  __int64 v38; // r8
  const void **v39; // rax
  unsigned int v40; // ecx
  __int64 v41; // r13
  unsigned int v42; // eax
  __int64 v44; // rbx
  __int64 v45; // rdx
  _EX_RUNDOWN_REF *v46; // r9
  __int64 Count; // r8
  bool v48; // di
  __int64 v49; // [rsp+58h] [rbp-120h] BYREF
  __int64 v50; // [rsp+60h] [rbp-118h] BYREF
  __int64 v51; // [rsp+68h] [rbp-110h] BYREF
  __int64 *v52; // [rsp+70h] [rbp-108h] BYREF
  _QWORD v53[2]; // [rsp+78h] [rbp-100h] BYREF
  const void **v54; // [rsp+88h] [rbp-F0h]
  unsigned __int64 *v55; // [rsp+90h] [rbp-E8h]
  __int64 v56; // [rsp+98h] [rbp-E0h]
  int *v57; // [rsp+A0h] [rbp-D8h] BYREF
  __int128 v58; // [rsp+A8h] [rbp-D0h] BYREF
  PVOID P[2]; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v60; // [rsp+C8h] [rbp-B0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+D0h] [rbp-A8h] BYREF
  __int128 v62; // [rsp+F0h] [rbp-88h]
  _KAPC_STATE ApcState; // [rsp+100h] [rbp-78h] BYREF

  v6 = a4;
  v53[0] = a4;
  v56 = a1;
  v53[1] = a2;
  v57 = a4;
  v51 = (__int64)a6;
  *(_OWORD *)P = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v58 = 0LL;
  CmpInitializeDelayDerefContext(&v58);
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  v55 = (unsigned __int64 *)(a1 + 8);
  v10 = *(_QWORD *)(a1 + 8);
  if ( *(_WORD *)(v10 + 66) )
  {
    LayeredKey = CmQueryLayeredKey(a1, a3, v6, a5, a6);
    CmpUnlockRegistry();
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    return LayeredKey;
  }
  if ( !*(_QWORD *)(a1 + 56) )
  {
    v11 = 0LL;
    v50 = 0LL;
    if ( !*(_QWORD *)(a1 + 64) )
    {
      goto LABEL_4;
    }
  }
  CmpLockKcbShared(v10);
  if ( !CmpIsKeyDeletedForKeyBody(a1, 0LL) )
  {
    CmpUnlockKcb((char *)v10);
    v11 = 0LL;
    v50 = 0LL;
    v44 = *(_QWORD *)(a1 + 56);
    if ( !v44 && !*(_QWORD *)(a1 + 64) )
    {
      LayeredKey = -1072103422;
      CmpUnlockRegistry();
      CmpDetachFromRegistryProcess((__int64)&ApcState);
      return LayeredKey;
    }
    v45 = *v55 ^ 1;
    if ( (*v55 & 1) == 0 )
    {
      v45 = *v55;
    }
    if ( (v44 & 1) != 0 )
    {
      LODWORD(v49) = CmpTransReferenceTransaction(*(_QWORD *)(a1 + 56), v45);
      if ( (int)v49 < 0 )
      {
        v44 = 0LL;
      }
      else if ( *(_QWORD *)((v44 & 0xFFFFFFFFFFFFFFFEuLL) + 16) )
      {
        v11 = *(char **)((v44 & 0xFFFFFFFFFFFFFFFEuLL) + 16);
        LODWORD(v49) = 0;
      }
      else
      {
        LODWORD(v49) = -1072103422;
      }
      if ( v44 )
      {
        ObfDereferenceObject((PVOID)(v44 & 0xFFFFFFFFFFFFFFFEuLL));
      }
      LayeredKey = v49;
    }
    else
    {
      v46 = *(_EX_RUNDOWN_REF **)(v45 + 32);
      Count = v46[520].Count;
      if ( !Count )
      {
        LayeredKey = -1072103419;
        CmpUnlockRegistry();
        CmpDetachFromRegistryProcess((__int64)&ApcState);
        return LayeredKey;
      }
      LayeredKey = CmpTransSearchAddTrans(v44, *(void **)(a1 + 64), Count, v46, 0, (char **)&v50);
      v11 = (char *)v50;
    }
    if ( (LayeredKey & 0x80000000) != 0 )
    {
      CmpUnlockRegistry();
      CmpDetachFromRegistryProcess((__int64)&ApcState);
      return LayeredKey;
    }
    v50 = (__int64)v11;
    v6 = (int *)v53[0];
LABEL_4:
    v52 = (__int64 *)v55;
    v49 = (__int64)v55;
    v54 = 0LL;
    if ( a2 )
    {
      v10 = *(_QWORD *)(a2 + 8);
      CmpLockTwoKcbsShared(v10, *v55);
    }
    else
    {
      CmpLockKcbShared(*v55);
    }
    if ( a3 != 3 )
    {
      if ( a2 && CmpIsKeyDeletedForKeyBody(a2, (__int64)v11) || CmpIsKeyDeletedForKeyBody(a1, (__int64)v11) )
      {
        v19 = -1073741444;
        if ( (*(_BYTE *)(a1 + 48) & 1) != 0 )
        {
          v19 = -1073740763;
        }
        LayeredKey = v19;
        goto LABEL_120;
      }
      switch ( a3 )
      {
        case 5u:
          *(_DWORD *)v51 = 12;
          if ( a5 < 0xC )
          {
            LayeredKey = -1073741789;
          }
          else
          {
            *v6 = CmGetKeyFlags(v10, (__int64)v11);
            v6[1] = 0;
            v20 = 0;
            if ( *(int *)(v10 + 40) < 0 )
            {
              v20 = 1;
              v6[1] = 1;
            }
            if ( (*(_DWORD *)(v10 + 184) & 0x100000) != 0 )
            {
              v6[1] = v20 | 2;
            }
            v6[2] = (*(_DWORD *)(v10 + 184) >> 4) & 0xF;
            LayeredKey = 0;
          }
          v13 = v53[0];
          break;
        case 6u:
          memset(&SubjectContext, 0, sizeof(SubjectContext));
          CurrentThread = KeGetCurrentThread();
          CurrentThreadProcess = PsGetCurrentThreadProcess();
          SeCaptureSubjectContextEx(CurrentThread, CurrentThreadProcess, &SubjectContext);
          v23 = 4;
          *(_DWORD *)v51 = 4;
          if ( a5 >= 4 )
          {
            if ( CmpVEEnabled
              && (*(_DWORD *)(v10 + 184) & 0x2000000) == 0
              && CmpIsKcbInsideVirtualizedHive(v10)
              && (IsSystemEntity = CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, &SubjectContext, 0LL),
                  v23 = 4,
                  !IsSystemEntity) )
            {
              v26 = 1;
              v25 = 1;
            }
            else
            {
              v25 = 0;
              v26 = 0;
            }
            v27 = (unsigned int *)v53[0];
            v28 = v25 | *(_DWORD *)v53[0] & 0xFFFFFFFE;
            *(_DWORD *)v53[0] = v28;
            v29 = v28 & 0xFFFFFFFD;
            *v27 = v29;
            if ( v26 && (*(_DWORD *)(v10 + 184) & 0x20) == 0 )
            {
              v29 |= 2u;
              *v27 = v29;
            }
            if ( !CmpVEEnabled || (*(_DWORD *)(v10 + 184) & 0x1000000) == 0 )
            {
              v23 = 0;
            }
            v30 = v23 | v29 & 0xFFFFFFFB;
            *v27 = v30;
            v31 = v30 & 0xFFFFFFF7 | (8 * ((*(_DWORD *)(v10 + 184) & 0x2000000) != 0));
            *v27 = v31;
            *v27 = v31 & 0xFFFFFFEF | (16 * ((*(_DWORD *)(v10 + 184) & 0x800000) != 0));
            LayeredKey = 0;
          }
          else
          {
            LayeredKey = -1073741789;
          }
          v13 = v53[0];
          SeReleaseSubjectContext(&SubjectContext);
          break;
        case 8u:
          *(_DWORD *)v51 = 4;
          if ( a5 >= 4 )
          {
            v32 = *v6;
            if ( (*(_DWORD *)(*(_QWORD *)(v10 + 32) + 4120LL) & 1) != 0 )
            {
              v33 = v32 & 0xFFFFFFFE;
            }
            else
            {
              v33 = v32 | 1;
            }
            *v6 = v33;
            LayeredKey = 0;
            v13 = v53[0];
LABEL_17:
            if ( a2 )
            {
              if ( ((a3 - 3) & 0xFFFFFFFC) != 0 || a3 == 4 )
              {
                v35 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 168LL);
                v34 = v52;
                if ( *(_QWORD *)(*v52 + 168) < v35 )
                {
                  *(_QWORD *)v13 = v35;
                }
              }
              else
              {
                v34 = v52;
              }
              if ( ((a3 - 2) & 0xFFFFFFFD) == 0 )
              {
                LODWORD(v49) = 0;
                v57 = 0LL;
                LODWORD(v53[0]) = 0;
                memset(&SubjectContext, 0, sizeof(SubjectContext));
                v62 = 0LL;
                if ( (unsigned int)CmpFindSubKeyByNumberFromMergedView(
                                     *(_QWORD *)(a2 + 8),
                                     *v34,
                                     0xFFFFFFFF,
                                     (__int64)v11,
                                     (__int64)&v58,
                                     &v57,
                                     (unsigned int *)v53,
                                     0LL,
                                     &v49) == -2147483622 )
                {
                  if ( a3 == 2 )
                  {
                    *(_DWORD *)(v13 + 20) = v49;
                  }
                  else
                  {
                    *(_DWORD *)(v13 + 12) = v49;
                  }
                }
                if ( (unsigned int)CmEnumerateValueKeyFromMergedView(
                                     a1,
                                     a2,
                                     1,
                                     0xFFFFFFFF,
                                     0,
                                     0LL,
                                     0,
                                     0LL,
                                     (unsigned int *)&v49) == -2147483622 )
                {
                  if ( a3 == 2 )
                  {
                    *(_DWORD *)(v13 + 32) = v49;
                  }
                  else
                  {
                    *(_DWORD *)(v13 + 20) = v49;
                  }
                }
                LayeredKey = CmpQueryKeyData(
                               *v52,
                               a3,
                               (__int64)&SubjectContext,
                               0x30u,
                               (unsigned int *)v51,
                               (__int64)v11);
                if ( (int)(LayeredKey + 0x80000000) < 0 || LayeredKey == -2147483643 )
                {
                  if ( a3 == 2 )
                  {
                    if ( LODWORD(SubjectContext.ProcessAuditId) > *(_DWORD *)(v13 + 24) )
                    {
                      *(_DWORD *)(v13 + 24) = SubjectContext.ProcessAuditId;
                    }
                    if ( DWORD1(v62) > *(_DWORD *)(v13 + 36) )
                    {
                      *(_DWORD *)(v13 + 36) = DWORD1(v62);
                    }
                    if ( DWORD2(v62) > *(_DWORD *)(v13 + 40) )
                    {
                      *(_DWORD *)(v13 + 40) = DWORD2(v62);
                    }
                  }
                  else
                  {
                    if ( LODWORD(SubjectContext.PrimaryToken) > *(_DWORD *)(v13 + 16) )
                    {
                      *(_DWORD *)(v13 + 16) = SubjectContext.PrimaryToken;
                    }
                    if ( LODWORD(SubjectContext.ProcessAuditId) > *(_DWORD *)(v13 + 24) )
                    {
                      *(_DWORD *)(v13 + 24) = SubjectContext.ProcessAuditId;
                    }
                    if ( HIDWORD(SubjectContext.ProcessAuditId) > *(_DWORD *)(v13 + 28) )
                    {
                      *(_DWORD *)(v13 + 28) = HIDWORD(SubjectContext.ProcessAuditId);
                    }
                  }
                }
              }
            }
            else if ( CmpVEEnabled )
            {
              v14 = *v52;
              if ( (*(_DWORD *)(*v52 + 184) & 0x1000000) != 0 && ((a3 - 2) & 0xFFFFFFFD) == 0 )
              {
                LODWORD(v52) = 0;
                v60 = 0LL;
                LODWORD(v51) = 0;
                LayeredKey = CmpFindSubKeyByNumberFromMergedView(
                               v14,
                               0LL,
                               0xFFFFFFFF,
                               (__int64)v11,
                               (__int64)&v58,
                               &v60,
                               (unsigned int *)&v51,
                               0LL,
                               &v52);
                if ( LayeredKey == -2147483622 )
                {
                  if ( a3 == 2 )
                  {
                    *(_DWORD *)(v13 + 20) = (_DWORD)v52;
                  }
                  else
                  {
                    *(_DWORD *)(v13 + 12) = (_DWORD)v52;
                  }
                  LayeredKey = 0;
                }
              }
            }
            goto LABEL_120;
          }
          LayeredKey = -1073741789;
LABEL_120:
          if ( a2 )
          {
            CmpUnlockTwoKcbs(*(char **)(a2 + 8), (char *)*v55);
          }
          else
          {
            CmpUnlockKcb((char *)*v55);
          }
          CmpDrainDelayDerefContext(&v58, 0);
          CmpUnlockRegistry();
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          if ( P[1] )
          {
            ExFreePool(P[1]);
          }
          else if ( v54 )
          {
            CmpFreeTransientPoolWithTag(v54, 0x624E4D43u);
          }
          return LayeredKey;
        default:
          v50 = 0xFFFFFFFFLL;
          if ( a3 == 4 )
          {
            LayeredKey = CmpQueryKeyDataFromCache(v10, 4, (__int64)v6, a5, (_DWORD *)v51, (__int64)v11);
          }
          else
          {
            v15 = *(_DWORD *)(v10 + 40);
            v16 = *(_QWORD *)(v10 + 32);
            if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
            {
              CellFlat = HvpGetCellFlat(v16, v15, (unsigned int *)&v50);
            }
            else
            {
              CellFlat = HvpGetCellPaged(v16, v15, &v50);
            }
            if ( CellFlat )
            {
              LayeredKey = CmpQueryKeyDataFromNode(
                             *(_QWORD *)(v10 + 32),
                             CellFlat,
                             a3,
                             (__int64)v6,
                             a5,
                             (unsigned int *)v51,
                             v10,
                             (__int64)v11);
              v18 = *(_QWORD *)(v10 + 32);
              if ( (*(_BYTE *)(v18 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v18, (__int64)&v50);
              }
              else
              {
                HvpReleaseCellPaged(v18, (unsigned int *)&v50);
              }
            }
            else
            {
              LayeredKey = -1073741670;
            }
          }
          v13 = v53[0];
          break;
      }
LABEL_16:
      if ( (LayeredKey & 0x80000000) == 0 )
      {
        goto LABEL_17;
      }
      goto LABEL_120;
    }
    v36 = *v55;
    if ( CmpIsKeyDeletedForKeyBody(a1, (__int64)v11) )
    {
      if ( (*(_BYTE *)(a1 + 48) & 1) != 0 )
      {
        LayeredKey = -1073740763;
        goto LABEL_120;
      }
      LayeredKey = -1073741444;
    }
    else
    {
      LayeredKey = 0;
    }
    if ( !*(_QWORD *)(v36 + 80) )
    {
LABEL_93:
      LayeredKey = -1073741670;
      goto LABEL_120;
    }
    if ( CmpVEEnabled && (*(_DWORD *)(v36 + 184) & 0x1000000) != 0 )
    {
      if ( (int)CmVirtualKCBToRealPath(v36, (UNICODE_STRING *)P, v38) < 0 )
      {
LABEL_107:
        if ( v54 )
        {
          v40 = *(unsigned __int16 *)v54;
          *(_DWORD *)v51 = v40 + 4;
          if ( a5 < 4 )
          {
            LayeredKey = -1073741789;
          }
          else
          {
            v41 = v53[0];
            *(_DWORD *)v53[0] = v40;
            v42 = a5 - 4;
            if ( a5 - 4 >= v40 )
            {
              v42 = v40;
            }
            else
            {
              LayeredKey = -2147483643;
            }
            memmove((void *)(v41 + 4), v54[1], v42);
          }
          v13 = v53[0];
          goto LABEL_16;
        }
        goto LABEL_93;
      }
      v39 = (const void **)P;
    }
    else
    {
      v39 = (const void **)CmpConstructName(v36, v37, v38);
    }
    v54 = v39;
    goto LABEL_107;
  }
  v48 = (*(_BYTE *)(a1 + 48) & 1) != 0;
  CmpUnlockKcb((char *)v10);
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  LayeredKey = -1073740763;
  if ( !v48 )
  {
    return (unsigned int)-1073741444;
  }
  return LayeredKey;
}
