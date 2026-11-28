/*
 * XREFs of NtfsQueryDirectory @ 0x1C00C6420
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C009D930 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C0002ECC (NtfsPostRequest.c)
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsMapUserBuffer @ 0x1C0006C18 (NtfsMapUserBuffer.c)
 *     NtfsGetQueryFileName @ 0x1C000D520 (NtfsGetQueryFileName.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0025E26 (_local_unwind_0.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C0037848 (EvaluateCurrentState.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00379EC (TxfDereferenceForDefaultReader.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00C6030 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00C8680 (NtfsContinueIndexEnumeration.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCleanupIndexContext @ 0x1C00DE5B0 (NtfsCleanupIndexContext.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtOfsFreeReadContext @ 0x1C00F3EF8 (NtOfsFreeReadContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00F435C (NtfsReinitializeIndexContext.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00F6180 (NtfsRestartIndexEnumeration.c)
 *     NtfsFileNameIsInExpression @ 0x1C00FDF3C (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C0103A50 (NtfsFileNameIsEqual.c)
 *     NtfsReleaseIndexCcb @ 0x1C012E7B4 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C012E810 (NtfsAcquireIndexCcb.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C016AB44 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsCanContinueIndexEnumeration @ 0x1C018D254 (NtfsCanContinueIndexEnumeration.c)
 *     NtfsCleanupAfterEnumeration @ 0x1C018E2A4 (NtfsCleanupAfterEnumeration.c)
 */

