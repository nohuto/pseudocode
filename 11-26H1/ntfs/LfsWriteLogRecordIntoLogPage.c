/*
 * XREFs of LfsWriteLogRecordIntoLogPage @ 0x1401B9090
 * Callers:
 *     LfsWrite @ 0x1401B8BC0 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1401BA498 (LfsWriteRestartArea.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x140023484 (LfsReleaseLfcb.c)
 *     LfsFlushLfcbOnNewStack @ 0x14002B240 (LfsFlushLfcbOnNewStack.c)
 *     LfsComputeLogPageChecksum @ 0x1400412FC (LfsComputeLogPageChecksum.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     LfsVerifyLogSpaceAvail @ 0x1401B9D80 (LfsVerifyLogSpaceAvail.c)
 *     LfsAllocateLbcb @ 0x1401BA014 (LfsAllocateLbcb.c)
 */

__int64 __fastcall LfsWriteLogRecordIntoLogPage(
        __int64 a1,
        __int64 a2,
        int a3,
        char **a4,
        int a5,
        _DWORD *a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        int a9,
        unsigned __int16 a10,
        unsigned __int64 *a11)
{
  int v11; // edi
  char **v13; // rsi
  char **i; // rcx
  PERESOURCE *v16; // r12
  _QWORD *v17; // r15
  __int64 v18; // r13
  int v19; // r12d
  int v20; // r15d
  unsigned int v21; // r12d
  unsigned __int16 *v22; // rbx
  int v23; // r12d
  __int64 v24; // rdx
  unsigned __int64 v25; // rbx
  __int64 v26; // rax
  unsigned __int64 *v27; // rbp
  __int64 v28; // rdx
  unsigned __int16 *v29; // r8
  int v30; // eax
  int v31; // ecx
  unsigned int v32; // r15d
  unsigned __int16 *v33; // rcx
  int v34; // eax
  bool v35; // zf
  unsigned int v36; // r12d
  unsigned __int16 *v37; // rdx
  __int64 v38; // rax
  unsigned __int16 *v39; // r12
  _QWORD *v40; // r13
  __int64 v41; // rcx
  _DWORD *v42; // rax
  int v43; // eax
  __int64 v44; // r13
  unsigned int v45; // ebp
  int v46; // ebx
  PERESOURCE *v48; // r13
  struct _ERESOURCE *v49; // rcx
  struct _ERESOURCE *v50; // rcx
  unsigned __int16 v51; // r13
  _DWORD *Lbcb; // r8
  unsigned int v53; // ebx
  _QWORD *v54; // r15
  _QWORD *v55; // rax
  unsigned int v56; // ecx
  unsigned int v57; // r9d
  __int64 v58; // r15
  unsigned int v59; // r8d
  int v60; // r9d
  int v61; // ecx
  __int64 v62; // rbx
  unsigned __int64 v63; // rbx
  __int64 v64; // rax
  unsigned __int64 *v65; // r12
  _DWORD *v66; // rax
  int v67; // eax
  __int16 v68; // r13
  unsigned int v69; // ebp
  int v70; // ecx
  unsigned int v71; // ebp
  __int64 v72; // rcx
  char *v73; // r8
  unsigned int v74; // r11d
  int v75; // r12d
  char v76; // r13
  int v77; // edx
  void *v78; // r9
  unsigned int v79; // edx
  int v80; // r12d
  __int64 v81; // rdx
  unsigned int v82; // ecx
  __int64 v83; // rax
  __int64 v84; // rax
  _QWORD *v85; // r9
  _QWORD *v86; // r10
  __int64 v87; // rbx
  __int64 *v88; // rax
  struct _ERESOURCE *v89; // rcx
  __int64 v90; // rcx
  unsigned int v91; // edx
  _QWORD *v92; // rax
  _QWORD *v93; // rcx
  __int64 v94; // rdx
  _QWORD *v95; // rdx
  _QWORD *v96; // rax
  __int64 v97; // rcx
  _QWORD *v98; // rax
  _QWORD *v99; // rcx
  __int64 v100; // rdx
  _QWORD *j; // rax
  _QWORD *v102; // rcx
  struct _ERESOURCE *v103; // rcx
  struct _KEVENT *v104; // rcx
  int v105; // [rsp+30h] [rbp-98h]
  unsigned int v106; // [rsp+34h] [rbp-94h]
  char *v107; // [rsp+38h] [rbp-90h]
  __int64 v108; // [rsp+40h] [rbp-88h]
  __int128 v109; // [rsp+48h] [rbp-80h] BYREF
  _BYTE Event[32]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v111; // [rsp+78h] [rbp-50h]
  unsigned __int16 *Status; // [rsp+D0h] [rbp+8h] BYREF
  _QWORD *Priority; // [rsp+D8h] [rbp+10h]
  unsigned int v114; // [rsp+E0h] [rbp+18h]
  __int64 v115; // [rsp+E8h] [rbp+20h]

  Priority = (_QWORD *)a2;
  v11 = 0;
  LODWORD(Status) = 0;
  LOBYTE(v114) = 0;
  v13 = a4;
  for ( i = a4; a3; i += 2 )
  {
    --a3;
    if ( *i )
      v11 += (*((_DWORD *)i + 2) + 7) & 0xFFFFFFF8;
  }
  v16 = (PERESOURCE *)(a2 + 56);
  v105 = v11;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
  v17 = (_QWORD *)(a1 + 144);
  v18 = *(_QWORD *)(a1 + 144);
  if ( v18 == a1 + 144 )
  {
    v48 = v16;
    v22 = (unsigned __int16 *)(a1 + 96);
  }
  else
  {
    v19 = *(_DWORD *)(a1 + 40);
    v20 = *(_DWORD *)(v18 + 40) & *(_DWORD *)(a1 + 44);
    if ( v20 )
      v21 = v19 - v20;
    else
      v21 = v19 - *(_DWORD *)(a1 + 80);
    v22 = (unsigned __int16 *)(a1 + 96);
    if ( v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96) <= v21 )
    {
      v114 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, (__int64)&Status);
      if ( (_DWORD)Status )
      {
        ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
        ExRaiseStatus((NTSTATUS)Status);
      }
      v23 = v21 - *v22;
      if ( !v20 )
      {
        *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
        *(_DWORD *)(v18 + 40) += *(_DWORD *)(a1 + 80);
        v20 = *(_DWORD *)(a1 + 80);
      }
      v24 = *(unsigned int *)(v18 + 40);
      v25 = ((unsigned __int64)(v24 + *(_QWORD *)(v18 + 16)) >> 3) + (*(_QWORD *)(v18 + 32) << *(_DWORD *)(a1 + 124));
      v26 = *(_QWORD *)(v18 + 48);
      v27 = (unsigned __int64 *)(v26 + v24);
      v28 = v26 + (unsigned int)(v24 - v20);
      v115 = v28;
      if ( a5 == 2 )
      {
        v29 = (unsigned __int16 *)(a1 + 96);
        if ( *(__int16 *)(a1 + 422) > 1 )
          *(_DWORD *)(v28 + 16) |= 2u;
      }
      else
      {
        v29 = (unsigned __int16 *)(a1 + 96);
      }
      v30 = *v29;
      v31 = *(_DWORD *)(v18 + 40);
      v32 = v30 + v20;
      *(_DWORD *)(v18 + 80) |= 1u;
      *(_DWORD *)(v18 + 40) = v11 + v30 + v31;
      v33 = v29;
      *(_DWORD *)(v28 + 16) |= 1u;
      *(_QWORD *)(v18 + 72) = v25;
      v34 = *(_DWORD *)(a1 + 428);
      Status = v29;
      if ( (v34 & 8) != 0 )
      {
        *(_QWORD *)(v28 + 32) = v25;
        v35 = (*(_WORD *)(a1 + 44) & *(_WORD *)(v18 + 40)) == 0;
        *(_WORD *)(v28 + 24) = *(_WORD *)(a1 + 44) & *(_WORD *)(v18 + 40);
        v33 = v29;
        Status = v29;
        if ( v35 )
        {
          v33 = (unsigned __int16 *)(a1 + 96);
          *(_WORD *)(v28 + 24) = 4096;
          Status = (unsigned __int16 *)(a1 + 96);
        }
      }
      *(_QWORD *)(v18 + 64) = v25;
      v36 = v23 - v11;
      *(_QWORD *)(v28 + 8) = v25;
      v37 = v33;
      if ( v36 >= *v29 )
        goto LABEL_18;
      v91 = v36 + *(_DWORD *)(v18 + 40);
      if ( v91 < *(_DWORD *)(v18 + 24) )
      {
        *(_DWORD *)(v18 + 40) = v91;
        v37 = v33;
LABEL_18:
        **(_QWORD **)(a1 + 200) = v25;
        v38 = *(_QWORD *)(a1 + 200);
        *(_DWORD *)(a1 + 548) = 1;
        *(_DWORD *)(v38 + 32) = v11;
        if ( (*(_DWORD *)(a1 + 428) & 4) != 0 )
        {
          v39 = v37;
          *(_DWORD *)(a1 + 428) &= ~4u;
        }
        else
        {
          v39 = Status;
        }
        v40 = Priority;
        ExReleasePushLockEx(Priority[7] + 104LL, 0LL);
        *a11 = v25;
        memset(v27, 0, *v39);
        v27[1] = a8;
        v27[2] = a7;
        v42 = a6;
        *v27 = v25;
        if ( v42 )
          *((_DWORD *)v27 + 9) = *v42;
        *((_DWORD *)v27 + 6) = v11;
        v43 = *((_DWORD *)v40 + 8);
        v44 = v115;
        *((_DWORD *)v27 + 7) = v43;
        *((_DWORD *)v27 + 8) = a5;
        for ( *((_WORD *)v27 + 20) |= (a10 >> 1) & 6; v11; v13 += 2 )
        {
          v45 = *((_DWORD *)v13 + 2);
          if ( *v13 )
          {
            v46 = -v45 & 7;
            memmove((void *)(v44 + v32), *v13, v45);
            v32 += v46 + v45;
            v11 -= v46 + v45;
          }
        }
        if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
          LfsComputeLogPageChecksum(v41, v44, *(_DWORD *)(a1 + 40));
        return v114;
      }
      v98 = (_QWORD *)(a1 + 144);
      v99 = *(_QWORD **)(a1 + 144);
      if ( v99[1] == a1 + 144 )
      {
        v100 = *v99;
        if ( *(_QWORD **)(*v99 + 8LL) == v99 )
        {
          *v98 = v100;
          *(_QWORD *)(v100 + 8) = v98;
          v37 = (unsigned __int16 *)(a1 + 96);
          *(_DWORD *)(v18 + 84) &= ~2u;
          *(_DWORD *)(v18 + 40) += v36;
          goto LABEL_18;
        }
      }
LABEL_78:
      __fastfail(3u);
    }
    v48 = (PERESOURCE *)(a2 + 56);
    v17 = (_QWORD *)(a1 + 144);
    v16 = (PERESOURCE *)(a2 + 56);
  }
  ExReleasePushLockEx(&(*v16)[1], 0LL);
  v49 = *v16;
  Priority = v17;
  if ( !ExIsResourceAcquiredExclusiveLite(v49) )
  {
    v50 = *v16;
    Priority = v17;
    if ( ExIsResourceAcquiredSharedLite(v50) )
    {
      ExReleaseResourceLite(*v16);
      v16 = v48;
      Priority = (_QWORD *)(a1 + 144);
    }
    ExAcquireResourceExclusiveLite(*v16, 1u);
  }
  v51 = a10;
  v106 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, (__int64)&Status);
  if ( (_DWORD)Status )
    ExRaiseStatus((NTSTATUS)Status);
  Lbcb = (_DWORD *)*v17;
  v53 = v11 + *v22;
  LODWORD(Status) = v53;
  if ( Lbcb == (_DWORD *)v17 )
  {
    v54 = Priority;
  }
  else
  {
    v54 = Priority;
    if ( v53 > Lbcb[6] - Lbcb[10] && (*(_DWORD *)(a1 + 428) & 8) == 0 && Lbcb[10] != *(_DWORD *)(a1 + 80) )
    {
      v92 = (_QWORD *)(a1 + 144);
      v93 = *(_QWORD **)(a1 + 144);
      if ( v93[1] != a1 + 144 )
        goto LABEL_78;
      v94 = *v93;
      if ( *(_QWORD **)(*v93 + 8LL) != v93 )
        goto LABEL_78;
      *v92 = v94;
      v54 = (_QWORD *)(a1 + 144);
      *(_QWORD *)(v94 + 8) = v92;
      Lbcb[21] &= ~2u;
    }
  }
