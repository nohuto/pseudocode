/*
 * XREFs of NtfsFindPrefix
 * Callers:
 *     NtfsFindStartingNode
 * Callees:
 *     __security_check_cookie
 *     FsLibLookupElementGenericTableAvl
 *     FsLibLookupFirstMatchingElementGenericTableAvl
 *     memmove
 *     NtfsAcquireFcbWithPaging
 *     NtfsCreateScb
 *     NtfsFindExistingLcb
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseScbWithPaging
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateNormalizedName
 *     TxfGetTransFileInfo
 */

struct _ECP_LIST *__fastcall NtfsFindPrefix(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _ECP_LIST **a4,
        UNICODE_STRING *a5,
        UNICODE_STRING *a6)
{
  __int16 *Scb; // rbx
  int v8; // r13d
  bool v9; // r12
  __int64 v10; // r15
  __int64 v11; // r14
  __int64 v12; // rcx
  int v13; // r14d
  __int64 v14; // r15
  _QWORD *v15; // r14
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 MatchingElementGenericTableAvl; // rax
  __int64 v21; // r15
  __int64 v22; // r14
  __int64 v23; // rcx
  int v24; // r14d
  NTSTATUS Parameter; // eax
  _DWORD *i; // rax
  struct _ECP_LIST *ExistingLcb; // r15
  __int64 v28; // rax
  volatile signed __int32 *v29; // r12
  __int64 v30; // r14
  bool v31; // r13
  __int64 v32; // rbx
  __int64 v33; // rcx
  int v34; // ebx
  _QWORD *v35; // r13
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rax
  bool v39; // cl
  bool v40; // al
  __int64 v41; // rcx
  __int64 v42; // r14
  __int64 v43; // rbx
  __int64 v44; // rcx
  int v45; // ebx
  NTSTATUS v46; // eax
  _DWORD *k; // rax
  __int64 v48; // rcx
  bool v49; // cl
  bool v50; // al
  __int64 v51; // rcx
  BOOL v52; // r15d
  __int64 v53; // rdx
  __int64 *v54; // rcx
  __int64 *v55; // rax
  __int64 v56; // rcx
  BOOL v57; // r15d
  int v58; // r14d
  __int64 v59; // rcx
  __int64 *v60; // rbx
  __int64 *v61; // rcx
  __int64 *j; // rdx
  __int16 v63; // ax
  __int64 v64; // rcx
  BOOL v65; // r13d
  int v66; // edx
  __int64 v67; // rcx
  BOOL v68; // r12d
  int v69; // r15d
  __int64 v70; // rcx
  __int64 *v71; // r15
  __int16 v72; // r8
  struct _ECP_LIST *v73; // rbx
  __int64 v74; // rcx
  bool v75; // zf
  __int64 v76; // rax
  __int64 v77; // rdx
  int v78; // edx
  int v79; // edx
  __int64 v80; // rax
  __int64 v81; // rax
  __int64 v82; // rax
  __int64 v83; // rax
  char v84; // [rsp+40h] [rbp-118h]
  int v85; // [rsp+44h] [rbp-114h] BYREF
  __int64 v86; // [rsp+48h] [rbp-110h]
  struct _ECP_LIST *v87; // [rsp+50h] [rbp-108h]
  PVOID v88; // [rsp+58h] [rbp-100h] BYREF
  struct _ECP_LIST *v89; // [rsp+60h] [rbp-F8h]
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+68h] [rbp-F0h] BYREF
  PVOID EcpContext[2]; // [rsp+70h] [rbp-E8h] BYREF
  UNICODE_STRING RemainingName; // [rsp+80h] [rbp-D8h] BYREF
  UNICODE_STRING FirstName; // [rsp+90h] [rbp-C8h] BYREF
  PECP_LIST EcpList[2]; // [rsp+A0h] [rbp-B8h] BYREF
  UNICODE_STRING Path; // [rsp+B0h] [rbp-A8h] BYREF
  struct _ECP_LIST **v96; // [rsp+C0h] [rbp-98h]
  struct _ECP_LIST *v97; // [rsp+C8h] [rbp-90h]
  UNICODE_STRING v98; // [rsp+D0h] [rbp-88h] BYREF
  UNICODE_STRING v99; // [rsp+E0h] [rbp-78h]
  _BYTE v100[32]; // [rsp+F0h] [rbp-68h] BYREF

  v96 = a4;
  Scb = (__int16 *)a2;
  v86 = a1;
  v8 = 0;
  v87 = 0LL;
  FirstName = 0LL;
  RemainingName = 0LL;
  v99 = 0LL;
  memset(v100, 0, sizeof(v100));
  *a6 = *a5;
  if ( !a6->Length || *(_DWORD *)(a2 + 256) != 160 || *a6->Buffer == 58 )
  {
    return 0LL;
  }
  v9 = 0;
  v10 = *(_QWORD *)(a3 + 184);
  v11 = *(_QWORD *)(a3 + 96);
  v12 = *(_QWORD *)(v11 + 328);
  if ( !v12 )
  {
    goto LABEL_5;
  }
  v85 = 1;
  if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v12 + 136)) )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL), 1u);
    v8 = 1;
  }
  v51 = *(_QWORD *)(v11 + 328);
  if ( (*(_DWORD *)(v51 + 4) & 1) != 0 && (v80 = *(_QWORD *)(v51 + 24)) != 0 )
  {
    v85 = 0;
    v52 = v10 == *(_QWORD *)(v80 + 232);
  }
  else
  {
    v52 = v85;
  }
  if ( v8 == 1 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v51 + 136));
  }
  v8 = 0;
  if ( v52 )
  {
    goto LABEL_5;
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL), 1u);
  v53 = *(_QWORD *)(v11 + 328);
  v54 = (__int64 *)(v53 + 88);
  v55 = *(__int64 **)(v53 + 88);
  if ( v55 == (__int64 *)(v53 + 88) )
  {
    goto LABEL_131;
  }
  do
  {
    v71 = v55;
    v72 = *((_WORD *)v55 + 39);
    if ( (v72 & 1) != 0 && (v72 & 8) == 0 )
    {
      break;
    }
    v55 = (__int64 *)*v55;
  }
  while ( v55 != v54 );
  if ( v55 == v54 )
  {
LABEL_131:
    ExReleaseResourceLite(*(PERESOURCE *)(v53 + 136));
LABEL_5:
    v13 = *(_DWORD *)(v11 + 176);
    goto LABEL_6;
  }
  if ( !v71 )
  {
    goto LABEL_5;
  }
  v13 = *((_DWORD *)v71 + 16);
  ExReleaseResourceLite(*(PERESOURCE *)(v53 + 136));