__int64 __fastcall NtfsQueryDirectory(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  size_t v7; // r12
  unsigned __int16 *v8; // r15
  char v10; // r13
  char v11; // di
  bool v12; // r13
  int v13; // ebx
  _WORD *v14; // rcx
  bool v15; // dl
  bool v16; // al
  __int64 v17; // r13
  _WORD *v18; // rdx
  struct _FAST_MUTEX *v19; // rbx
  _WORD *v20; // r8
  __int64 v21; // r15
  __int64 v22; // rdx
  WCHAR *v23; // r12
  unsigned __int16 v24; // ax
  char v25; // r10
  char v26; // bl
  unsigned int v27; // r11d
  unsigned int v28; // r9d
  unsigned __int16 v29; // r8
  _WORD *v30; // rax
  unsigned int v31; // ebx
  int v32; // edi
  char v33; // r15
  void *v34; // rcx
  int v35; // ecx
  __int64 v36; // rdx
  BOOLEAN IsNameInExpression; // al
  int v38; // eax
  _QWORD *v39; // rax
  __int64 v40; // rbx
  NTSTATUS v41; // r12d
  NTSTATUS v42; // ebx
  __int64 v43; // rcx
  int v44; // eax
  __int64 v45; // rdx
  unsigned __int8 v46; // cl
  char v47; // di
  int v48; // r15d
  char v49; // al
  _QWORD *v50; // rax
  int v51; // r9d
  char restarted; // al
  char v53; // di
  __int64 v54; // rbx
  unsigned __int8 *OtherFileName; // r13
  __int64 v56; // rdx
  __int64 v57; // r15
  int v58; // eax
  size_t v59; // rcx
  unsigned int v60; // eax
  __int64 v61; // rbx
  struct _ERESOURCE *v62; // rcx
  unsigned int v63; // edi
  void *v64; // rcx
  char *v65; // r15
  __int64 v66; // rdi
  size_t v67; // rax
  __int64 v68; // rdi
  unsigned int v69; // eax
  int v70; // edx
  char *v71; // rdi
  __int64 v72; // r13
  __int64 v73; // rbx
  char v74; // al
  char *v75; // rcx
  __int64 v76; // rdx
  _DWORD *Fcb; // rdi
  __int64 v78; // rdi
  struct _FAST_MUTEX *v79; // r15
  __int64 v80; // r13
  __int64 v81; // rax
  volatile signed __int32 *v82; // r8
  __int64 v83; // rcx
  __int64 v84; // rcx
  char *v85; // rbx
  __int64 v86; // r13
  __int64 v87; // rdi
  char v88; // al
  char *v89; // r9
  char v90; // r8
  __int64 v91; // rdi
  int v92; // eax
  char *v93; // rcx
  int v94; // eax
  int v95; // r8d
  char *v96; // rcx
  int v97; // eax
  char *v98; // rdx
  __int64 v99; // r15
  struct _FAST_MUTEX *v100; // rbx
  int v101; // r15d
  int v102; // edx
  unsigned int v103; // r8d
  __int64 v104; // rbx
  int v105; // edx
  int v106; // edx
  __int64 v107; // r13
  __int64 v108; // r12
  struct _ERESOURCE *v109; // rcx
  unsigned int v110; // edi
  unsigned __int16 v111; // dx
  PVOID *i; // rcx
  __int64 v113; // rdi
  struct _FAST_MUTEX *v114; // rbx
  __int64 v115; // rbx
  __int64 v116; // rcx
  struct _ERESOURCE *v117; // rcx
  unsigned int j; // r15d
  unsigned __int64 v119; // rdi
  void *v120; // rcx
  void *v121; // rcx
  void *v122; // rcx
  void *v123; // rcx
  NTSTATUS v124; // ebx
  __int64 v125; // [rsp+0h] [rbp-3E8h] BYREF
  __int64 v126; // [rsp+30h] [rbp-3B8h]
  __int64 v127; // [rsp+38h] [rbp-3B0h]
  __int64 v128; // [rsp+40h] [rbp-3A8h]
  __int64 v129; // [rsp+48h] [rbp-3A0h]
  char v130; // [rsp+50h] [rbp-398h]
  char v131; // [rsp+51h] [rbp-397h]
  _WORD v132[5]; // [rsp+52h] [rbp-396h] BYREF
  char v133; // [rsp+5Ch] [rbp-38Ch]
  char v134; // [rsp+5Dh] [rbp-38Bh]
  char v135; // [rsp+5Eh] [rbp-38Ah]
  char v136; // [rsp+5Fh] [rbp-389h]
  char v137; // [rsp+60h] [rbp-388h]
  char v138; // [rsp+61h] [rbp-387h]
  NTSTATUS Status; // [rsp+64h] [rbp-384h]
  char v140; // [rsp+68h] [rbp-380h]
  char v141; // [rsp+69h] [rbp-37Fh]
  char v142; // [rsp+6Ah] [rbp-37Eh]
  char v143; // [rsp+6Bh] [rbp-37Dh]
  char v144; // [rsp+6Ch] [rbp-37Ch]
  unsigned int v145; // [rsp+70h] [rbp-378h]
  int v146[2]; // [rsp+78h] [rbp-370h]
  __int64 v147; // [rsp+80h] [rbp-368h]
  int v148; // [rsp+88h] [rbp-360h]
  size_t Size; // [rsp+90h] [rbp-358h]
  __int64 v150; // [rsp+98h] [rbp-350h]
  int v151[2]; // [rsp+A0h] [rbp-348h]
  __int64 v152; // [rsp+A8h] [rbp-340h]
  char v153; // [rsp+B0h] [rbp-338h]
  unsigned __int16 v154; // [rsp+B4h] [rbp-334h]
  bool v155; // [rsp+B8h] [rbp-330h]
  unsigned int v156; // [rsp+BCh] [rbp-32Ch]
  char *v157; // [rsp+C0h] [rbp-328h]
  __int64 v158; // [rsp+C8h] [rbp-320h]
  __int64 v159; // [rsp+D0h] [rbp-318h]
  PVOID PoolWithTag; // [rsp+D8h] [rbp-310h]
  unsigned int v161; // [rsp+E0h] [rbp-308h]
  int v162; // [rsp+E4h] [rbp-304h]
  __int64 v163; // [rsp+E8h] [rbp-300h]
  unsigned int v164; // [rsp+F0h] [rbp-2F8h]
  __int64 v165; // [rsp+F8h] [rbp-2F0h]
  __int64 v166[2]; // [rsp+100h] [rbp-2E8h] BYREF
  unsigned int v167; // [rsp+110h] [rbp-2D8h]
  unsigned int v168; // [rsp+118h] [rbp-2D0h]
  int v169; // [rsp+120h] [rbp-2C8h]
  __int64 v170; // [rsp+128h] [rbp-2C0h]
  int v171; // [rsp+130h] [rbp-2B8h]
  _WORD *v172; // [rsp+138h] [rbp-2B0h]
  __int64 v173; // [rsp+140h] [rbp-2A8h]
  PVOID v174; // [rsp+148h] [rbp-2A0h]
  _UNICODE_STRING Name; // [rsp+150h] [rbp-298h] BYREF
  unsigned int v176; // [rsp+160h] [rbp-288h]
  unsigned int v177; // [rsp+164h] [rbp-284h]
  __int64 v178; // [rsp+168h] [rbp-280h]
  unsigned __int8 *v179; // [rsp+170h] [rbp-278h]
  char v180[8]; // [rsp+178h] [rbp-270h] BYREF
  _QWORD Buffer[4]; // [rsp+180h] [rbp-268h] BYREF
  _QWORD v182[12]; // [rsp+1A0h] [rbp-248h] BYREF
  char v183[48]; // [rsp+200h] [rbp-1E8h] BYREF
  __int64 v184[46]; // [rsp+230h] [rbp-1B8h] BYREF

  Buffer[2] = &v125;
  v147 = a4;
  v152 = a3;
  v158 = a2;
  v165 = a1;
  v178 = a2;
  v166[1] = a3;
  v173 = a4;
  *(_QWORD *)v146 = a5;
  v130 = 0;
  v141 = 0;
  v174 = 0LL;
  v161 = 66;
  v150 = 0LL;
  v132[1] = 0;
  v140 = 0;
  v162 = 0;
  PoolWithTag = 0LL;
  v7 = *(_QWORD *)(a2 + 184);
  Size = v7;
  v8 = *(unsigned __int16 **)(v7 + 16);
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    LOBYTE(a3) = 1;
    return NtfsPostRequest((_DWORD *)a1, a2, a3, 0);
  }
  v164 = *(_DWORD *)(v7 + 8);
  v167 = v164;
  if ( v164 >= 0x10000 && *(_DWORD *)(a3 + 340) < 0x10000u )
    *(_DWORD *)(a1 + 4) |= 0x2000000u;
  v148 = *(_DWORD *)(v7 + 24);
  v169 = v148;
  v134 = *(_BYTE *)(a5 + 4) & 1;
  v10 = *(_BYTE *)(v7 + 2);
  v11 = v10 & 1;
  LOBYTE(v132[0]) = v10 & 1;
  v155 = (v10 & 2) != 0;
  v12 = (v10 & 4) != 0;
  switch ( v148 )
  {
    case 1:
      v145 = 64;
      goto LABEL_16;
    case 2:
      v13 = 68;
      v145 = 68;
      goto LABEL_17;
    case 3:
      v145 = 94;
      goto LABEL_16;
    case 12:
      v145 = 12;
      goto LABEL_16;
    case 37:
      v145 = 104;
      goto LABEL_16;
    case 38:
      v145 = 80;
      goto LABEL_16;
    case 50:
      v145 = 92;
      goto LABEL_16;
    case 60:
      v145 = 88;
      goto LABEL_16;
    case 63:
      v145 = 114;
LABEL_16:
      v13 = 68;
LABEL_17:
      memset(v184, 0, sizeof(v184));
      memset(v184, 0, 0x58uLL);
      v184[12] = (__int64)&v184[14];
      LOWORD(v184[41]) = 3;
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 48) + 80LL) & 2) == 0 )
      {
        NtfsAcquireIndexCcb(v147, *(_QWORD *)v146, v183);
        v140 = 1;
      }
      if ( v148 == 50 )
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x60uLL, 0x6446744Eu);
      v14 = *(_WORD **)(*(_QWORD *)v146 + 152LL);
      v15 = v14 == 0LL;
      v137 = v14 == 0LL;
      v16 = v8 && *v8;
      if ( !v14 || v16 && (v11 || v12) )
      {
        if ( !v16 )
        {
          v20 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x44uLL, 0x6446744Eu);
          *(_QWORD *)v151 = v20;
          v172 = v20;
          v21 = v147;
          v22 = *(_QWORD *)(*(_QWORD *)(v147 + 168) + 8LL);
          *(_QWORD *)v20 = v22;
          v20[32] = 1;
          v23 = v20 + 33;
          v20[33] = 42;
          goto LABEL_60;
        }
        v24 = *v8;
        if ( *v8 <= 0x1FEu )
        {
          v25 = 1;
          v153 = 1;
          v26 = 1;
          v142 = 1;
          if ( !v24 || (v24 & 1) != 0 )
          {
            v142 = 0;
          }
          else
          {
            v27 = v24 >> 1;
            v28 = 0;
            v176 = 0;
            while ( v28 < v27 )
            {
              v29 = *(_WORD *)(*((_QWORD *)v8 + 1) + 2LL * v28);
              v154 = v29;
              if ( v29 <= 0xFFu && (v29 & 0x80u) == 0 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v29) & 0xC) == 0
                || v29 == 58
                || v29 == 92 )
              {
                v26 = 0;
                v142 = 0;
                break;
              }
              if ( v29 != 46 )
                v25 = 0;
              v153 = v25;
              v176 = ++v28;
            }
            if ( v25 && v27 - 1 <= 1 )
            {
              v26 = 0;
              v142 = 0;
            }
            if ( v26 )
              goto LABEL_59;
            v15 = v137;
          }
        }
        if ( v15
          || (unsigned __int16)(*v8 - 1) > 3u
          || (v30 = (_WORD *)*((_QWORD *)v8 + 1), *v30 != 46)
          || *v8 == 4 && v30[1] != 46 )
        {
          v41 = -1073741773;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 852734);
          Status = -1073741773;
          goto LABEL_310;
        }