LABEL_37:
  v55 = (_QWORD *)*v54;
  while ( 1 )
  {
    if ( v55 == v54 )
    {
      LOBYTE(Lbcb) = (v51 & 2) != 0;
      Lbcb = (_DWORD *)LfsAllocateLbcb(a1, 1LL, Lbcb, 0LL);
      if ( !Lbcb )
      {
        v87 = LfsLiMax;
        v111 = 0LL;
        v109 = 0LL;
        memset(Event, 0, sizeof(Event));
        v88 = *(__int64 **)(a1 + 200);
        if ( LfsLiMax > *v88 )
          v87 = *v88;
        KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
        v89 = *(struct _ERESOURCE **)(a1 + 456);
        *(_QWORD *)&Event[24] = v87;
        LOBYTE(Priority) = ExIsResourceAcquiredExclusiveLite(v89);
        while ( 1 )
        {
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
          v90 = *(_QWORD *)(a1 + 456);
          if ( v87 <= *(_QWORD *)(a1 + 280) )
            break;
          if ( !*(_DWORD *)(v90 + 176) )
          {
            *(_DWORD *)(v90 + 176) = 1;
            *(_QWORD *)(a1 + 504) = KeGetCurrentThread();
            LODWORD(Priority) = KeSetPriorityThread(KeGetCurrentThread(), 16);
            PsEnterPriorityRegion();
            ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
            LfsFlushLfcbOnNewStack(a1, v87, 0, 1);
            PsLeavePriorityRegion();
            if ( (_DWORD)Priority != 16 )
            {
              KeSetPriorityThread(KeGetCurrentThread(), (KPRIORITY)Priority);
              v53 = (unsigned int)Status;
              goto LABEL_37;
            }
LABEL_89:
            v53 = (unsigned int)Status;
            goto LABEL_37;
          }
          for ( j = *(_QWORD **)(a1 + 472); j != (_QWORD *)(a1 + 472); j = (_QWORD *)*j )
          {
            if ( j[5] > v87 )
              break;
          }
          v102 = (_QWORD *)j[1];
          if ( (_QWORD *)*v102 != j )
            goto LABEL_78;
          *((_QWORD *)&v109 + 1) = j[1];
          *(_QWORD *)&v109 = j;
          *v102 = &v109;
          j[1] = &v109;
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 464));
          LfsReleaseLfcb(a1);
          KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
          v103 = *(struct _ERESOURCE **)(a1 + 456);
          if ( (_BYTE)Priority )
            ExAcquireResourceExclusiveLite(v103, 1u);
          else
            ExAcquireResourceSharedLite(v103, 1u);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 464), 0xFFFFFFFF) == 1 )
          {
            v104 = *(struct _KEVENT **)(a1 + 608);
            if ( v104 )
              KeSetEvent(v104, 0, 0);
          }
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v90 + 120));
        goto LABEL_89;
      }
    }
    else
    {
      Lbcb = v55 - 3;
    }
    v56 = Lbcb[12] - Lbcb[16];
    v57 = *(_DWORD *)(a1 + 40);
    if ( v56 >= v57 )
      v56 -= *(_DWORD *)(a1 + 80) * (v56 / v57);
    if ( v56 >= v53 )
      break;
    v55 = (_QWORD *)*((_QWORD *)Lbcb + 3);
    v53 -= v56;
  }
  v58 = *(_QWORD *)(a1 + 144) - 24LL;
  v59 = *(_DWORD *)(v58 + 64);
  v60 = *(_DWORD *)(a1 + 44) & v59;
  if ( !v60 )
  {
    *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
    *(_DWORD *)(v58 + 64) += *(_DWORD *)(a1 + 80);
    v59 = *(_DWORD *)(v58 + 64);
    v60 = *(_DWORD *)(a1 + 80);
    LOBYTE(v114) = 1;
  }
  v61 = *(_DWORD *)(a1 + 124);
  v62 = *(_QWORD *)(v58 + 56);
  LODWORD(Priority) = *(_DWORD *)(a1 + 40) - v60;
  v63 = (((unsigned __int64)v59 + *(_QWORD *)(v58 + 40)) >> 3) + (v62 << v61);
  v64 = *(_QWORD *)(v58 + 72);
  v108 = v64 + v59 - v60;
  v65 = (unsigned __int64 *)(v64 + v59);
  if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
    *(_DWORD *)(v64 + v59 - v60 + 16) |= 2u;
  memset(v65, 0, *(unsigned __int16 *)(a1 + 96));
  v65[1] = a8;
  v65[2] = a7;
  v66 = a6;
  *v65 = v63;
  if ( v66 )
    *((_DWORD *)v65 + 9) = *v66;
  *((_DWORD *)v65 + 6) = v11;
  v67 = *(_DWORD *)(a2 + 32);
  v68 = *((_WORD *)v65 + 20) | (v51 >> 1) & 6;
  v69 = (unsigned int)Priority;
  *((_DWORD *)v65 + 7) = v67;
  *((_DWORD *)v65 + 8) = a5;
  *((_WORD *)v65 + 20) = v68;
  if ( v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96) > v69 )
    *((_WORD *)v65 + 20) = v68 | 1;
  v70 = *(unsigned __int16 *)(a1 + 96);
  *(_DWORD *)(v58 + 64) += v70;
  v71 = v69 - v70;
  LODWORD(v72) = *((_DWORD *)v13 + 2);
  v73 = *v13;
  v74 = *(unsigned __int16 *)(a1 + 96);
  v75 = -(int)v72 & 7;
  v107 = *v13;
  LODWORD(Priority) = v72;
  if ( v11 )
  {
    v76 = v114;
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          if ( !v73 )
          {
            LODWORD(v72) = *((_DWORD *)v13 + 6);
            v13 += 2;
            LODWORD(Priority) = v72;
            v75 = -(int)v72 & 7;
            v73 = *v13;
            v107 = *v13;
            goto LABEL_72;
          }
          v77 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(v58 + 64);
          if ( (*(_DWORD *)(v58 + 108) & 4) == 0 )
          {
            v85 = *(_QWORD **)(a1 + 136);
            v86 = (_QWORD *)(v58 + 8);
            if ( *v85 != a1 + 128 )
              goto LABEL_78;
            *v86 = a1 + 128;
            *(_QWORD *)(v58 + 16) = v85;
            *v85 = v86;
            *(_QWORD *)(a1 + 136) = v86;
            *(_DWORD *)(v58 + 108) |= 4u;
          }
          if ( !v74 && !v77 )
          {
            v76 = 1;
            *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
            *(_DWORD *)(v58 + 64) += *(_DWORD *)(a1 + 80);
          }
          v78 = (void *)(*(_QWORD *)(v58 + 72) + *(unsigned int *)(v58 + 64));
          v114 = 0;
          if ( (unsigned int)v72 > v71 )
          {
            LODWORD(v115) = 0;
            v79 = v71;
            LODWORD(Status) = v71;
            v107 = &v73[v71];
            LODWORD(Priority) = v72 - v71;
          }
          else
          {
            LODWORD(Status) = v72;
            LODWORD(v115) = v75;
            v79 = v72;
            if ( v11 != v75 + (_DWORD)v72 )
            {
              v80 = *((_DWORD *)v13 + 6);
              v13 += 2;
              LODWORD(Priority) = v80;
              v75 = -v80 & 7;
              v107 = *v13;
            }
          }
          memmove(v78, v73, v79);
          v72 = (unsigned int)Status;
          v11 -= v115 + (_DWORD)Status;
          v71 -= v115 + (_DWORD)Status;
          v81 = v108;
          *(_DWORD *)(v58 + 64) += (_DWORD)Status + v115;
          if ( v76 && !v71 )
            *(_DWORD *)(v108 + 16) &= ~1u;
          if ( !v11 )
          {
            *(_DWORD *)(v58 + 104) |= 1u;
            *(_DWORD *)(v108 + 16) |= 1u;
            *(_QWORD *)(v58 + 96) = v63;
            if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
            {
              *(_QWORD *)(v108 + 32) = v63;
              v72 = *(unsigned __int16 *)(v58 + 64);
              LOWORD(v72) = *(_WORD *)(a1 + 44) & v72;
              *(_WORD *)(v108 + 24) = v72;
              if ( !(_WORD)v72 )
                *(_WORD *)(v108 + 24) = 4096;
            }
          }
          if ( !v71 )
            break;
          v72 = (unsigned int)Priority;
          v73 = v107;
          v74 = v114;
        }
        while ( v11 );
        *(_QWORD *)(v58 + 88) = v63;
        *(_QWORD *)(v108 + 8) = v63;
        if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
        {
          LfsComputeLogPageChecksum(v72, v108, *(_DWORD *)(a1 + 40));
          v81 = v108;
        }
        if ( v71 < *(unsigned __int16 *)(a1 + 96) )
          break;