LABEL_6:
  if ( (v13 & 0x400) == 0 )
  {
    v14 = v86;
    goto LABEL_8;
  }
  v21 = *(_QWORD *)(a3 + 184);
  v22 = *(_QWORD *)(a3 + 96);
  v85 = 0;
  v23 = *(_QWORD *)(v22 + 328);
  if ( v23 )
  {
    v65 = 1;
    LODWORD(v88) = 0;
    if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v23 + 136)) )
    {
      v66 = (int)v88;
    }
    else
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v22 + 328) + 136LL), 1u);
      v66 = 1;
    }
    v67 = *(_QWORD *)(v22 + 328);
    if ( (*(_DWORD *)(v67 + 4) & 1) != 0 )
    {
      v82 = *(_QWORD *)(v67 + 24);
      if ( v82 )
      {
        v65 = v21 == *(_QWORD *)(v82 + 232);
      }
    }
    if ( v66 == 1 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v67 + 136));
    }
    if ( !v65 )
    {
      TxfGetTransFileInfo(v22, &v88, &v85);
      v24 = v85;
      v8 = 0;
      goto LABEL_26;
    }
    v8 = 0;
  }
  v24 = *(_DWORD *)(v22 + 180);
LABEL_26:
  ExtraCreateParameter = 0LL;
  EcpContext[0] = 0LL;
  v14 = v86;
  if ( *(_DWORD *)(a3 + 200) != v24 )
  {
    *(_DWORD *)(a3 + 200) = v24;
    *(_QWORD *)(a3 + 216) = 0LL;
    if ( IoGetIrpExtraCreateParameter(*(PIRP *)(v14 + 112), &ExtraCreateParameter) >= 0 )
    {
      if ( ExtraCreateParameter )
      {
        Parameter = FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_OPEN_REPARSE_GUID, EcpContext, 0LL);
        if ( Parameter < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)Parameter < 0xFFFFFFED
            && Parameter != STATUS_MORE_PROCESSING_REQUIRED
            && Parameter != STATUS_END_OF_FILE
            && (unsigned int)(Parameter + 2147483643) > 1
            && Parameter != STATUS_CANT_WAIT )
          {
            NtfsStatusTraceAndDebugInternal(0LL, Parameter, 0xA0984u);
          }
        }
        else
        {
          for ( i = *(_DWORD **)EcpContext[0]; i != EcpContext[0]; i = *(_DWORD **)i )
          {
            if ( i[4] == v24 )
            {
              *(_QWORD *)(a3 + 216) = i;
              break;
            }
          }
        }
      }
    }
  }
  v39 = (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 176LL) & 0x10000000) != 0
     && FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(_DWORD *)(a3 + 200));
  v40 = !a6->Length || *a6->Buffer == 58;
  if ( v39 )
  {
    goto LABEL_8;
  }
  v41 = *(_QWORD *)(a3 + 216);
  if ( !v40 )
  {
    if ( v41 )
    {
      if ( (*(_DWORD *)(v41 + 20) & 0x10) != 0 )
      {
        return 0LL;
      }
      goto LABEL_8;
    }
    return 0LL;
  }
  v78 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x200000;
  if ( !v41 )
  {
    v9 = v78 == 0;
    goto LABEL_8;
  }
  if ( v78 && (*(_DWORD *)(v41 + 20) & 0x40) == 0 || (*(_DWORD *)(v41 + 20) & 0x20) == 0 )
  {
LABEL_8:
    if ( v9 )
    {
      return 0LL;
    }
    v15 = v87;
LABEL_10:
    Path = *a6;
    FsRtlDissectName(&Path, &FirstName, &RemainingName);
    if ( !RemainingName.Length || *RemainingName.Buffer != 92 )
    {
      v16 = *(_QWORD *)(a3 + 232);
      if ( v16
        && *(_WORD *)v16 >= 8u
        && (*(_DWORD *)(v16 + 4) & 0x10) != 0
        && (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v14, 0xC00004BA, 0x1B0190u);
        }
        NtfsRaiseStatusInternal(v14, -1073740614, 0, 0, 1769872LL);
      }
      ExAcquirePushLockSharedEx((PULONG_PTR)(*((_QWORD *)Scb + 23) + 344LL), 0);
      v99 = FirstName;
      v17 = *(unsigned int *)(a3 + 156);
      if ( (v17 & 0x20) != 0
        && ((v18 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v18 >= 8u && (*(_DWORD *)(v18 + 4) & 8) != 0
         || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0) )
      {
        if ( (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) != 0 )
        {
          LODWORD(v17) = v17 | 0x1000;
          *(_DWORD *)(a3 + 156) = v17;
        }
        MatchingElementGenericTableAvl = (__int64)FsLibLookupFirstMatchingElementGenericTableAvl(
                                                    (__int64)(Scb + 348),
                                                    v17,
                                                    (__int64)v100,
                                                    EcpContext);
      }
      else
      {
        LODWORD(v17) = v17 | 0x1000;
        *(_DWORD *)(a3 + 156) = v17;
        MatchingElementGenericTableAvl = FsLibLookupElementGenericTableAvl((__int64)(Scb + 348), v17, (__int64)v100);
      }
      if ( !MatchingElementGenericTableAvl )
      {
        ExReleasePushLockEx(*((_QWORD *)Scb + 23) + 344LL, 0LL);
        return (struct _ECP_LIST *)v15;
      }
      while ( 1 )
      {
        ExistingLcb = (struct _ECP_LIST *)(MatchingElementGenericTableAvl - 88);
        v89 = (struct _ECP_LIST *)(MatchingElementGenericTableAvl - 88);
        if ( (*(_DWORD *)(a3 + 156) & 0x20) != 0
          && ((v28 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v28 >= 8u && (*(_DWORD *)(v28 + 4) & 8) != 0
           || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0) )
        {
          memmove(FirstName.Buffer, *((const void **)ExistingLcb + 10), FirstName.Length);
        }
        *a6 = RemainingName;
        v98 = FirstName;
        if ( v15 && (*(_BYTE *)(v15[24] + 65LL) & 3) == 2 )
        {
          *(_DWORD *)(a3 + 156) |= 1u;
        }
        if ( RemainingName.Length && (*(_DWORD *)(a3 + 156) & 0x400) != 0 )
        {
          v8 = 16;
        }
        else
        {
          *(_DWORD *)(a3 + 156) &= ~0x400u;
        }
        v85 = v8;
        v29 = (volatile signed __int32 *)*((_QWORD *)ExistingLcb + 6);
        EcpContext[0] = (PVOID)v29;
        *(_QWORD *)&Path.Length = v29;
        ExtraCreateParameter = (struct _ECP_LIST *)*((_QWORD *)Scb + 23);
        v87 = ExtraCreateParameter;
        v84 = *(_BYTE *)(*((_QWORD *)ExistingLcb + 24) + 65LL);
        v30 = v86;
        if ( (unsigned __int8)NtfsAcquireFcbWithPaging(v86, (__int64)v29, 0LL, v8 | 2u) )
        {
          ExReleasePushLockEx(*((_QWORD *)Scb + 23) + 344LL, 0LL);
          NtfsReleaseScbWithPaging(v30, (__int64)Scb);
        }
        else
        {
          ExAcquirePushLockSharedEx((PULONG_PTR)(*((_QWORD *)v29 + 12) + 656LL), 0);
          _InterlockedIncrement(v29 + 7);
          _InterlockedIncrement((volatile signed __int32 *)ExtraCreateParameter + 7);
          ExReleasePushLockEx(*((_QWORD *)v29 + 12) + 656LL, 0LL);
          ExReleasePushLockEx(*((_QWORD *)Scb + 23) + 344LL, 0LL);
          if ( *((_QWORD *)v29 + 14) )
          {
            *(_DWORD *)(v30 + 4) |= 0x10000u;
          }
          NtfsReleaseScbWithPaging(v30, (__int64)Scb);
          NtfsAcquireFcbWithPaging(v30, (__int64)v29, 0LL, v8);
          *(_QWORD *)(a3 + 96) = v29;
          v73 = ExtraCreateParameter;
          ExistingLcb = (struct _ECP_LIST *)NtfsFindExistingLcb(
                                              v74,
                                              (__int64)ExtraCreateParameter,
                                              (__int64)v29,
                                              (const void **)&FirstName,
                                              v84,
                                              0);
          v89 = ExistingLcb;
          v97 = ExistingLcb;
          ExAcquirePushLockSharedEx((PULONG_PTR)(*((_QWORD *)v29 + 12) + 656LL), 0);
          _InterlockedDecrement(v29 + 7);
          _InterlockedDecrement((volatile signed __int32 *)v73 + 7);
          ExReleasePushLockEx(*((_QWORD *)v29 + 12) + 656LL, 0LL);
          if ( !ExistingLcb )
          {
            NtfsRaiseStatusInternal(v30, -1073741608, 0, 0, 1770079LL);
          }
        }
        v87 = ExistingLcb;
        *v96 = ExistingLcb;
        *(_QWORD *)(a3 + 96) = v29;
        if ( (v29[1] & 8) == 0 || (v29[44] & 0x10000000) == 0 || !a6->Length )
        {
          return ExistingLcb;
        }
        v31 = 0;
        v32 = *(_QWORD *)(a3 + 184);
        v33 = *((_QWORD *)v29 + 41);
        if ( !v33 )
        {
          goto LABEL_50;
        }
        v57 = 1;
        v58 = 0;
        if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v33 + 136)) )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(*((_QWORD *)v29 + 41) + 136LL), 1u);
          v58 = 1;
        }
        v59 = *((_QWORD *)v29 + 41);
        if ( (*(_DWORD *)(v59 + 4) & 1) != 0 )
        {
          v81 = *(_QWORD *)(v59 + 24);
          if ( v81 )
          {
            v57 = v32 == *(_QWORD *)(v81 + 232);
          }
        }
        if ( v58 == 1 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v59 + 136));
        }
        if ( v57 )
        {
          goto LABEL_50;
        }
        v60 = 0LL;
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*((_QWORD *)v29 + 41) + 136LL), 1u);
        v61 = (__int64 *)(*((_QWORD *)v29 + 41) + 88LL);
        for ( j = (__int64 *)*v61; j != v61; j = (__int64 *)*j )
        {
          v60 = j;
          v63 = *((_WORD *)j + 39);
          if ( (v63 & 1) != 0 && (v63 & 8) == 0 )
          {
            break;
          }
        }
        v64 = *((_QWORD *)v29 + 41);
        if ( j == (__int64 *)(v64 + 88) )
        {
          break;
        }
        if ( !v60 )
        {
          goto LABEL_50;
        }
        v34 = *((_DWORD *)v60 + 16);
        ExReleaseResourceLite(*(PERESOURCE *)(v64 + 136));
