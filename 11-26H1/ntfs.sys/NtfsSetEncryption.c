/*
 * XREFs of NtfsSetEncryption
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ClearFlagInterlocked
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateScb
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteEncryptionContext
 *     NtfsDeleteEncryptionContextOnError
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptStream
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextChildScb
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMapUserBuffer
 *     NtfsPinMappedData
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsReportDirNotify
 *     NtfsRestartChangeValue
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryFailedEncryption
 *     NtfsTelemetryGuard
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateLcbDuplicateInfo
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsUserDataAccessExceptionFilter
 *     NtfsWriteLog
 *     RtlReadULongFromUser
 *     RtlWriteUCharToUser
 *     SetFlagInterlocked
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsSetEncryption(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdi
  int v5; // ebx
  void *v6; // rax
  _IO_STACK_LOCATION *v7; // r8
  __int64 FileObject; // rcx
  unsigned __int64 v9; // r14
  __int64 v10; // r13
  __int64 v11; // r15
  int v12; // eax
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  __int64 v15; // rcx
  PVOID v17; // rax
  SIZE_T v18; // rdi
  __int64 v19; // rcx
  unsigned int ULongFromUser; // edi
  _DWORD *FsContext; // rcx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r12
  __int64 v26; // r8
  unsigned int v27; // r8d
  __int64 v28; // r10
  unsigned int i; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned int j; // eax
  unsigned int n; // eax
  __int64 v34; // rcx
  int v35; // r11d
  __int64 v36; // r9
  int v37; // edx
  int v38; // eax
  volatile signed __int64 *v39; // r12
  volatile signed __int64 *v40; // rax
  __int16 v41; // ax
  int v42; // eax
  char v43; // r13
  __int64 v44; // rcx
  _DWORD *v45; // r8
  int v46; // r12d
  _QWORD *NextChildScb; // rax
  char v48; // al
  __int64 v49; // r9
  int v50; // eax
  int v51; // r12d
  char v52; // al
  _DWORD *v53; // rax
  int v54; // edx
  _WORD *v55; // rax
  __int64 v56; // r12
  __int64 v57; // r13
  int v58; // edx
  int v59; // edx
  char v60; // r12
  char v61; // di
  unsigned int v62; // r13d
  bool v63; // zf
  int v64; // edi
  __int64 v65; // rcx
  __int16 *Scb; // rdi
  __int16 v67; // r12
  const UNICODE_STRING *v68; // r13
  unsigned int v69; // r8d
  __int64 v70; // rdx
  char v71; // al
  _DWORD *v72; // rax
  int v73; // edx
  int v74; // r12d
  unsigned int k; // eax
  __int64 v76; // rcx
  int v77; // eax
  __int64 v78; // r9
  __int64 v79; // r8
  int v80; // edi
  __int64 v81; // rdx
  __int64 v82; // rcx
  char v83; // al
  char v84; // dl
  _IRP *v85; // rdi
  int v86; // eax
  __int64 v87; // rcx
  char v88; // al
  _DWORD *v89; // rax
  int v90; // r8d
  _WORD *v91; // rax
  int v92; // edx
  int v93; // edx
  unsigned int v94; // edi
  unsigned int v95; // edi
  unsigned int v96; // edi
  volatile signed __int64 *v97; // rax
  char v98; // al
  __int64 v99; // r9
  char v100; // dl
  __int16 v101; // ax
  volatile void *v102; // rdi
  __int64 v103; // rax
  int v104; // eax
  void *v105; // rcx
  char v106[8]; // [rsp+120h] [rbp-280h]
  char v107[8]; // [rsp+120h] [rbp-280h]
  char v108[8]; // [rsp+120h] [rbp-280h]
  char v109; // [rsp+1C8h] [rbp-1D8h] BYREF
  char v110; // [rsp+1C9h] [rbp-1D7h]
  char v111; // [rsp+1CAh] [rbp-1D6h]
  char v112; // [rsp+1CBh] [rbp-1D5h]
  char v113; // [rsp+1CCh] [rbp-1D4h]
  char m; // [rsp+1CDh] [rbp-1D3h]
  char v115; // [rsp+1CEh] [rbp-1D2h]
  char v116; // [rsp+1CFh] [rbp-1D1h]
  char v117; // [rsp+1D0h] [rbp-1D0h]
  char v118; // [rsp+1D1h] [rbp-1CFh]
  char v119; // [rsp+1D2h] [rbp-1CEh]
  char v120; // [rsp+1D3h] [rbp-1CDh] BYREF
  char v121; // [rsp+1D4h] [rbp-1CCh]
  char v122; // [rsp+1D5h] [rbp-1CBh]
  char v123; // [rsp+1D6h] [rbp-1CAh]
  char v124; // [rsp+1D7h] [rbp-1C9h]
  int v125; // [rsp+1D8h] [rbp-1C8h]
  int v126; // [rsp+1DCh] [rbp-1C4h]
  char v127; // [rsp+1E0h] [rbp-1C0h] BYREF
  char v128; // [rsp+1E1h] [rbp-1BFh]
  char v129; // [rsp+1E2h] [rbp-1BEh]
  __int64 v130; // [rsp+1E8h] [rbp-1B8h]
  int v131; // [rsp+1F0h] [rbp-1B0h]
  char v132; // [rsp+1F4h] [rbp-1ACh]
  char v133; // [rsp+1F5h] [rbp-1ABh]
  char v134; // [rsp+1F6h] [rbp-1AAh]
  int v135; // [rsp+1F8h] [rbp-1A8h]
  unsigned int v136; // [rsp+1FCh] [rbp-1A4h]
  __int64 v137; // [rsp+200h] [rbp-1A0h]
  int v138; // [rsp+208h] [rbp-198h]
  unsigned int Length[3]; // [rsp+20Ch] [rbp-194h]
  __int64 v140; // [rsp+218h] [rbp-188h]
  int v141; // [rsp+220h] [rbp-180h]
  int v142; // [rsp+224h] [rbp-17Ch]
  unsigned int v143; // [rsp+228h] [rbp-178h]
  char v144; // [rsp+22Ch] [rbp-174h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+230h] [rbp-170h]
  volatile void *Address; // [rsp+238h] [rbp-168h]
  __int64 v147; // [rsp+240h] [rbp-160h] BYREF
  unsigned int v148; // [rsp+248h] [rbp-158h]
  unsigned int v149; // [rsp+24Ch] [rbp-154h]
  unsigned int v150; // [rsp+250h] [rbp-150h]
  unsigned int v151; // [rsp+254h] [rbp-14Ch]
  unsigned int v152; // [rsp+258h] [rbp-148h]
  PVOID v153; // [rsp+260h] [rbp-140h]
  __int16 *v154[2]; // [rsp+268h] [rbp-138h] BYREF
  __int64 v155; // [rsp+278h] [rbp-128h] BYREF
  PVOID v156[12]; // [rsp+288h] [rbp-118h] BYREF
  __int64 v157; // [rsp+2E8h] [rbp-B8h] BYREF
  __int64 v158; // [rsp+2F0h] [rbp-B0h]
  _QWORD *v159; // [rsp+2F8h] [rbp-A8h]
  volatile void *v160; // [rsp+300h] [rbp-A0h]
  _IRP *v161; // [rsp+308h] [rbp-98h]
  volatile void *v162; // [rsp+310h] [rbp-90h]
  __m128i v163[5]; // [rsp+318h] [rbp-88h] BYREF

  v161 = a2;
  v140 = a1;
  v4 = 0LL;
  v5 = 0;
  v126 = 0;
  v154[0] = 0LL;
  v159 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v118 = 0;
  v138 = 0;
  v143 = 0;
  memset(v156, 0, 0x58uLL);
  v112 = 0;
  v6 = memset(v163, 0, 0x48uLL);
  v111 = 0;
  v110 = 0;
  v119 = 0;
  v117 = 0;
  LOBYTE(v6) = 0;
  v142 = (int)v6;
  v129 = 0;
  v122 = 0;
  v120 = 0;
  v109 = 0;
  v124 = 0;
  v147 = -1LL;
  v125 = 0;
  LOBYTE(v141) = 0;
  v127 = 0;
  v113 = 0;
  v116 = 0;
  v123 = 0;
  v134 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v7 = CurrentStackLocation;
  FileObject = (__int64)CurrentStackLocation->FileObject;
  v9 = *(_QWORD *)(FileObject + 24);
  v154[1] = (__int16 *)v9;
  if ( v9 )
  {
    v4 = *(_QWORD *)(FileObject + 32);
    *(_QWORD *)&Length[1] = v4;
    v10 = *(_QWORD *)(v9 + 192);
    v130 = v10;
    v137 = v10;
    v11 = *(_QWORD *)(v9 + 184);
    v158 = v11;
    v12 = *(_DWORD *)(v10 + 4);
    if ( (v12 & 1) == 0 && (!v4 || *(_BYTE *)(v4 + 88) != 4 || (v12 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( v4 )
    {
      v131 = *(unsigned __int8 *)(v4 + 88);
    }
    else
    {
      v131 = 5;
    }
  }
  else
  {
    v10 = 0LL;
    v130 = 0LL;
    v137 = 0LL;
    *(_QWORD *)&Length[1] = 0LL;
    v11 = 0LL;
    v158 = 0LL;
    v131 = 1;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000000) != 0 )
  {
    McTemplateU0ppp_EtwWriteTransfer(FileObject, &fsctrl_c14912, a1, v9, FileObject);
    v7 = CurrentStackLocation;
  }
  if ( (unsigned int)(v131 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123A4Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v13 = 1194576;
LABEL_66:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v10 + 24) & 0x40000) == 0 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
    {
      v5 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x123A63u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741662, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return (unsigned int)v5;
      }
      v14 = 1194596;
      goto LABEL_486;
    }
    if ( v4 && (*(_DWORD *)(v4 + 4) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123A6Fu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v13 = 1194608;
      goto LABEL_66;
    }
    if ( *(_WORD *)(v9 + 264) == 20 )
    {
      v15 = *(_QWORD *)(v9 + 272);
      if ( *(_QWORD *)v15 == 0x73006600450024LL
        && *(_QWORD *)(v15 + 8) == 0x6B006300610042LL
        && *(_DWORD *)(v15 + 16) == 7340149 )
      {
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, a2 != 0LL, 1);
        return 0LL;
      }
    }
    Address = v7->Parameters.CreatePipe.Parameters;
    v162 = Address;
    Length[0] = v7->Parameters.Create.Options;
    v152 = Length[0];
    v17 = NtfsMapUserBuffer((__int64)a2, 16);
    v160 = v17;
    v18 = CurrentStackLocation->Parameters.Read.Length;
    v19 = Length[0];
    if ( Length[0] < 8 || v17 && !(_DWORD)v18 )
    {
      v5 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x123A94u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return (unsigned int)v5;
      }
      v14 = 1194645;
      goto LABEL_486;
    }
    if ( !a2->RequestorMode )
    {
      goto LABEL_47;
    }
    ProbeForRead(Address, Length[0], 1u);
    if ( v160 )
    {
      ProbeForWrite(v160, v18, 1u);
    }
    if ( a2->RequestorMode )
    {
      ULongFromUser = RtlReadULongFromUser((unsigned int *)Address);
      v136 = ULongFromUser;
    }
    else
    {
LABEL_47:
      ULongFromUser = *(_DWORD *)Address;
      v136 = *(_DWORD *)Address;
    }
    v143 = ULongFromUser;
    a2->IoStatus.Information = 0LL;
    if ( v160 )
    {
      if ( a2->RequestorMode )
      {
        RtlWriteUCharToUser(v160, 0);
      }
      else
      {
        *(_BYTE *)v160 = 0;
      }
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v19, &fsctrl_c15027, a1, ULongFromUser);
    }
    if ( ULongFromUser > 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123AC0u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v13 = 1194689;
      goto LABEL_66;
    }
    *(_DWORD *)(a1 + 272) = *(_DWORD *)(*(_QWORD *)&Length[1] + 100LL);
    if ( ULongFromUser == 3 && *(_BYTE *)(v9 + 460) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123ADBu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v13 = 1194716;
      goto LABEL_66;
    }
    if ( *(_BYTE *)(v10 + 778) < 2u )
    {
      v5 = -1073741156;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x123AE5u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741156, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return (unsigned int)v5;
      }
      v14 = 1194726;
      goto LABEL_486;
    }
    if ( (*(_DWORD *)(v9 + 512) & 0x400000) != 0 )
    {
      v5 = -1073740617;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00004B7, 0x123AEFu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073740617, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return (unsigned int)v5;
      }
      v14 = 1194736;
      goto LABEL_486;
    }
    FsContext = CurrentStackLocation->FileObject->FsContext;
    if ( FsContext && (*((_BYTE *)FsContext + 7) & 0xF0u) >= 0x40 )
    {
      v22 = FsContext[26];
    }
    else
    {
      v22 = 0;
    }
    if ( v22 )
    {
      v5 = -1073740601;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00004C7, 0x123AFAu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073740601, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return (unsigned int)v5;
      }
      v14 = 1194747;
      goto LABEL_486;
    }
    v23 = *(_QWORD *)(v11 + 328);
    if ( v23 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v23 + 136), 1u);
      v122 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v11 + 328) + 4LL) & 1) != 0
        || (v25 = *(_QWORD *)&Length[1], TxfIsCurrentHandleInTransaction(a1, *(__int64 *)&Length[1])) )
      {
        v5 = -1072103362;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_94:
          v126 = v5;
LABEL_95:
          LODWORD(v28) = 0;
LABEL_426:
          LOBYTE(v36) = v113;
          goto LABEL_427;
        }
        v27 = 1194822;
LABEL_93:
        NtfsStatusTraceAndDebugInternal(0LL, v5, v27);
        goto LABEL_94;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
      v122 = 0;
    }
    else
    {
      v25 = *(_QWORD *)&Length[1];
    }
    v118 = NtfsAcquireSharedVcb(a1, v10, 1);
    if ( *(_QWORD *)(v11 + 112) )
    {
      if ( NtfsAcquirePagingResourceExclusive(a1, v11, 1u) )
      {
        v148 = 0;
        for ( i = 0; ; ++i )
        {
          v148 = i;
          if ( i >= 2 )
          {
            break;
          }
          v30 = i;
          v31 = *(_QWORD *)(a1 + 8LL * i + 48);
          if ( !v31 || v31 == v11 )
          {
            goto LABEL_118;
          }
        }
      }
    }
    else
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 4);
      if ( !*(_QWORD *)(v11 + 112) )
      {
        goto LABEL_120;
      }
      if ( NtfsAcquirePagingResourceExclusive(a1, v11, 0) )
      {
        v149 = 0;
        for ( j = 0; ; ++j )
        {
          v149 = j;
          if ( j >= 2 )
          {
            break;
          }
          v24 = *(_QWORD *)(a1 + 8LL * j + 48);
          if ( !v24 || v24 == v11 )
          {
            *(_QWORD *)(a1 + 8LL * j + 48) = v11;
            break;
          }
        }
LABEL_120:
        v35 = 1;
        if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
        {
          v5 = -1073741202;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_94;
          }
          v27 = 1194872;
          goto LABEL_93;
        }
        if ( (dword_1400998B8 & 0x80u) == 0 )
        {
          v5 = -1073740618;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_94;
          }
          v27 = 1194883;
          goto LABEL_93;
        }
        v36 = 3LL;
        if ( *(_DWORD *)(v9 + 516) == 3 && *(_DWORD *)(v9 + 256) == 128 )
        {
          v5 = -1073740637;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_94;
          }
          v27 = 1194893;
          goto LABEL_93;
        }
        if ( *(_DWORD *)(v9 + 256) == 160 )
        {
          if ( *(_DWORD *)(v9 + 736) )
          {
            goto LABEL_136;
          }
          NtfsUpdateIndexScbFromAttribute(a1, v9, 0LL, 0);
        }
        else
        {
          if ( (*(_DWORD *)(v9 + 200) & 0x20) != 0 )
          {
            goto LABEL_136;
          }
          NtfsUpdateScbFromAttribute(a1, v9, 0LL);
        }
        v36 = 3LL;
        v35 = 1;
LABEL_136:
        if ( (*(_DWORD *)(v11 + 176) & 0x4000) != 0 )
        {
          v37 = 2;
          v138 = 2;
          v38 = (unsigned __int8)v142;
          if ( (*(_DWORD *)(v11 + 4) & 0x2000) != 0 )
          {
            v38 = 1;
          }
          v142 = v38;
          v129 = v38;
          if ( (*(_WORD *)(v9 + 460) & 0x4000) != 0 )
          {
            v37 = 3;
          }
          v138 = v37;
        }
        v24 = *(_QWORD *)(v25 + 72);
        v157 = v24;
        v155 = v24;
        if ( ULongFromUser - 1 <= 1 || ULongFromUser == 3 && v131 == 3 )
        {
          NtfsPrepareForUpdateDuplicate(a1, v11, &v155, (__int64 *)v154, 1, 0);
          v157 = v155;
          v35 = 1;
        }
        v155 = *(_QWORD *)(v9 + 504);
        LOBYTE(v28) = 0;
        if ( !qword_140099938 || ULongFromUser == 4 && *(_QWORD *)(v9 + 632) == -1LL )
        {
          goto LABEL_199;
        }
        v39 = (volatile signed __int64 *)v130;
        v5 = ((__int64 (__fastcall *)(volatile void *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, ULONG, __int64, _QWORD, __int64, __int64, _QWORD, unsigned __int64, bool, char, __int64, unsigned __int64, _BYTE, bool, __int64, char *, char *, unsigned __int64, char *, unsigned __int64))qword_140099938)(
               Address,
               Length[0],
               0LL,
               0LL,
               v138,
               *(unsigned __int16 *)(*(_QWORD *)&Length[1] + 104LL),
               (*(_DWORD *)(v130 + 4) >> 25) & 1,
               CurrentStackLocation->Parameters.Read.ByteOffset.LowPart,
               v11,
               *(_QWORD *)(a1 + 112),
               a1,
               v130 - 384,
               *(_QWORD *)(v130 + 224),
               v9,
               *(_DWORD *)(v9 + 256) == 160,
               1,
               *(_QWORD *)(v11 + 208) + 28LL,
               v9 + 264,
               0,
               *(int *)(v9 + 200) < 0,
               v130 + 24,
               &v120,
               &v109,
               v9 + 516,
               &v127,
               v9 + 504);
        v126 = v5;
        ULongFromUser = v136;
        switch ( v136 )
        {
          case 1u:
            v28 = 0LL;
            v35 = 1;
            v10 = (__int64)v39;
            if ( v109 )
            {
              v116 = 1;
              _InterlockedAdd64(v39 + 1079, 1uLL);
            }
            else
            {
              _InterlockedAdd64(v39 + 1087, 1uLL);
            }
            goto LABEL_176;
          case 2u:
            v10 = (__int64)v39;
            v35 = 1;
            if ( *(_DWORD *)(v9 + 256) != 160 )
            {
              v28 = 0LL;
              if ( v109 )
              {
                v116 = 1;
                _InterlockedAdd64(v39 + 1085, 1uLL);
              }
              else
              {
                _InterlockedAdd64(v39 + 1093, 1uLL);
              }
              goto LABEL_176;
            }
            _InterlockedAdd64(v39 + 1077, 1uLL);
LABEL_175:
            v28 = 0LL;
LABEL_176:
            if ( v120 )
            {
              v123 = 1;
              _InterlockedAdd64((volatile signed __int64 *)(v10 + 8760), 1uLL);
            }
            LOBYTE(v36) = 1;
            v113 = 1;
            if ( v5 < 0 )
            {
              NtfsRaiseStatusInternal(a1, v5, 0, 0, 0LL);
            }
            v24 = v155;
            if ( v155 )
            {
              if ( !*(_QWORD *)(v9 + 504) )
              {
                ClearFlagInterlocked((unsigned int *)(v9 + 200), 0x80000000);
              }
            }
            else if ( *(_QWORD *)(v9 + 504) )
            {
              *(_DWORD *)(v9 + 200) &= ~0x1000000u;
            }
            if ( v127 != (_BYTE)v28 )
            {
              if ( ULongFromUser == 3 )
              {
                v41 = *(_WORD *)(v9 + 460);
                if ( (v41 & 0x4000) != 0 && *(_QWORD *)(v9 + 504) == v28 )
                {
                  *(_WORD *)(v9 + 460) = v41 & 0xBFFF;
                }
              }
              v5 = v28;
              v126 = v28;
LABEL_427:
              if ( !(_BYTE)v36 )
              {
LABEL_454:
                if ( v117 != (_BYTE)v28 )
                {
                  v100 = v138;
                  v24 = 0x4000LL;
                  if ( (v138 & 2) != 0 )
                  {
                    *(_DWORD *)(v11 + 176) |= 0x4000u;
                    if ( (_BYTE)v142 != (_BYTE)v28 )
                    {
                      *(_DWORD *)(v11 + 4) |= 0x2000u;
                    }
                  }
                  else
                  {
                    *(_DWORD *)(v11 + 4) &= ~0x2000u;
                    *(_DWORD *)(v11 + 176) &= ~0x4000u;
                  }
                  v101 = *(_WORD *)(v9 + 460);
                  v102 = Address;
                  if ( (v100 & 1) != 0 )
                  {
                    *(_WORD *)(v9 + 460) = v101 | 0x4000;
                  }
                  else
                  {
                    *(_WORD *)(v9 + 460) = v101 & 0xBFFF;
                    NtfsDeleteEncryptionContextOnError(v9, (__int64)v102, Length[0]);
                    LODWORD(v28) = 0;
                  }
                  if ( v124 != (_BYTE)v28 )
                  {
                    v103 = (__int64)v159;
                    *((_WORD *)v159 + 230) &= ~0x4000u;
                    NtfsDeleteEncryptionContextOnError(v103, (__int64)v102, Length[0]);
                    LODWORD(v28) = 0;
                  }
                }
                if ( v118 != (_BYTE)v28 )
                {
                  NtfsReleaseVcb(a1, v10);
                  LODWORD(v28) = 0;
                }
                if ( v112 != (_BYTE)v28 )
                {
                  NtfsCleanupAttributeContext(v24, v156);
                  LODWORD(v28) = 0;
                }
                if ( v122 != (_BYTE)v28 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL));
                  LODWORD(v28) = 0;
                }
                if ( NtfsStatusDebugFlags
                  && v5
                  && v5 != 294
                  && (unsigned int)(v5 - 298) > 1
                  && (unsigned int)v5 < 0xFFFFFFED
                  && v5 != -1073741802
                  && (unsigned int)(v5 + 2147483643) > 1
                  && v5 != -1073741807
                  && v5 != 259
                  && v5 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v5, 0x12427Fu);
                  LODWORD(v28) = 0;
                }
                v104 = v28;
                LOBYTE(v104) = v5 >= 0;
                NtfsExtendedCompleteRequestInternal(a1, (__int64)v161, v5, v161 != 0LL, v104);
                return (unsigned int)v5;
              }
              if ( v5 < 0 )
              {
                v98 = NtfsTelemetryGuard(0x1000u);
                LODWORD(v28) = 0;
                if ( v98 )
                {
                  LOBYTE(v99) = v116;
                  NtfsTelemetryFailedEncryption(
                    v10,
                    ULongFromUser,
                    (unsigned int)v5,
                    v99,
                    v123,
                    (*(_DWORD *)(a1 + 4) & 0x10000000) != 0,
                    0);
                  LODWORD(v28) = 0;
                }
                goto LABEL_454;
              }
              v94 = ULongFromUser - 1;
              if ( v94 )
              {
                v95 = v94 - 1;
                if ( v95 )
                {
                  v96 = v95 - 1;
                  if ( v96 )
                  {
                    if ( v96 != 1 )
                    {
                      goto LABEL_450;
                    }
                    if ( *(_DWORD *)(v9 + 256) == 160 )
                    {
                      v97 = (volatile signed __int64 *)(v10 + 8608);
                    }
                    else
                    {
                      v97 = (volatile signed __int64 *)(v10 + 8672);
                      if ( v109 == (_BYTE)v28 )
                      {
                        v97 = (volatile signed __int64 *)(v10 + 8736);
                      }
                    }
                  }
                  else if ( *(_DWORD *)(v9 + 256) == 160 )
                  {
                    v97 = (volatile signed __int64 *)(v10 + 8592);
                  }
                  else
                  {
                    v97 = (volatile signed __int64 *)(v10 + 8656);
                    if ( v109 == (_BYTE)v28 )
                    {
                      v97 = (volatile signed __int64 *)(v10 + 8720);
                    }
                  }
                  v24 = 1LL;
                  _InterlockedAdd64(v97, 1uLL);
                }
                else if ( *(_DWORD *)(v9 + 256) == 160 )
                {
                  _InterlockedAdd64((volatile signed __int64 *)(v10 + 8624), 1uLL);
                }
                else if ( v109 == (_BYTE)v28 )
                {
                  _InterlockedAdd64((volatile signed __int64 *)(v10 + 8752), 1uLL);
                }
                else
                {
                  _InterlockedAdd64((volatile signed __int64 *)(v10 + 8688), 1uLL);
                }
              }
              else if ( v109 == (_BYTE)v28 )
              {
                _InterlockedAdd64((volatile signed __int64 *)(v10 + 8704), 1uLL);
              }
              else
              {
                _InterlockedAdd64((volatile signed __int64 *)(v10 + 8640), 1uLL);
              }
LABEL_450:
              if ( v120 != (_BYTE)v28 )
              {
                _InterlockedAdd64((volatile signed __int64 *)(v10 + 8768), 1uLL);
              }
              goto LABEL_454;
            }
            if ( v109 != (_BYTE)v28 && ULongFromUser == v35 && *(_BYTE *)(v9 + 460) )
            {
              if ( *(_QWORD *)(v9 + 504) != v28 )
              {
                qword_140099998(
                  Address,
                  Length[0],
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 184) + 96LL) + 224LL),
                  v9 + 504);
                *(_DWORD *)(v9 + 200) &= ~0x80000000;
                v105 = *(void **)(v9 + 504);
                if ( v105 )
                {
                  ExFreePoolWithTag(v105, 0);
                  *(_QWORD *)(v9 + 504) = 0LL;
                }
              }
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123CCAu);
              }
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1195210LL);
            }
            if ( ULongFromUser == 4 && *(_QWORD *)(v9 + 504) == v28 )
            {
              ClearFlagInterlocked((unsigned int *)(v9 + 200), 0x80000000);
            }
            else if ( v120 != (_BYTE)v28 )
            {
              SetFlagInterlocked((unsigned int *)(v9 + 200), 0x80000000);
            }
LABEL_199:
            v117 = v35;
            if ( ULongFromUser != v35 || (v42 = *(_DWORD *)(v11 + 176), (v42 & 0x4000) != 0) )
            {
              v43 = v111;
            }
            else
            {
              *(_DWORD *)(v11 + 176) = v42 | 0x4000;
              *(_DWORD *)(v11 + 184) |= 4u;
              *(_DWORD *)(v11 + 4) |= 0x10u;
              *(_QWORD *)(a1 + 16) |= 4uLL;
              v43 = v35;
              v111 = v35;
              v121 = v35;
              v110 = v35;
              v115 = v35;
            }
            if ( ULongFromUser != 3 && (ULongFromUser != v35 || v109 == (_BYTE)v28)
              || (*(_WORD *)(v9 + 460) & 0x4000) != 0 )
            {
LABEL_238:
              if ( v43 )
              {
                v53 = NtfsAddStructToRollbackList(a1, 1827, v11, v35);
                v54 = ~(unsigned __int8)v53[11] & 0x20;
                v53[11] |= v54;
                v53[10] |= v54 & *(_DWORD *)(v11 + 176);
                v53[1] |= 0x10u;
                v55 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
                *((_QWORD *)v55 + 14) = *(_QWORD *)(v11 + 136);
                *((_QWORD *)v55 + 15) = *(_QWORD *)(v11 + 144);
                *((_QWORD *)v55 + 16) = *(_QWORD *)(v11 + 192);
                *((_DWORD *)v55 + 1) |= 0x1000u;
                v56 = *(_QWORD *)&Length[1];
                NtfsUpdateFileTimestampsForChange(v11, *(__int64 *)&Length[1], 0x400000);
              }
              else
              {
                v56 = *(_QWORD *)&Length[1];
              }
              if ( v110 )
              {
                NtfsUpdateScbFromFileObject((__int64)CurrentStackLocation->FileObject, v9, 1);
                NtfsUpdateStandardInformation(a1, v11, 0LL);
                v57 = v157;
                if ( !NtfsUpdateDuplicateInfo(a1, v11, v157, v154[0]) )
                {
                  if ( v154[0] && (*(_DWORD *)(v56 + 4) & 8) == 0 )
                  {
                    v58 = *(_DWORD *)(v11 + 184) | *(_DWORD *)(v57 + 180);
                    v59 = (v58 & 0x40000000) != 0 ? v58 & 0x1F4 | 8 : v58 & 0x1FC;
                    if ( v59 )
                    {
                      NtfsReportDirNotify(
                        a1,
                        v57,
                        *(_QWORD *)(v11 + 96),
                        (unsigned __int16 *)(v56 + 16),
                        *(unsigned __int16 *)(v56 + 32),
                        0LL,
                        v59,
                        3,
                        *((_QWORD *)v154[0] + 23),
                        0LL);
                    }
                  }
                  NtfsUpdateLcbDuplicateInfo(v11, v57);
                  v24 = 1LL;
                  v119 = 1;
                  v128 = 1;
                }
                v60 = 0;
                v110 = 0;
                v115 = 0;
                v43 = v111;
              }
              else
              {
                v60 = 0;
              }
              if ( v112 )
              {
                NtfsCleanupAttributeContext(v24, v156);
                v112 = 0;
              }
              if ( v43 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x40000, 0, 0LL, 0LL, 0LL);
              }
              if ( v109 )
              {
                LODWORD(v157) = 0;
                if ( ULongFromUser != 2 )
                {
                  v5 = qword_1400999A0(a1, v11, v9 + 264, &v157, &v147);
                  v126 = v5;
                  if ( v5 < 0 )
                  {
                    if ( NtfsStatusDebugFlags
                      && (unsigned int)v5 < 0xFFFFFFED
                      && v5 != -1073741802
                      && (unsigned int)(v5 + 2147483643) > 1
                      && v5 != -1073741807
                      && v5 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, v5, 0x123E2Bu);
                    }
                    NtfsRaiseStatusInternal(a1, v5, 0, 0, 1195563LL);
                  }
                }
                if ( ((ULongFromUser - 1) & 0xFFFFFFFD) == 0 )
                {
                  v24 = 0x2000000LL;
                  goto LABEL_265;
                }
                if ( ULongFromUser == 4 && v147 != -1 )
                {
                  v24 = 0x4000000LL;
LABEL_265:
                  v125 = v24;
                  v135 = v24;
                  goto LABEL_267;
                }
              }
              v24 = (unsigned int)v125;
LABEL_267:
              if ( v109 && ULongFromUser == 4 || ((ULongFromUser - 1) & 0xFFFFFFFD) == 0 )
              {
                v132 = 0;
                v61 = 0;
                v133 = 0;
                if ( v109 )
                {
                  v62 = v136;
                  if ( v136 - 3 <= 1
                    && ((*(_DWORD *)(v9 + 200) & 0x6000000) != 0 && *(_QWORD *)(v9 + 40) <= v147 || !*(_QWORD *)(v9 + 40)) )
                  {
                    v61 = 1;
                    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, bool, __int64))qword_1400999A8)(
                           a1,
                           *(_QWORD *)(v9 + 184),
                           v9 + 264,
                           (v24 & 0x2000000) != 0,
                           -1LL);
                    v126 = v5;
                    if ( v5 < 0 )
                    {
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)v5 < 0xFFFFFFED
                        && v5 != -1073741802
                        && (unsigned int)(v5 + 2147483643) > 1
                        && v5 != -1073741807
                        && v5 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(a1, v5, 0x123E74u);
                      }
                      NtfsRaiseStatusInternal(a1, v5, 0, 0, 1195636LL);
                    }
                    if ( v62 == 4 )
                    {
                      v60 = 1;
                      v132 = 1;
                      v147 = -1LL;
                    }
                    else
                    {
                      v147 = 0LL;
                    }
                    v133 = 1;
                  }
                }
                NtfsCheckpointCurrentTransaction(a1);
                v63 = v61 == 0;
                v64 = v125;
                if ( !v63 )
                {
                  *(_DWORD *)(v9 + 200) &= ~v125;
                  v64 = 0;
                  v125 = 0;
                  v135 = 0;
                }
                if ( v60 )
                {
                  NtfsDeleteEncryptionContext(v9);
                }
                if ( v109 && *(_DWORD *)(v9 + 256) == 128 )
                {
                  *(_DWORD *)(v9 + 200) |= v64;
                  ULongFromUser = v136;
                  if ( ((v136 - 1) & 0xFFFFFFFD) != 0 )
                  {
                    if ( v136 == 4 && !*(_WORD *)(v9 + 264) )
                    {
                      *(_DWORD *)(v11 + 16) |= 0x100u;
                    }
                  }
                  else
                  {
                    *(_DWORD *)(v11 + 16) &= ~0x100u;
                  }
                  *(_QWORD *)(v9 + 632) = v147;
                }
                else
                {
                  ULongFromUser = v136;
                }
                if ( v119 )
                {
                  *(_DWORD *)(v11 + 184) = 0;
                  v119 = 0;
                  v128 = 0;
                }
                v111 = 0;
                v121 = 0;
                v117 = 0;
                if ( ULongFromUser == 3 )
                {
                  memset(v156, 0, 0x58uLL);
                  if ( NtfsLookupInFileRecord(
                         a1,
                         *(_QWORD *)(v9 + 184),
                         (_DWORD *)(*(_QWORD *)(v9 + 184) + 8LL),
                         128LL,
                         (PCUNICODE_STRING)&NtfsEfsBackupName,
                         0LL,
                         0,
                         0LL,
                         0,
                         (__int64)v156)
                    && (!v109 || !*(_QWORD *)(v9 + 40)) )
                  {
                    Scb = NtfsCreateScb(
                            a1,
                            *(_QWORD *)(v9 + 184),
                            128,
                            (const UNICODE_STRING *)&NtfsEfsBackupName,
                            0,
                            0LL,
                            0LL);
                    *((_DWORD *)Scb + 128) |= 0x800000u;
                    *((_DWORD *)Scb + 128) |= 0x80u;
                    v67 = *((_WORD *)v156[0] + 6) >> 15;
                    v68 = (const UNICODE_STRING *)(Scb + 132);
                    do
                    {
                      NtfsDeleteAttributeRecord(a1, v11, 7, (int **)v156);
                      v69 = *((_DWORD *)Scb + 64);
                      v70 = *((_QWORD *)Scb + 23);
                      if ( v156[5] )
                      {
                        *(_DWORD *)v106 = 0;
                        v71 = NtfsLookupExternalAttribute(
                                a1,
                                v70,
                                v69,
                                (__int64)v68,
                                0LL,
                                0,
                                0LL,
                                *(size_t *)v106,
                                (__int64)v156);
                      }
                      else
                      {
                        v71 = NtfsLookupInFileRecord(a1, v70, 0LL, v69, v68, 0LL, 0, 0LL, 0, (__int64)v156);
                      }
                    }
                    while ( v71 );
                    if ( ((_BYTE)v67 || Scb[230] < 0) && !NtfsIsSparseStreamRemaining(a1, v11) )
                    {
                      v72 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
                      v73 = ~(unsigned __int16)v72[11] & 0x200;
                      v72[11] |= v73;
                      v72[10] |= v73 & *(_DWORD *)(v11 + 176);
                      v72[1] |= 0x10u;
                      *(_DWORD *)(v11 + 176) &= ~0x200u;
                      *(_DWORD *)(v11 + 184) |= 4u;
                      *(_DWORD *)(v11 + 4) |= 0x10u;
                      *(_QWORD *)(a1 + 16) |= 4uLL;
                      NtfsUpdateStandardInformation(a1, v11, 0LL);
                      NtfsPostUsnChangeWithOverrideOption(a1, v11, 0x8000, 0, 0LL, 0LL, 0LL);
                    }
                    NtfsCheckpointCurrentTransaction(a1);
                    *((_DWORD *)Scb + 128) |= 0x40u;
                    NtfsTeardownStructures(a1, (__int64)Scb, 0LL, 0, 0LL);
                    ULongFromUser = v136;
                  }
                  NtfsCleanupAttributeContext(v65, v156);
                }
                *(_DWORD *)(a1 + 4) |= 0x40400u;
                NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
              }
              v10 = v130;
              if ( v109 )
              {
                v74 = v125;
                if ( (v125 & 0x6000000) != 0 && ULongFromUser - 3 <= 1 && *(__int64 *)(v9 + 632) >= 0 )
                {
                  if ( v118 )
                  {
                    NtfsReleaseVcb(a1, v130);
                    v118 = 0;
                  }
                  v5 = NtfsEncryptDecryptOnline(a1, v161, v9, *(__int64 *)&Length[1], v74);
                  v126 = v5;
                  if ( v5 < 0 )
                  {
                    goto LABEL_95;
                  }
                  v118 = NtfsAcquireSharedVcb(a1, v10, 1);
                  if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
                  {
                    v5 = -1073741202;
                    if ( !NtfsStatusDebugFlags )
                    {
                      goto LABEL_94;
                    }
                    v27 = 1195883;
                    goto LABEL_93;
                  }
                  v135 = 0;
                }
              }
              v130 = *(_QWORD *)(*(_QWORD *)&Length[1] + 72LL);
              v155 = v130;
              if ( ULongFromUser != 4 )
              {
                goto LABEL_341;
              }
              if ( v109 )
              {
                if ( *(_WORD *)(v9 + 264) )
                {
                  if ( NtfsAcquirePagingResourceExclusive(a1, v11, 1u) )
                  {
                    v151 = 0;
                    for ( k = 0; ; ++k )
                    {
                      v151 = k;
                      if ( k >= 2 )
                      {
                        break;
                      }
                      v76 = *(_QWORD *)(a1 + 8LL * k + 48);
                      if ( !v76 || v76 == v11 )
                      {
                        *(_QWORD *)(a1 + 8LL * k + 48) = v11;
                        break;
                      }
                    }
                  }
                  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 4);
                }
                v117 = 1;
                *(_DWORD *)(v9 + 200) &= ~0x4000000u;
              }
              if ( (v109 || *(_DWORD *)(v9 + 256) != 128 || *(_QWORD *)(v9 + 632) == -1LL) && !*(_WORD *)(v9 + 264) )
              {
LABEL_341:
                if ( ULongFromUser != 2
                  || (*(_DWORD *)(v11 + 16) & 0x100) == 0
                  && (*(_DWORD *)(v9 + 256) != 128 || *(_QWORD *)(v9 + 632) != -1LL) )
                {
                  goto LABEL_383;
                }
              }
              if ( (v109 || *(_DWORD *)(v9 + 256) == 128 && *(_QWORD *)(v9 + 632) == -1LL) && ULongFromUser == 4 )
              {
                LOBYTE(v36) = 1;
                v5 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, __int64, __int64))qword_1400999A8)(
                       a1,
                       *(_QWORD *)(v9 + 184),
                       v9 + 264,
                       v36,
                       -1LL);
                v126 = v5;
                if ( v5 < 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)v5 < 0xFFFFFFED
                    && v5 != -1073741802
                    && (unsigned int)(v5 + 2147483643) > 1
                    && v5 != -1073741807
                    && v5 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, v5, 0x123FC8u);
                  }
                  NtfsRaiseStatusInternal(a1, v5, 0, 0, 1195976LL);
                }
              }
              NtfsDeleteEncryptionContext(v9);
              v77 = (unsigned __int8)v141;
              if ( *(_DWORD *)(v9 + 256) == 128 )
              {
                v77 = 1;
              }
              v141 = v77;
              v144 = v77;
              if ( _bittest16((const signed __int16 *)(v9 + 460), 0xEu) )
              {
                memset(v156, 0, 0x58uLL);
                v112 = 1;
                if ( v131 == 2 )
                {
                  if ( !NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(v9 + 184),
                          (_DWORD *)(*(_QWORD *)(v9 + 184) + 8LL),
                          *(unsigned int *)(v9 + 256),
                          (PCUNICODE_STRING)(v9 + 264),
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v156)
                    && (*(_DWORD *)(v9 + 512) & 4) == 0 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      a1,
                      2,
                      0xA900123FE2LL,
                      v78,
                      (_DWORD *)(*(_QWORD *)(v9 + 184) + 8LL),
                      *(_QWORD *)(v9 + 184),
                      0);
                    NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA900123FE2LL);
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x123FE2u);
                    }
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v9 + 184) + 8,
                      *(_QWORD *)(v9 + 184),
                      1196002LL);
                  }
                }
                else if ( ULongFromUser == 4 )
                {
                  m = NtfsLookupInFileRecord(
                        a1,
                        v11,
                        (_DWORD *)(v11 + 8),
                        144LL,
                        &NtfsFileNameIndex,
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v156);
                  if ( !m )
                  {
                    NtfsAttachCorruption_IndexAttribute(
                      a1,
                      *(_QWORD *)(v9 + 184) + 8LL,
                      0xC400123FF9LL,
                      0,
                      (__int64 *)(*(_QWORD *)(v9 + 184) + 8LL),
                      *(_QWORD *)(v9 + 184),
                      *(_DWORD *)(v9 + 256),
                      *(_WORD *)(v9 + 264) >> 1,
                      *(void **)(v9 + 272));
                    NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0xC400123FF9LL);
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x123FF9u);
                    }
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v9 + 184) + 8,
                      *(_QWORD *)(v9 + 184),
                      1196025LL);
                  }
                }
                if ( v156[6] )
                {
                  v79 = *((unsigned int *)v156[4] + 4);
                }
                else
                {
                  v79 = *(unsigned int *)(v11 + 8);
                }
                NtfsPinMappedData(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v11 + 96) + 48LL),
                  (LARGE_INTEGER)(v79 << *(_BYTE *)(*(_QWORD *)(v11 + 96) + 492LL)),
                  *(unsigned int *)(*(_QWORD *)(v11 + 96) + 360LL),
                  &v156[2]);
                v80 = (int)v156[0];
                v153 = v156[0];
                v163[0] = *(__m128i *)v156[0];
                v163[1].m128i_i64[0] = *((_QWORD *)v156[0] + 2);
                v163[0].m128i_i16[6] = _mm_srli_si128(*v163, 8).m128i_i16[2] & 0xBFFF;
                if ( v156[6] )
                {
                  v81 = *((unsigned int *)v156[4] + 4);
                }
                else
                {
                  v81 = *(unsigned int *)(v11 + 8);
                }
                NtfsWriteLog(
                  a1,
                  *(_QWORD *)(v10 + 48),
                  v156[2],
                  7,
                  (unsigned __int64 *)v163,
                  24,
                  7,
                  (unsigned __int64 *)v156[0],
                  24,
                  v81 << *(_BYTE *)(*(_QWORD *)(v11 + 96) + 492LL),
                  LOWORD(v156[0]) - LOWORD(v156[1]),
                  0,
                  *(_DWORD *)(v10 + 360));
                NtfsRestartChangeValue((__int64)v156[1], v80 - LODWORD(v156[1]), 0, v163, 0x18u, 0);
                *(_WORD *)(v9 + 460) &= ~0x4000u;
                if ( v131 != 2 )
                {
                  *(_DWORD *)(v11 + 4) &= ~0x2000u;
                }
                NtfsCleanupAttributeContext(v82, v156);
                memset(v156, 0, 0x58uLL);
                LOBYTE(v24) = NtfsLookupInFileRecord(
                                a1,
                                v11,
                                (_DWORD *)(v11 + 8),
                                128LL,
                                0LL,
                                0LL,
                                0,
                                0LL,
                                0,
                                (__int64)v156);
                for ( m = v24; (_BYTE)v24; m = v83 )
                {
                  v153 = v156[0];
                  if ( (!*((_BYTE *)v156[0] + 8) || !*((_QWORD *)v156[0] + 2))
                    && (*((_WORD *)v156[0] + 6) & 0x4000) != 0 )
                  {
                    break;
                  }
                  if ( v156[5] )
                  {
                    *(_DWORD *)v107 = 0;
                    v83 = NtfsLookupExternalAttribute(a1, v11, 0x80u, 0LL, 0LL, 0, 0LL, *(size_t *)v107, (__int64)v156);
                  }
                  else
                  {
                    v83 = NtfsLookupInFileRecord(a1, v11, 0LL, 128LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v156);
                  }
                  LOBYTE(v24) = v83;
                }
                if ( !(_BYTE)v24 && (*(_DWORD *)(v11 + 176) & 0x10000000) != 0 )
                {
                  NtfsCleanupAttributeContext(v24, v156);
                  memset(v156, 0, 0x58uLL);
                  v84 = NtfsLookupInFileRecord(
                          a1,
                          v11,
                          (_DWORD *)(v11 + 8),
                          144LL,
                          &NtfsFileNameIndex,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v156);
                  m = v84;
                  if ( !v84 )
                  {
                    NtfsAttachCorruption_IndexAttribute(
                      a1,
                      *(_QWORD *)(v9 + 184) + 8LL,
                      0xC500124074LL,
                      0,
                      (__int64 *)(*(_QWORD *)(v9 + 184) + 8LL),
                      *(_QWORD *)(v9 + 184),
                      *(_DWORD *)(v9 + 256),
                      *(_WORD *)(v9 + 264) >> 1,
                      *(void **)(v9 + 272));
                    NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0xC500124074LL);
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x124074u);
                    }
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v9 + 184) + 8,
                      *(_QWORD *)(v9 + 184),
                      1196148LL);
                  }
                  v24 = (__int64)v156[0];
                  v153 = v156[0];
                  LOBYTE(v24) = (*((_WORD *)v156[0] + 6) & 0x4000) != 0 ? v84 : 0;
                  m = v24;
                }
                if ( v160 )
                {
                  v131 = (_BYTE)v24 == 0;
                  v85 = v161;
                  if ( v161->RequestorMode )
                  {
                    RtlWriteUCharToUser(v160, (_BYTE)v24 == 0);
                  }
                  else
                  {
                    *(_BYTE *)v160 = (_BYTE)v24 == 0;
                  }
                  v85->IoStatus.Information = 1LL;
                }
                LOBYTE(v24) = 1;
                v111 = 1;
                v121 = 1;
                ULongFromUser = v136;
              }
              else
              {
LABEL_383:
                LOBYTE(v24) = v111;
              }
              if ( ULongFromUser == 2 )
              {
                v86 = *(_DWORD *)(v11 + 176);
                if ( (v86 & 0x4000) != 0 )
                {
                  *(_DWORD *)(v11 + 176) = v86 & 0xFFFFBFFF;
                  *(_DWORD *)(v11 + 184) |= 4u;
                  *(_DWORD *)(v11 + 4) |= 0x10u;
                  *(_QWORD *)(a1 + 16) |= 4uLL;
                  LOBYTE(v24) = 1;
                  v111 = 1;
                  v121 = 1;
                  v110 = 1;
                  v115 = 1;
                }
                if ( (*(_DWORD *)(v11 + 176) & 0x4000) != 0 && (*(_DWORD *)(v11 + 16) & 0x100) == 0 )
                {
                  memset(v156, 0, 0x58uLL);
                  v112 = 1;
                  LOBYTE(v87) = NtfsLookupInFileRecord(
                                  a1,
                                  v11,
                                  (_DWORD *)(v11 + 8),
                                  128LL,
                                  0LL,
                                  0LL,
                                  0,
                                  0LL,
                                  0,
                                  (__int64)v156);
                  m = v87;
                  while ( (_BYTE)v87 )
                  {
                    v153 = v156[0];
                    if ( (!*((_BYTE *)v156[0] + 8) || !*((_QWORD *)v156[0] + 2))
                      && _bittest16((const signed __int16 *)v156[0] + 6, 0xEu) )
                    {
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(a1, 0xC00004B8, 0x1240E9u);
                      }
                      NtfsRaiseStatusInternal(a1, -1073740616, 0, 0, 1196265LL);
                    }
                    if ( v156[5] )
                    {
                      *(_DWORD *)v108 = 0;
                      v88 = NtfsLookupExternalAttribute(
                              a1,
                              v11,
                              0x80u,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              *(size_t *)v108,
                              (__int64)v156);
                    }
                    else
                    {
                      v88 = NtfsLookupInFileRecord(a1, v11, 0LL, 128LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v156);
                    }
                    LOBYTE(v87) = v88;
                    m = v88;
                  }
                  if ( (*(_DWORD *)(v11 + 176) & 0x10000000) != 0 )
                  {
                    NtfsCleanupAttributeContext(v87, v156);
                    memset(v156, 0, 0x58uLL);
                    m = NtfsLookupInFileRecord(
                          a1,
                          v11,
                          (_DWORD *)(v11 + 8),
                          144LL,
                          &NtfsFileNameIndex,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v156);
                    if ( !m )
                    {
                      NtfsAttachCorruption_IndexAttribute(
                        a1,
                        *(_QWORD *)(v9 + 184) + 8LL,
                        0xC200124108LL,
                        0,
                        (__int64 *)(*(_QWORD *)(v9 + 184) + 8LL),
                        *(_QWORD *)(v9 + 184),
                        *(_DWORD *)(v9 + 256),
                        *(_WORD *)(v9 + 264) >> 1,
                        *(void **)(v9 + 272));
                      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0xC200124108LL);
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x124108u);
                      }
                      NtfsRaiseStatusInternal(
                        a1,
                        -1073741566,
                        *(_QWORD *)(v9 + 184) + 8,
                        *(_QWORD *)(v9 + 184),
                        1196296LL);
                    }
                    v153 = v156[0];
                    if ( _bittest16((const signed __int16 *)v156[0] + 6, 0xEu) )
                    {
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(a1, 0xC00004B8, 0x124112u);
                      }
                      NtfsRaiseStatusInternal(a1, -1073740616, 0, 0, 1196306LL);
                    }
                  }
                  NtfsCleanupAttributeContext(v87, v156);
                  v112 = 0;
                  LOBYTE(v24) = v111;
                }
              }
              if ( (_BYTE)v24 )
              {
                v89 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
                v90 = ~(unsigned __int8)v89[11] & 0x20;
                v89[11] |= v90;
                v89[10] |= v90 & *(_DWORD *)(v11 + 176);
                v89[1] |= 0x10u;
                v91 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
                *((_QWORD *)v91 + 14) = *(_QWORD *)(v11 + 136);
                *((_QWORD *)v91 + 15) = *(_QWORD *)(v11 + 144);
                *((_QWORD *)v91 + 16) = *(_QWORD *)(v11 + 192);
                *((_DWORD *)v91 + 1) |= 0x1000u;
                NtfsUpdateFileTimestampsForChange(v11, *(__int64 *)&Length[1], 0x400000);
              }
              if ( ((ULongFromUser - 1) & 0xFFFFFFFD) != 0 && v110 )
              {
                NtfsUpdateScbFromFileObject((__int64)CurrentStackLocation->FileObject, v9, 1);
                NtfsUpdateStandardInformation(a1, v11, 0LL);
                if ( !NtfsUpdateDuplicateInfo(a1, v11, v130, v154[0]) )
                {
                  if ( v154[0] && (*(_DWORD *)(*(_QWORD *)&Length[1] + 4LL) & 8) == 0 )
                  {
                    v92 = *(_DWORD *)(v11 + 184) | *(_DWORD *)(v130 + 180);
                    v93 = (v92 & 0x40000000) != 0 ? v92 & 0x1F4 | 8 : v92 & 0x1FC;
                    if ( v93 )
                    {
                      NtfsReportDirNotify(
                        a1,
                        v130,
                        *(_QWORD *)(v11 + 96),
                        (unsigned __int16 *)(*(_QWORD *)&Length[1] + 16LL),
                        *(unsigned __int16 *)(*(_QWORD *)&Length[1] + 32LL),
                        0LL,
                        v93,
                        3,
                        *((_QWORD *)v154[0] + 23),
                        0LL);
                    }
                  }
                  NtfsUpdateLcbDuplicateInfo(v11, v130);
                  v24 = 1LL;
                  v119 = 1;
                  v128 = 1;
                }
                v115 = 0;
              }
              if ( v112 )
              {
                NtfsCleanupAttributeContext(v24, v156);
                v112 = 0;
              }
              if ( v111 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x40000, 0, 0LL, 0LL, 0LL);
              }
              NtfsCheckpointCurrentTransaction(a1);
              if ( v119 )
              {
                *(_DWORD *)(v11 + 184) = 0;
              }
              if ( (_BYTE)v141 )
              {
                *(_QWORD *)(v9 + 632) = 0LL;
              }
              *(_DWORD *)(a1 + 4) |= 0x40400u;
              NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
              LODWORD(v28) = 0;
              v117 = 0;
              goto LABEL_426;
            }
            memset(v156, 0, 0x58uLL);
            v24 = 1LL;
            v112 = 1;
            if ( (*(_DWORD *)(v9 + 200) & 0x10) == 0
              && (*(_DWORD *)(v11 + 4) & 0x10000) != 0
              && (dword_140099924 & 1) != 0 )
            {
              v24 = 128LL;
              if ( *(_DWORD *)(v9 + 256) == 128 )
              {
                if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 128LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v156) )
                {
                  v45 = v156[0];
                  v153 = v156[0];
                  if ( !*((_BYTE *)v156[0] + 9) )
                  {
                    if ( !*((_BYTE *)v156[0] + 8) )
                    {
                      if ( v109 )
                      {
                        *(_DWORD *)(v9 + 200) |= 0x2000000u;
                        v46 = 0x2000000;
                        v135 = 0x2000000;
                      }
                      else
                      {
                        v46 = v125;
                      }
                      NtfsConvertToNonresident(a1, v11, v45, 1, v156);
                      *(_DWORD *)(v9 + 200) &= ~v46;
                      v125 = 0;
                      v135 = 0;
                    }
                    v44 = (__int64)v159;
                    do
                    {
                      NextChildScb = NtfsGetNextChildScb(v11, v44, 0);
                      v44 = (__int64)NextChildScb;
                      v159 = NextChildScb;
                    }
                    while ( NextChildScb && (NextChildScb[25] & 0x10) == 0 );
                    if ( (*(_WORD *)(v9 + 460) & 0x4000) == 0 )
                    {
                      v48 = NtfsEncryptStream(a1, v11, (__int64)NextChildScb, (__m128i **)v156, 0);
                      LOBYTE(v44) = v48 | v110;
                      v110 = v44;
                      v115 = v44;
                      v124 = 1;
                    }
                  }
                }
                NtfsCleanupAttributeContext(v44, v156);
                memset(v156, 0, 0x58uLL);
              }
            }
            if ( v131 == 2 )
            {
              if ( !NtfsLookupInFileRecord(
                      a1,
                      *(_QWORD *)(v9 + 184),
                      (_DWORD *)(*(_QWORD *)(v9 + 184) + 8LL),
                      *(unsigned int *)(v9 + 256),
                      (PCUNICODE_STRING)(v9 + 264),
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v156)
                && (*(_DWORD *)(v9 + 512) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  0xA900123D72LL,
                  v49,
                  (_DWORD *)(*(_QWORD *)(v9 + 184) + 8LL),
                  *(_QWORD *)(v9 + 184),
                  0);
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA900123D72LL);
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x123D72u);
                }
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 184) + 8, *(_QWORD *)(v9 + 184), 1195378LL);
              }
              v50 = *(_DWORD *)(v9 + 200);
              if ( (v50 & 8) != 0 )
              {
                if ( v109 )
                {
                  *(_DWORD *)(v9 + 200) = v50 | 0x2000000;
                  v51 = 0x2000000;
                  v135 = 0x2000000;
                }
                else
                {
                  v51 = v125;
                }
                NtfsConvertToNonresident(a1, v11, (_DWORD *)v156[0], 1, v156);
                *(_DWORD *)(v9 + 200) &= ~v51;
                v125 = 0;
                v135 = 0;
              }
              v52 = NtfsEncryptStream(a1, v11, v9, (__m128i **)v156, 0);
            }
            else
            {
              if ( ULongFromUser != 3 )
              {
LABEL_237:
                v35 = 1;
                v43 = 1;
                v111 = 1;
                v121 = 1;
                goto LABEL_238;
              }
              m = NtfsLookupInFileRecord(
                    a1,
                    v11,
                    (_DWORD *)(v11 + 8),
                    144LL,
                    &NtfsFileNameIndex,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v156);
              if ( !m )
              {
                NtfsAttachCorruption_IndexAttribute(
                  a1,
                  *(_QWORD *)(v9 + 184) + 8LL,
                  0xC300123DAALL,
                  0,
                  (__int64 *)(*(_QWORD *)(v9 + 184) + 8LL),
                  *(_QWORD *)(v9 + 184),
                  *(_DWORD *)(v9 + 256),
                  *(_WORD *)(v9 + 264) >> 1,
                  *(void **)(v9 + 272));
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0xC300123DAALL);
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x123DAAu);
                }
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 184) + 8, *(_QWORD *)(v9 + 184), 1195434LL);
              }
              v52 = NtfsEncryptStream(a1, v11, v9, (__m128i **)v156, 1);
            }
            LOBYTE(v24) = v52 | v110;
            v115 = v52 | v110;
            v110 |= v52;
            goto LABEL_237;
          case 3u:
            if ( *(_DWORD *)(v9 + 256) == 160 )
            {
              v40 = v39 + 1073;
            }
            else
            {
              if ( v109 )
              {
                v35 = 1;
                v116 = 1;
                v40 = v39 + 1081;
                goto LABEL_159;
              }
              v40 = v39 + 1089;
            }
            break;
          case 4u:
            if ( *(_DWORD *)(v9 + 256) == 160 )
            {
              v40 = v39 + 1075;
            }
            else
            {
              if ( v109 )
              {
                v35 = 1;
                v116 = 1;
                v40 = v39 + 1083;
LABEL_159:
                _InterlockedAdd64(v40, 1uLL);
LABEL_174:
                v10 = (__int64)v39;
                goto LABEL_175;
              }
              v40 = v39 + 1091;
            }
            break;
          default:
            v35 = 1;
            goto LABEL_174;
        }
        v35 = 1;
        goto LABEL_159;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 184), 0);
      if ( NtfsAcquirePagingResourceExclusive(a1, v11, 1u) )
      {
        v150 = 0;
        for ( n = 0; ; ++n )
        {
          v150 = n;
          if ( n >= 2 )
          {
            break;
          }
          v30 = n;
          v34 = *(_QWORD *)(a1 + 8LL * n + 48);
          if ( !v34 || v34 == v11 )
          {
LABEL_118:
            *(_QWORD *)(a1 + 8 * v30 + 48) = v11;
            break;
          }
        }
      }
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 4);
    goto LABEL_120;
  }
  v5 = -1073740646;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x123A59u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073740646, a2 != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return (unsigned int)v5;
  }
  v14 = 1194586;
LABEL_486:
  NtfsStatusTraceAndDebugInternal(0LL, v5, v14);
  return (unsigned int)v5;
}