LABEL_71:
        v74 = v114;
        v73 = v107;
        LODWORD(v72) = (_DWORD)Priority;
LABEL_72:
        if ( !v11 )
          goto LABEL_73;
      }
      v82 = v71 + *(_DWORD *)(v58 + 64);
      if ( v82 < *(_DWORD *)(v58 + 48) )
      {
        v83 = *(unsigned int *)(a1 + 40);
        *(_DWORD *)(v58 + 64) = v82;
        v71 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
        v108 = v83 + v81;
        goto LABEL_71;
      }
      v95 = (_QWORD *)(a1 + 144);
      v96 = *(_QWORD **)(a1 + 144);
      if ( v96[1] != a1 + 144 )
        goto LABEL_78;
      v97 = *v96;
      if ( *(_QWORD **)(*v96 + 8LL) != v96 )
        goto LABEL_78;
      *v95 = v97;
      *(_QWORD *)(v97 + 8) = v95;
      *(_DWORD *)(v58 + 108) &= ~2u;
      *(_DWORD *)(v58 + 64) += v71;
      if ( !v11 )
        break;
      v58 = *v95 - 24LL;
      v71 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
      LODWORD(v72) = (_DWORD)Priority;
      v73 = v107;
      v74 = v114;
      v108 = *(_QWORD *)(v58 + 72);
    }
  }
LABEL_73:
  *a11 = v63;
  **(_QWORD **)(a1 + 200) = v63;
  v84 = *(_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 548) = 1;
  *(_DWORD *)(v84 + 32) = v105;
  if ( (*(_DWORD *)(a1 + 428) & 4) != 0 )
    *(_DWORD *)(a1 + 428) &= ~4u;
  return v106;
}