LABEL_51:
        if ( (v34 & 0x400) == 0 )
        {
          goto LABEL_52;
        }
        v42 = *(_QWORD *)(a3 + 184);
        v43 = *(_QWORD *)(a3 + 96);
        LODWORD(v88) = 0;
        v44 = *(_QWORD *)(v43 + 328);
        if ( !v44 )
        {
          goto LABEL_84;
        }
        v68 = 1;
        v69 = 0;
        if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v44 + 136)) )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v43 + 328) + 136LL), 1u);
          v69 = 1;
        }
        v70 = *(_QWORD *)(v43 + 328);
        if ( (*(_DWORD *)(v70 + 4) & 1) != 0 )
        {
          v83 = *(_QWORD *)(v70 + 24);
          if ( v83 )
          {
            v68 = v42 == *(_QWORD *)(v83 + 232);
          }
        }
        if ( v69 == 1 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v70 + 136));
        }
        if ( v68 )
        {
LABEL_84:
          v45 = *(_DWORD *)(v43 + 180);
        }
        else
        {
          TxfGetTransFileInfo(v43, EcpList, &v88);
          v45 = (int)v88;
        }
        EcpList[0] = 0LL;
        v88 = 0LL;
        if ( *(_DWORD *)(a3 + 200) != v45 )
        {
          *(_DWORD *)(a3 + 200) = v45;
          *(_QWORD *)(a3 + 216) = 0LL;
          if ( IoGetIrpExtraCreateParameter(*(PIRP *)(v86 + 112), EcpList) >= 0 )
          {
            if ( EcpList[0] )
            {
              v46 = FsRtlFindExtraCreateParameter(EcpList[0], &ECP_TYPE_OPEN_REPARSE_GUID, &v88, 0LL);
              if ( v46 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v46 < 0xFFFFFFED
                  && v46 != STATUS_MORE_PROCESSING_REQUIRED
                  && v46 != STATUS_END_OF_FILE
                  && (unsigned int)(v46 + 2147483643) > 1
                  && v46 != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v46, 0xA0984u);
                }
              }
              else
              {
                for ( k = *(_DWORD **)v88; k != v88; k = *(_DWORD **)k )
                {
                  if ( k[4] == v45 )
                  {
                    *(_QWORD *)(a3 + 216) = k;
                    break;
                  }
                }
              }
            }
          }
        }
        v49 = (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 176LL) & 0x10000000) != 0
           && FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(_DWORD *)(a3 + 200));
        v50 = !a6->Length || *a6->Buffer == 58;
        if ( v49 )
        {
          goto LABEL_113;
        }
        v56 = *(_QWORD *)(a3 + 216);
        if ( !v50 )
        {
          if ( !v56 )
          {
            return v89;
          }
          v75 = (*(_DWORD *)(v56 + 20) & 0x10) == 0;
          goto LABEL_214;
        }
        v79 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x200000;
        if ( v56 )
        {
          if ( !v79 || (*(_DWORD *)(v56 + 20) & 0x40) != 0 )
          {
            v75 = (*(_DWORD *)(v56 + 20) & 0x20) == 0;
LABEL_214:
            if ( !v75 )
            {
              return v89;
            }
          }
LABEL_113:
          v29 = (volatile signed __int32 *)EcpContext[0];
          goto LABEL_52;
        }
        v31 = v79 == 0;
        v29 = (volatile signed __int32 *)EcpContext[0];