LABEL_59:
        v31 = *v8;
        v32 = v31 + v161;
        *(_QWORD *)v151 = ExAllocatePoolWithTag((POOL_TYPE)17, v31 + v161, 0x6446744Eu);
        v172 = *(_WORD **)v151;
        v23 = (WCHAR *)(*(_QWORD *)v151 + 66LL);
        memmove((void *)(*(_QWORD *)v151 + 66LL), *((const void **)v8 + 1), v31);
        v13 = v32;
        v21 = v147;
        v20 = *(_WORD **)v151;
        **(_QWORD **)v151 = *(_QWORD *)(*(_QWORD *)(v147 + 168) + 8LL);
        v20[32] = (unsigned __int8)((unsigned __int64)(v32 - v161) >> 1);
LABEL_60:
        if ( v137 )
        {
          v17 = *(_QWORD *)v146;
        }
        else
        {
          if ( v12 )
          {
            v174 = v20;
            v33 = 0;
            v7 = Size;
            v17 = *(_QWORD *)v146;
            v19 = (struct _FAST_MUTEX *)v152;
            goto LABEL_77;
          }
          v17 = *(_QWORD *)v146;
          v34 = *(void **)(*(_QWORD *)v146 + 152LL);
          if ( (*(_DWORD *)(*(_QWORD *)v146 + 4LL) & 0x1000000) != 0 )
            NtOfsFreeReadContext(v34, v22, v20);
          else
            ExFreePoolWithTag(v34, 0);
          *(_QWORD *)(v17 + 152) = 0LL;
          *(_DWORD *)(v17 + 4) &= ~0x1000000u;
        }
        *(_DWORD *)(v17 + 4) &= ~0x1000000u;
        v35 = *(_DWORD *)(v17 + 4);
        v36 = *(_QWORD *)v151;
        *(_QWORD *)(v17 + 152) = *(_QWORD *)v151;
        *(_DWORD *)(v17 + 144) = v13;
        Name.Length = 2 * *(unsigned __int8 *)(v36 + 64);
        Name.MaximumLength = Name.Length;
        Name.Buffer = v23;
        *(_DWORD *)(v17 + 4) = v35 & 0xFFFFFCFF;
        v19 = (struct _FAST_MUTEX *)v152;
        if ( v21 != *(_QWORD *)(v152 + 32) )
        {
          if ( FsRtlDoesNameContainWildCards(&Name) )
          {
            IsNameInExpression = FsRtlIsNameInExpression(&Name, &::Name, 0, 0LL);
            v7 = Size;
            if ( IsNameInExpression )
              *(_DWORD *)(v17 + 4) |= 0x300u;
            goto LABEL_76;
          }
          if ( Name.Length == ::Name.Length )
          {
            v38 = memcmp(Name.Buffer, ::Name.Buffer, Name.Length);
            v7 = Size;
            if ( !v38 )
              *(_DWORD *)(v17 + 4) |= 0x300u;
            goto LABEL_76;
          }
        }
        v7 = Size;
        goto LABEL_76;
      }
      v17 = *(_QWORD *)v146;
      v18 = 0LL;
      if ( (*(_DWORD *)(*(_QWORD *)v146 + 4LL) & 0x1000000) == 0 )
        v18 = v14;
      *(_QWORD *)v151 = v18;
      v172 = v18;
      v19 = (struct _FAST_MUTEX *)v152;
LABEL_76:
      v33 = v132[0];
LABEL_77:
      *(_QWORD *)(v158 + 56) = 0LL;
      if ( *(_QWORD *)(v17 + 176) )
      {
        NtfsAcquireSharedVcb(a1, (__int64)v19, 1);
        LOBYTE(v132[1]) = 1;
        Buffer[0] = *(_QWORD *)(v17 + 176);
        KeAcquireGuardedMutex(v19 + 11);
        v39 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v152 + 1352), Buffer);
        if ( v39 )
        {
          v150 = v39[1];
          ++*(_DWORD *)(v150 + 28);
        }
        KeReleaseGuardedMutex(v19 + 11);
        v40 = v150;
        if ( v150 )
          NtfsAcquireSharedFcb(a1, v150, 0LL, 1);
        *(_QWORD *)(v17 + 176) = 0LL;
      }
      else
      {
        v40 = v150;
      }
      if ( !LOBYTE(v132[1]) && (v148 == 60 || v148 == 63) )
      {
        NtfsAcquireSharedVcb(a1, v152, 1);
        LOBYTE(v132[1]) = 1;
      }
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v147 + 168), v147, 0);
      HIBYTE(v132[1]) = 1;
      v41 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v7 + 48), 0, 0);
      Status = v41;
      if ( v41 )
      {
        v42 = Status;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, Status, 852937);
        ExRaiseStatus(v42);
      }
      v43 = *(_QWORD *)(v17 + 80);
      if ( !v43 || (*(_DWORD *)(v43 + 4) & 2) == 0 || (v44 = 1, !*(_DWORD *)(v43 + 36)) )
        v44 = 0;
      v162 = v44;
      if ( LOBYTE(v132[1]) && v148 != 60 && v148 != 63 )
      {
        ExReleaseResourceLite((PERESOURCE)(v152 + 2176));
        LOBYTE(v132[1]) = 0;
      }
      if ( (*(_DWORD *)(v147 + 496) & 0x10000) != 0 )
      {
        v41 = -1073741202;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 852966);
        Status = -1073741202;
        goto LABEL_310;
      }
      v157 = (char *)NtfsMapUserBuffer(v158, 16);
      if ( v137 || v33 )
      {
        v135 = 1;
        v47 = 0;
        v131 = 0;
        *(_DWORD *)(v17 + 4) &= 0xFFFFF3FF;
        goto LABEL_117;
      }
      if ( !v174 )
      {
        v135 = 0;
        v47 = 0;
        v131 = 0;
LABEL_117:
        v45 = *(_QWORD *)v151;
        goto LABEL_118;
      }
      v135 = 1;
      v131 = 1;
      v45 = *(_QWORD *)v151;
      v46 = *(_BYTE *)(*(_QWORD *)v151 + 64LL);
      if ( v46 <= 2u && *(_WORD *)(*(_QWORD *)v151 + 66LL) == 46 )
      {
        if ( v46 == 1 )
        {
          *(_DWORD *)(v17 + 4) &= ~0x800u;
          *(_DWORD *)(v17 + 4) |= 0x400u;
          *(_WORD *)(v45 + 66) = 42;
          v47 = 0;
          v131 = 0;
          goto LABEL_118;
        }
        if ( *(_WORD *)(*(_QWORD *)v151 + 68LL) == 46 )
        {
          *(_DWORD *)(v17 + 4) |= 0xC00u;
          *(_DWORD *)(v45 + 66) = 2752554;
          v47 = 0;
          v131 = 0;
          goto LABEL_118;
        }
      }
      else
      {
        *(_DWORD *)(v17 + 4) |= 0xC00u;
      }
      v47 = v131;
LABEL_118:
      v171 = 0;
      v48 = 0;
      *(_DWORD *)&v132[3] = 0;
      LOBYTE(v154) = *(_WORD *)(v45 + 66) == 42
                  && ((v49 = *(_BYTE *)(v45 + 64), v49 == 1)
                   || v49 == 3 && *(_WORD *)(v45 + 68) == 46 && *(_WORD *)(v45 + 70) == 42);
      Size = v156;
      while ( 1 )
      {
        v50 = PoolWithTag;
        if ( PoolWithTag )
        {
          *(_QWORD *)PoolWithTag = 0LL;
          v50[1] = 0LL;
          *((_DWORD *)v50 + 4) = 0;
        }
        if ( (v184[41] & 0x10000) != 0 )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          WORD1(v184[41]) &= ~1u;
          v50 = PoolWithTag;
          LODWORD(v45) = v151[0];
        }
        if ( v135 )
        {
          if ( v141 )
            v51 = *(_QWORD *)(v17 + 168) + 16;
          else
            v51 = v45;
          restarted = NtfsRestartIndexEnumeration(a1, v17, v147, v51, v134, v47, (__int64)v166, v40, (__int64)v50);
          v143 = restarted;
          v135 = 0;
          v141 = 0;
        }
        else
        {
          restarted = NtfsContinueIndexEnumeration(a1, v17, v147, (__int64)v166, (__int64)v50);
          v143 = restarted;
        }
        v53 = restarted;
        if ( v155 && v48 )
          goto LABEL_167;
        v54 = 0LL;
        v163 = 0LL;
        OtherFileName = (unsigned __int8 *)&NtfsDotDotName;
        v179 = (unsigned __int8 *)&NtfsDotDotName;
        v56 = v147;
        v159 = *(_QWORD *)(v147 + 168) + 112LL;
        v131 = 0;
        v133 = 0;
        v57 = *(_QWORD *)v146;
        v58 = *(_DWORD *)(*(_QWORD *)v146 + 4LL);
        if ( (v58 & 0x400) == 0 && (v58 & 0x100) != 0 )
        {
          v59 = 2LL;
          v143 = 1;
          *(_DWORD *)(*(_QWORD *)v146 + 4LL) = v58 | 0x400;
          v54 = *(_QWORD *)(*(_QWORD *)(v56 + 168) + 8LL);
          v163 = v54;
          goto LABEL_144;
        }
        if ( (v58 & 0x800) == 0 && (v58 & 0x200) != 0 )
        {
          v59 = 4LL;
          v143 = 1;
          *(_DWORD *)(*(_QWORD *)v146 + 4LL) = v58 | 0x800;
LABEL_144:
          v156 = v59;
          Size = v59;
          v133 = 1;
          if ( v148 == 50 )
            memset(PoolWithTag, 0, 0x60uLL);
          goto LABEL_168;
        }
        if ( !v53 )
          break;
        v54 = *(_QWORD *)v166[0];
        v163 = *(_QWORD *)v166[0];
        OtherFileName = (unsigned __int8 *)(v166[0] + 16);
        v179 = (unsigned __int8 *)(v166[0] + 16);
        v60 = *(unsigned __int16 *)(v166[0] + 10);
        if ( v60 < v161 || (Size = 2LL * *(unsigned __int8 *)(v166[0] + 80), v156 = Size, (_DWORD)Size != v60 - v161) )
        {
          if ( (v184[41] & 0x10000) != 0 )
          {
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
            WORD1(v184[41]) &= ~1u;
          }
          v129 = 0LL;
          v128 = 0LL;
          v127 = 0LL;
          v126 = *(_QWORD *)(v57 + 136);
          v61 = v147;
          NtfsAttachRepairInfo_IndexOffset(a1, 0, v147, v126, 0LL, 0LL, 0LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 853268);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v61 + 168) + 8, *(_QWORD *)(v61 + 168), 853268LL);
        }
        v159 = v166[0] + 24;
        v131 = 1;
        if ( (unsigned int)v54 < 0x10 )
        {
          v17 = *(_QWORD *)v146;
          goto LABEL_151;
        }