LABEL_52:
        ExistingLcb = v89;
        if ( v31 )
        {
          return ExistingLcb;
        }
        Scb = (__int16 *)*((_QWORD *)v89 + 17);
        v35 = (_QWORD *)v86;
        if ( !Scb )
        {
          Scb = NtfsCreateScb(v86, (__int64)v29, 160, &NtfsFileNameIndex, v85 != 0, 0LL, 0LL);
          if ( !Scb )
          {
            v15 = v87;
            goto LABEL_93;
          }
        }
        v36 = *(_QWORD *)(a3 + 232);
        if ( v36
          && *(_WORD *)v36 >= 8u
          && (*(_DWORD *)(v36 + 4) & 0x10) != 0
          && (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)v35, 0xC00004BA, 0x1B02B9u);
          }
          NtfsRaiseStatusInternal((__int64)v35, -1073740614, 0, 0, 1770169LL);
        }
        if ( !Scb[328] )
        {
          goto LABEL_67;
        }
        *(UNICODE_STRING *)EcpContext = *a6;
        FsRtlDissectName((UNICODE_STRING *)EcpContext, &FirstName, &RemainingName);
        if ( RemainingName.Length && *RemainingName.Buffer == 92 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x442E6Bu);
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)v35, 0xC0000033, 0x1B02D7u);
          }
          NtfsRaiseStatusInternal((__int64)v35, -1073741773, 0, 0, 1770199LL);
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)(*((_QWORD *)Scb + 23) + 344LL), 0);
        ExistingLcb = 0LL;
        v99 = FirstName;
        v37 = *(unsigned int *)(a3 + 156);
        if ( (v37 & 0x20) != 0
          && ((v38 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v38 >= 8u && (*(_DWORD *)(v38 + 4) & 8) != 0
           || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0) )
        {
          if ( (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) != 0 )
          {
            LODWORD(v37) = v37 | 0x1000;
            *(_DWORD *)(a3 + 156) = v37;
          }
          MatchingElementGenericTableAvl = (__int64)FsLibLookupFirstMatchingElementGenericTableAvl(
                                                      (__int64)(Scb + 348),
                                                      v37,
                                                      (__int64)v100,
                                                      EcpContext);
        }
        else
        {
          LODWORD(v37) = v37 | 0x1000;
          *(_DWORD *)(a3 + 156) = v37;
          MatchingElementGenericTableAvl = FsLibLookupElementGenericTableAvl((__int64)(Scb + 348), v37, (__int64)v100);
        }
        if ( !MatchingElementGenericTableAvl )
        {
          ExReleasePushLockEx(*((_QWORD *)Scb + 23) + 344LL, 0LL);
LABEL_67:
          v15 = v87;
          if ( ExistingLcb && (Scb[328] || !*(_WORD *)(*((_QWORD *)v87 + 3) + 656LL)) )
          {
            v8 = 0;
            v14 = v86;
            goto LABEL_10;
          }
LABEL_93:
          if ( v85 )
          {
            ExAcquirePushLockSharedEx((PULONG_PTR)(*((_QWORD *)v29 + 12) + 656LL), 0);
            _InterlockedIncrement(v29 + 7);
            ExReleasePushLockEx(*((_QWORD *)v29 + 12) + 656LL, 0LL);
            if ( Scb )
            {
              _InterlockedIncrement((volatile signed __int32 *)Scb + 53);
            }
            NtfsReleaseFcbWithPaging((__int64)v35, (__int64)v29);
            NtfsAcquireFcbWithPaging((__int64)v35, (__int64)v29, 0LL, 0);
            if ( Scb )
            {
              _InterlockedDecrement((volatile signed __int32 *)Scb + 53);
            }
            ExAcquirePushLockSharedEx((PULONG_PTR)(*((_QWORD *)v29 + 12) + 656LL), 0);
            _InterlockedDecrement(v29 + 7);
            ExReleasePushLockEx(*((_QWORD *)v29 + 12) + 656LL, 0LL);
            *(_DWORD *)(a3 + 156) &= ~0x400u;
            v15 = NtfsFindExistingLcb(v48, (__int64)ExtraCreateParameter, (__int64)v29, (const void **)&v98, v84, 0);
            if ( !v15 )
            {
              NtfsRaiseStatusInternal((__int64)v35, -1073741608, 0, 0, 1770349LL);
            }
          }
          if ( Scb )
          {
            NtfsSnapshotScb(v35, (__int64)Scb);
          }
          else
          {
            Scb = NtfsCreateScb((__int64)v35, (__int64)v29, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
            if ( Scb )
            {
              v76 = *(_QWORD *)(a3 + 232);
              if ( v76 )
              {
                if ( *(_WORD *)v76 >= 8u
                  && (*(_DWORD *)(v76 + 4) & 0x10) != 0
                  && (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) != 0 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal((__int64)v35, 0xC00004BA, 0x1B038Au);
                  }
                  NtfsRaiseStatusInternal((__int64)v35, -1073740614, 0, 0, 1770378LL);
                }
              }
            }
          }
          if ( !Scb[328] )
          {
            v77 = v15[3];
            if ( *(_WORD *)(v77 + 656) )
            {
              NtfsAcquireFcbWithPaging((__int64)v35, *(_QWORD *)(v77 + 184), 0LL, 0);
              NtfsUpdateNormalizedName((__int64)v35, v15[3], (__int64)Scb, 0LL, 0);
              NtfsReleaseScbWithPaging((__int64)v35, v15[3]);
            }
          }
          v75 = ExistingLcb == 0LL;
          v14 = v86;
          v8 = 0;
          if ( v75 )
          {
            return (struct _ECP_LIST *)v15;
          }
          goto LABEL_10;
        }
        v15 = v87;
        v8 = 0;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v64 + 136));
LABEL_50:
      v34 = *((_DWORD *)v29 + 44);
      goto LABEL_51;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x442E6Bu);
    }
    return 0LL;
  }
  return 0LL;
}