LABEL_168:
        if ( (v184[41] & 0x10000) != 0 )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          WORD1(v184[41]) &= ~1u;
        }
        if ( v184[44] )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          --*(_DWORD *)(v184[44] + 28);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          if ( *(_WORD *)v184[44] == 1794 )
            v62 = (struct _ERESOURCE *)(*(_QWORD *)(v184[44] + 96) + 64LL);
          else
            v62 = *(struct _ERESOURCE **)(v184[44] + 8);
          ExReleaseResourceLite(v62);
          v184[44] = 0LL;
        }
        v63 = 0;
        v177 = 0;
        while ( v63 < LOWORD(v184[41]) )
        {
          v64 = *(void **)(v184[12] + ((unsigned __int64)v63 << 6));
          if ( v64 )
          {
            CcUnpinData(v64);
            *(_QWORD *)(v184[12] + ((unsigned __int64)v63 << 6)) = 0LL;
          }
          v177 = ++v63;
        }
        if ( v184[2] )
        {
          CcUnpinData((PVOID)v184[2]);
          v184[2] = 0LL;
        }
        if ( v184[5] )
        {
          CcUnpinData((PVOID)v184[5]);
          v184[5] = 0LL;
        }
        if ( v184[9] )
        {
          CcUnpinData((PVOID)v184[9]);
          v184[9] = 0LL;
        }
        memset(v184, 0, 0x58uLL);
        if ( (OtherFileName[65] & 3) == 2 )
        {
          if ( (_BYTE)v154 )
          {
            v17 = *(_QWORD *)v146;
            goto LABEL_151;
          }
          v65 = (char *)OtherFileName;
          v66 = *(_QWORD *)v146;
          OtherFileName = (unsigned __int8 *)NtfsRetrieveOtherFileName(
                                               a1,
                                               *(_QWORD **)v146,
                                               v147,
                                               v166[0],
                                               (__int64)v184,
                                               v150,
                                               v132);
          v179 = OtherFileName;
          if ( !OtherFileName )
          {
            if ( LOBYTE(v132[0]) )
            {
              if ( !*(_QWORD *)(v158 + 56) )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741608, 853402);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853402LL);
              }
              v41 = 0;
              Status = 0;
              goto LABEL_310;
            }
LABEL_192:
            v17 = v66;
LABEL_151:
            v40 = v150;
            v48 = *(_DWORD *)&v132[3];
            goto LABEL_152;
          }
          if ( (*(_DWORD *)(v66 + 4) & 4) != 0 )
          {
            NtfsGetQueryFileName(v66);
            if ( (unsigned __int8)NtfsFileNameIsInExpression(*(PWCH *)(v152 + 792)) )
              goto LABEL_192;
          }
          else
          {
            NtfsGetQueryFileName(v66);
            if ( (unsigned __int8)NtfsFileNameIsEqual(*(PCWCH *)(v152 + 792)) )
            {
              v17 = v66;
              goto LABEL_151;
            }
          }
          v67 = 2LL * OtherFileName[64];
          Size = v67;
          v156 = v67;
        }
        else
        {
          v65 = 0LL;
          LODWORD(v67) = Size;
        }
        v168 = v164 - *(_DWORD *)&v132[3];
        if ( *(_DWORD *)&v132[3]
          && (v145 + (unsigned int)v67 > v164 - *(_DWORD *)&v132[3] || v164 < *(_DWORD *)&v132[3]) )
        {
          v41 = 0;
          Status = 0;
          goto LABEL_310;
        }
        v130 = 1;
        v68 = *(_DWORD *)&v132[3] + v145;
        memset(&v157[*(_QWORD *)(v158 + 56)], 0, v68 - *(_QWORD *)(v158 + 56));
        if ( v168 < (unsigned int)Size + v145 )
          v69 = v168 - v145;
        else
          v69 = Size;
        LODWORD(v163) = v69;
        memmove(&v157[v68], OtherFileName + 66, v69);
        v130 = 0;
        switch ( v148 )
        {
          case 1:
            v91 = v159;
            v70 = *(_DWORD *)&v132[3];
            v90 = v133;
            v89 = v157;
            goto LABEL_278;
          case 2:
            goto LABEL_269;
          case 3:
            goto LABEL_253;
          case 12:
            v130 = 1;
            v95 = Size;
            *(_DWORD *)&v157[*(unsigned int *)&v132[3] + 8] = Size;
            v91 = v159;
            goto LABEL_293;
          case 37:
            *(_QWORD *)&v157[*(unsigned int *)&v132[3] + 96] = v54;
            v130 = 0;
LABEL_253:
            v85 = &v157[*(unsigned int *)&v132[3]];
            if ( (OtherFileName[65] & 3) != 1 )
              goto LABEL_269;
            v86 = v147;
            v87 = *(_QWORD *)v146;
            if ( v65
              || (v65 = NtfsRetrieveOtherFileName(a1, *(_QWORD **)v146, v147, v166[0], (__int64)v184, v150, v132)) != 0LL )
            {
              if ( 2 * (unsigned __int64)(unsigned __int8)v65[64] > 0x18 )
              {
                if ( (v184[41] & 0x10000) != 0 )
                {
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
                  WORD1(v184[41]) &= ~1u;
                }
                NtfsAttachRepairInfo_IndexOffset(a1, 0, v86, *(_QWORD *)(v87 + 136), 0LL, 0LL, 0LL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741566, 853856);
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v86 + 168) + 8, *(_QWORD *)(v86 + 168), 853856LL);
              }
              v130 = 1;
              EvaluateCurrentState((int **)&g_Feature_3766016312_57294950_FeatureDescriptorDetails);
              v88 = 2 * v65[64];
              v85[68] = v88;
              memmove(v85 + 70, v65 + 66, v88);
            }
            else if ( LOBYTE(v132[0]) )
            {
              if ( !*(_QWORD *)(v158 + 56) )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741608, 853907);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853907LL);
              }
              v41 = 0;
              Status = 0;
              goto LABEL_310;
            }
            goto LABEL_269;
          case 38:
            v70 = *(_DWORD *)&v132[3];
            *(_QWORD *)&v157[*(unsigned int *)&v132[3] + 72] = v54;
            v130 = 0;
            goto LABEL_270;
          case 50:
            v96 = &v157[*(unsigned int *)&v132[3]];
            v130 = 1;
            v91 = v159;
            *((_QWORD *)v96 + 1) = *(_QWORD *)v159;
            *((_QWORD *)v96 + 2) = *(_QWORD *)(v91 + 24);
            *((_QWORD *)v96 + 3) = *(_QWORD *)(v91 + 8);
            *((_QWORD *)v96 + 4) = *(_QWORD *)(v91 + 16);
            v97 = *(_DWORD *)(v91 + 48) & 0x2FFB7;
            *((_DWORD *)v96 + 14) = v97;
            if ( v133 )
              *((_DWORD *)v96 + 14) = v97 & 0xFFFFFBFF;
            if ( (*(_DWORD *)(v91 + 48) & 0x30000000) != 0 )
              *((_DWORD *)v96 + 14) |= 0x10u;
            if ( !*((_DWORD *)v96 + 14) )
              *((_DWORD *)v96 + 14) = 128;
            v95 = Size;
            *((_DWORD *)v96 + 15) = Size;
            *((_QWORD *)v96 + 5) = *(_QWORD *)(v91 + 40);
            *((_QWORD *)v96 + 6) = *(_QWORD *)(v91 + 32);
            *((_QWORD *)v96 + 8) = v54;
            v98 = (char *)PoolWithTag;
            *((_DWORD *)v96 + 22) = *(_DWORD *)PoolWithTag;
            *(_OWORD *)(v96 + 72) = *(_OWORD *)(v98 + 4);
            goto LABEL_293;
          case 60:
            goto LABEL_228;
          case 63:
            v71 = &v157[*(unsigned int *)&v132[3]];
            if ( (OtherFileName[65] & 3) != 1 )
              goto LABEL_228;
            v72 = *(_QWORD *)v146;
            if ( v65
              || (v65 = NtfsRetrieveOtherFileName(a1, *(_QWORD **)v146, v147, v166[0], (__int64)v184, v150, v132)) != 0LL )
            {
              if ( 2 * (unsigned __int64)(unsigned __int8)v65[64] > 0x18 )
              {
                if ( (v184[41] & 0x10000) != 0 )
                {
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
                  WORD1(v184[41]) &= ~1u;
                }
                v129 = 0LL;
                v128 = 0LL;
                v127 = 0LL;
                v126 = *(_QWORD *)(v72 + 136);
                v73 = v147;
                NtfsAttachRepairInfo_IndexOffset(a1, 0, v147, v126, 0LL, 0LL, 0LL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741566, 853536);
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v73 + 168) + 8, *(_QWORD *)(v73 + 168), 853536LL);
              }
              v130 = 1;
              EvaluateCurrentState((int **)&g_Feature_3766016312_57294950_FeatureDescriptorDetails);
              v74 = 2 * v65[64];
              v71[88] = v74;
              memmove(v71 + 90, v65 + 66, v74);
            }
            else if ( LOBYTE(v132[0]) )
            {
              if ( !*(_QWORD *)(v158 + 56) )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741608, 853586);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853586LL);
              }
              v41 = 0;
              Status = 0;
              goto LABEL_310;
            }
LABEL_228:
            v130 = 1;
            v75 = &v157[*(unsigned int *)&v132[3]];
            *(_QWORD *)&Name.Length = v75;
            *((_QWORD *)v75 + 9) = v54;
            v76 = v159;
            if ( (*(_DWORD *)(v159 + 48) & 0x400) != 0 )
            {
              *((_DWORD *)v75 + 17) = *(_DWORD *)(v159 + 52);
              if ( (*(_DWORD *)(v76 + 48) & 0x40000) != 0 )
              {
                if ( (_DWORD)v54 )
                {
                  v170 = 0LL;
                  HIBYTE(v132[0]) = 0;
                  v138 = 0;
                  v144 = 0;
                  v136 = 0;
                  Fcb = (_DWORD *)v184[44];
                  if ( v184[44] && *(_QWORD *)(v184[44] + 8) == v54 )
                  {
                    v170 = v184[44];
                  }
                  else
                  {
                    NtfsReinitializeIndexContext(a1, v184);
                    v78 = v152;
                    v79 = (struct _FAST_MUTEX *)(v152 + 616);
                    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v152 + 616));
                    HIBYTE(v132[0]) = 1;
                    v80 = v147;
                    v81 = *(_QWORD *)(v147 + 168);
                    v82 = *(volatile signed __int32 **)(v81 + 280);
                    if ( !v82 )
                      v82 = *(volatile signed __int32 **)(*(_QWORD *)(v81 + 88) + 6312LL);
                    Fcb = NtfsCreateFcb(a1, v78, v82, v54, (*(_DWORD *)(v159 + 48) & 0x30000000) != 0 ? 2 : 0, v180);
                    v170 = (__int64)Fcb;
                    ++Fcb[7];
                    v136 = 1;
                    if ( NtfsAcquireSharedFcb(a1, (__int64)Fcb, 0LL, 3) )
                    {
                      v138 = 1;
                    }
                    else
                    {
                      KeReleaseGuardedMutex(v79);
                      HIBYTE(v132[0]) = 0;
                      if ( !NtfsAcquireSharedFcb(a1, (__int64)Fcb, 0LL, 3) )
                      {
                        NtfsReleaseFcb(a1, *(_QWORD *)(v80 + 168));
                        HIBYTE(v132[1]) = 0;
                        NtfsAcquireSharedFcb(a1, (__int64)Fcb, 0LL, 1);
                      }
                      v138 = 1;
                      if ( !HIBYTE(v132[1]) )
                      {
                        NtfsAcquireSharedFcb(a1, *(_QWORD *)(v80 + 168), v80, 0);
                        HIBYTE(v132[1]) = 1;
                        if ( !(unsigned __int8)NtfsCanContinueIndexEnumeration(v83, *(_QWORD *)v146, v80) )
                          local_unwind_0();
                      }
                      KeAcquireGuardedMutex(v79);
                      HIBYTE(v132[0]) = 1;
                    }
                    --Fcb[7];
                    v136 = 0;
                    KeReleaseGuardedMutex(v79);
                    HIBYTE(v132[0]) = 0;
                  }
                  memset(v182, 0, 0x58uLL);
                  v144 = 1;
                  if ( NtfsLookupInFileRecord(a1, (__int64)Fcb, Fcb + 2, 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v182) )
                  {
                    v84 = *(unsigned __int16 *)(v182[0] + 20LL);
                    if ( *(_DWORD *)(v84 + v182[0] + 4) )
                      *(_DWORD *)(*(_QWORD *)&Name.Length + 64LL) = *(unsigned __int16 *)(v84 + v182[0]) + 4;
                  }
                  NtfsCleanupAttributeContext(v152, v182);
                  if ( Fcb && v138 )
                    NtfsReleaseFcb(a1, (__int64)Fcb);
                }
              }
            }
            v130 = 0;
LABEL_269:
            v70 = *(_DWORD *)&v132[3];
LABEL_270:
            v89 = v157;
            v130 = 1;
            v90 = v133;
            v91 = v159;
            if ( !v133 )
            {
              if ( (*(_DWORD *)(v159 + 48) & 0x400) != 0 )
              {
                if ( v148 != 60 && v148 != 63 )
                  *(_DWORD *)&v157[v70 + 64] = *(_DWORD *)(v159 + 52);
              }
              else
              {
                v92 = *(unsigned __int16 *)(v159 + 52);
                *(_DWORD *)&v157[v70 + 64] = v92;
                if ( *(_WORD *)(v91 + 52) )
                  *(_DWORD *)&v89[v70 + 64] = v92 + 4;
              }
            }
LABEL_278:
            v93 = &v89[v70];
            v130 = 1;
            *((_QWORD *)v93 + 1) = *(_QWORD *)v91;
            *((_QWORD *)v93 + 2) = *(_QWORD *)(v91 + 24);
            *((_QWORD *)v93 + 3) = *(_QWORD *)(v91 + 8);
            *((_QWORD *)v93 + 4) = *(_QWORD *)(v91 + 16);
            v94 = *(_DWORD *)(v91 + 48) & 0x2FFB7;
            *((_DWORD *)v93 + 14) = v94;
            if ( v90 )
              *((_DWORD *)v93 + 14) = v94 & 0xFFFFFBFF;
            if ( (*(_DWORD *)(v91 + 48) & 0x30000000) != 0 )
              *((_DWORD *)v93 + 14) |= 0x10u;
            if ( !*((_DWORD *)v93 + 14) )
              *((_DWORD *)v93 + 14) = 128;
            v95 = Size;
            *((_DWORD *)v93 + 15) = Size;
            *((_QWORD *)v93 + 5) = *(_QWORD *)(v91 + 40);
            *((_QWORD *)v93 + 6) = *(_QWORD *)(v91 + 32);
LABEL_293:
            if ( v168 < v95 + v145 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 854106);
              v41 = -2147483643;
              Status = -2147483643;
              *(_QWORD *)v151 = v172;
            }
            v99 = v150;
            v17 = *(_QWORD *)v146;
            if ( v150
              && v91 != *(_QWORD *)(v147 + 168) + 112LL
              && *(_DWORD *)v166[0] == *(_DWORD *)(*(_QWORD *)v146 + 176LL) )
            {
              v100 = (struct _FAST_MUTEX *)v152;
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v152 + 616));
              --*(_DWORD *)(v99 + 28);
              KeReleaseGuardedMutex(v100 + 11);
              NtfsReleaseFcb(a1, v99);
              v40 = 0LL;
              v150 = 0LL;
            }
            else
            {
              v40 = v150;
            }
            v101 = *(_DWORD *)&v132[3];
            *(_DWORD *)&v157[v171] = *(_DWORD *)&v132[3] - v171;
            v130 = 0;
            v102 = v163;
            v103 = v145;
            *(_QWORD *)(v158 + 56) = v145
                                   + (unsigned int)v163
                                   + ((*(_QWORD *)(v158 + 56) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
            if ( v41 < 0 )
              goto LABEL_310;
            v171 = v101;
            v48 = ((v102 + v103 + 7) & 0xFFFFFFF8) + v101;
            *(_DWORD *)&v132[3] = v48;
            break;
          default:
            v41 = -1073741821;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741821, 854093);
            Status = -1073741821;
            goto LABEL_310;
        }
LABEL_152:
        v47 = v131;
        LODWORD(v45) = v151[0];
      }
      if ( *(_DWORD *)&v132[3] )
      {
LABEL_167:
        v41 = 0;
        Status = 0;
      }
      else if ( v137 == LOBYTE(v132[3]) )
      {
        v41 = -2147483642;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -2147483642, 853327);
        Status = -2147483642;
      }
      else
      {
        v41 = -1073741809;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741809, 853324);
        Status = -1073741809;
      }
LABEL_310:
      v104 = *(_QWORD *)(a1 + 104);
      if ( a1 != v104 && *(_BYTE *)(a1 + 24) == 3 )
        v104 = a1;
      v105 = *(_DWORD *)(v104 + 16);
      if ( v105 < 0 )
        NtfsRaiseStatusInternal(a1, v105, 0, 0, 0LL);
      if ( v41 < 0 && *(_DWORD *)(v104 + 20) )
        NtfsRaiseStatusInternal(a1, v41, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v106 = *(_DWORD *)(v104 + 16);
        if ( v106 < 0 )
          NtfsRaiseStatusInternal(a1, v106, 0, 0, 0LL);
      }
      v107 = *(_QWORD *)v146;
      v108 = v147;
      if ( (*(_DWORD *)(*(_QWORD *)v146 + 4LL) & 0x40) == 0 && (dword_1C0070F70 & 0x40) == 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v147 + 168) + 176LL) = MEMORY[0xFFFFF78000000014];
        *(_DWORD *)(*(_QWORD *)(v108 + 168) + 168LL) |= 0x20000000u;
      }
      if ( LOBYTE(v132[1]) )
        ExReleaseResourceLite((PERESOURCE)(v152 + 2176));
      if ( (v184[41] & 0x10000) != 0 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        WORD1(v184[41]) &= ~1u;
      }
      if ( v184[44] )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        --*(_DWORD *)(v184[44] + 28);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        if ( *(_WORD *)v184[44] == 1794 )
          v109 = (struct _ERESOURCE *)(*(_QWORD *)(v184[44] + 96) + 64LL);
        else
          v109 = *(struct _ERESOURCE **)(v184[44] + 8);
        ExReleaseResourceLite(v109);
        v184[44] = 0LL;
      }
      v110 = 0;
      v111 = v184[41];
      for ( i = (PVOID *)v184[12]; v110 < v111; ++v110 )
      {
        if ( i[8 * (unsigned __int64)v110] )
        {
          CcUnpinData(i[8 * (unsigned __int64)v110]);
          *(_QWORD *)(v184[12] + ((unsigned __int64)v110 << 6)) = 0LL;
          v111 = v184[41];
          i = (PVOID *)v184[12];
        }
      }
      if ( i != (PVOID *)&v184[14] )
        ExFreePoolWithTag(i, 0);
      if ( v184[2] )
      {
        CcUnpinData((PVOID)v184[2]);
        v184[2] = 0LL;
      }
      if ( v184[5] )
      {
        CcUnpinData((PVOID)v184[5]);
        v184[5] = 0LL;
      }
      if ( v184[9] )
      {
        CcUnpinData((PVOID)v184[9]);
        v184[9] = 0LL;
      }
      v113 = v150;
      if ( v150 )
      {
        v114 = (struct _FAST_MUTEX *)v152;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v152 + 616));
        --*(_DWORD *)(v113 + 28);
        KeReleaseGuardedMutex(v114 + 11);
        NtfsReleaseFcb(a1, v113);
      }
      if ( HIBYTE(v132[1]) )
        NtfsReleaseFcb(a1, *(_QWORD *)(v108 + 168));
      v115 = *(_QWORD *)(v107 + 136);
      if ( v115 )
      {
        if ( (*(_BYTE *)(v115 + 330) & 1) != 0 )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          *(_WORD *)(v115 + 330) &= ~1u;
        }
        if ( *(_QWORD *)(v115 + 352) )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          --*(_DWORD *)(*(_QWORD *)(v115 + 352) + 28LL);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          v116 = *(_QWORD *)(v115 + 352);
          if ( *(_WORD *)v116 == 1794 )
            v117 = (struct _ERESOURCE *)(*(_QWORD *)(v116 + 96) + 64LL);
          else
            v117 = *(struct _ERESOURCE **)(v116 + 8);
          ExReleaseResourceLite(v117);
          *(_QWORD *)(v115 + 352) = 0LL;
        }
        for ( j = 0; j < *(unsigned __int16 *)(v115 + 328); ++j )
        {
          v119 = (unsigned __int64)j << 6;
          v120 = *(void **)(v119 + *(_QWORD *)(v115 + 96));
          if ( v120 )
          {
            CcUnpinData(v120);
            *(_QWORD *)(v119 + *(_QWORD *)(v115 + 96)) = 0LL;
          }
        }
        v121 = *(void **)(v115 + 16);
        if ( v121 )
        {
          CcUnpinData(v121);
          *(_QWORD *)(v115 + 16) = 0LL;
        }
        v122 = *(void **)(v115 + 40);
        if ( v122 )
        {
          CcUnpinData(v122);
          *(_QWORD *)(v115 + 40) = 0LL;
        }
        v123 = *(void **)(v115 + 72);
        if ( v123 )
        {
          CcUnpinData(v123);
          *(_QWORD *)(v115 + 72) = 0LL;
        }
        memset((void *)v115, 0, 0x58uLL);
      }
      if ( v162 )
        TxfDereferenceForDefaultReader(v107);
      if ( v140 )
        NtfsReleaseIndexCcb(v108, v107);
      if ( v174 )
        ExFreePoolWithTag(v174, 0);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      v124 = Status;
      if ( (_BYTE)NtfsStatusDebugFlags && Status )
        NtfsStatusTraceAndDebugInternal(a1, Status, 854278);
      NtfsExtendedCompleteRequestInternal(a1, v158, v124, v158 != 0, v124 >= 0);
      return (unsigned int)v124;
    default:
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741821, 852640);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741821, 852641);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741821, 1u, 0);
      return 3221225475LL;
  }
}
