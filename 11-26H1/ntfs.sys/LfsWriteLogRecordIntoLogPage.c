/*
 * XREFs of LfsWriteLogRecordIntoLogPage
 * Callers:
 *     LfsWrite
 *     LfsWriteRestartArea
 * Callees:
 *     LfsAllocateLbcb
 *     LfsComputeLogPageChecksum
 *     LfsFlushLfcbOnNewStack
 *     LfsReleaseLfcb
 *     LfsVerifyLogSpaceAvail
 *     memmove
 *     memset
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
  unsigned int v23; // r12d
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
  _ERESOURCE *v49; // rcx
  _ERESOURCE *v50; // rcx
  unsigned __int16 v51; // r13
  _DWORD *v52; // r8
  unsigned int v53; // ebx
  _QWORD *v54; // r15
  _QWORD *v55; // rax
  char *Lbcb; // r8
  unsigned int v57; // ecx
  unsigned int v58; // r9d
  __int64 v59; // r15
  unsigned int v60; // r8d
  int v61; // r9d
  int v62; // ecx
  __int64 v63; // rbx
  unsigned __int64 v64; // rbx
  __int64 v65; // rax
  unsigned __int64 *v66; // r12
  _DWORD *v67; // rax
  int v68; // eax
  __int16 v69; // r13
  unsigned int v70; // ebp
  int v71; // ecx
  unsigned int v72; // ebp
  __int64 v73; // rcx
  char *v74; // r8
  unsigned int v75; // r11d
  int v76; // r12d
  char v77; // r13
  int v78; // edx
  void *v79; // r9
  unsigned int v80; // edx
  int v81; // r12d
  __int64 v82; // rdx
  unsigned int v83; // ecx
  __int64 v84; // rax
  __int64 v85; // rax
  _QWORD *v86; // r9
  _QWORD *v87; // r10
  __int64 v88; // rbx
  __int64 *v89; // rax
  _ERESOURCE *v90; // rcx
  __int64 v91; // rcx
  unsigned int v92; // edx
  _QWORD *v93; // rax
  _QWORD *v94; // rcx
  __int64 v95; // rdx
  _QWORD *v96; // rdx
  _QWORD *v97; // rax
  __int64 v98; // rcx
  _QWORD *v99; // rax
  _QWORD *v100; // rcx
  __int64 v101; // rdx
  _QWORD *j; // rax
  _QWORD *v103; // rcx
  _ERESOURCE *v104; // rcx
  _KEVENT *v105; // rcx
  int v106; // [rsp+30h] [rbp-98h]
  unsigned int v107; // [rsp+34h] [rbp-94h]
  char *v108; // [rsp+38h] [rbp-90h]
  __int64 v109; // [rsp+40h] [rbp-88h]
  __int128 v110; // [rsp+48h] [rbp-80h] BYREF
  _BYTE Event[32]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v112; // [rsp+78h] [rbp-50h]
  unsigned __int16 *Status; // [rsp+D0h] [rbp+8h] BYREF
  _QWORD *Priority; // [rsp+D8h] [rbp+10h]
  unsigned int v115; // [rsp+E0h] [rbp+18h]
  __int64 v116; // [rsp+E8h] [rbp+20h]

  Priority = (_QWORD *)a2;
  v11 = 0;
  LODWORD(Status) = 0;
  LOBYTE(v115) = 0;
  v13 = a4;
  for ( i = a4; a3; i += 2 )
  {
    --a3;
    if ( *i )
    {
      v11 += (*((_DWORD *)i + 2) + 7) & 0xFFFFFFF8;
    }
  }
  v16 = (PERESOURCE *)(a2 + 56);
  v106 = v11;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(a2 + 56) + 104LL), 0);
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
    {
      v21 = v19 - v20;
    }
    else
    {
      v21 = v19 - *(_DWORD *)(a1 + 80);
    }
    v22 = (unsigned __int16 *)(a1 + 96);
    if ( v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96) <= v21 )
    {
      v115 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, &Status);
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
      v116 = v28;
      if ( a5 == 2 )
      {
        v29 = (unsigned __int16 *)(a1 + 96);
        if ( *(__int16 *)(a1 + 422) > 1 )
        {
          *(_DWORD *)(v28 + 16) |= 2u;
        }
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
      {
        goto LABEL_18;
      }
      v92 = v36 + *(_DWORD *)(v18 + 40);
      if ( v92 < *(_DWORD *)(v18 + 24) )
      {
        *(_DWORD *)(v18 + 40) = v92;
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
        {
          *((_DWORD *)v27 + 9) = *v42;
        }
        *((_DWORD *)v27 + 6) = v11;
        v43 = *((_DWORD *)v40 + 8);
        v44 = v116;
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
        {
          LfsComputeLogPageChecksum(v41, v44, *(_DWORD *)(a1 + 40));
        }
        return v115;
      }
      v99 = (_QWORD *)(a1 + 144);
      v100 = *(_QWORD **)(a1 + 144);
      if ( v100[1] == a1 + 144 )
      {
        v101 = *v100;
        if ( *(_QWORD **)(*v100 + 8LL) == v100 )
        {
          *v99 = v101;
          *(_QWORD *)(v101 + 8) = v99;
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
  ExReleasePushLockEx((__int64)&(*v16)[1], 0LL);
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
  v107 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, &Status);
  if ( (_DWORD)Status )
  {
    ExRaiseStatus((NTSTATUS)Status);
  }
  v52 = (_DWORD *)*v17;
  v53 = v11 + *v22;
  LODWORD(Status) = v53;
  if ( v52 == (_DWORD *)v17 )
  {
    v54 = Priority;
  }
  else
  {
    v54 = Priority;
    if ( v53 > v52[6] - v52[10] && (*(_DWORD *)(a1 + 428) & 8) == 0 && v52[10] != *(_DWORD *)(a1 + 80) )
    {
      v93 = (_QWORD *)(a1 + 144);
      v94 = *(_QWORD **)(a1 + 144);
      if ( v94[1] != a1 + 144 )
      {
        goto LABEL_78;
      }
      v95 = *v94;
      if ( *(_QWORD **)(*v94 + 8LL) != v94 )
      {
        goto LABEL_78;
      }
      *v93 = v95;
      v54 = (_QWORD *)(a1 + 144);
      *(_QWORD *)(v95 + 8) = v93;
      v52[21] &= ~2u;
    }
  }
LABEL_37:
  v55 = (_QWORD *)*v54;
  while ( 1 )
  {
    if ( v55 == v54 )
    {
      Lbcb = LfsAllocateLbcb(a1, 1, (v51 & 2) != 0, 0);
      if ( !Lbcb )
      {
        v88 = LfsLiMax;
        v112 = 0LL;
        v110 = 0LL;
        memset(Event, 0, sizeof(Event));
        v89 = *(__int64 **)(a1 + 200);
        if ( LfsLiMax > *v89 )
        {
          v88 = *v89;
        }
        KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
        v90 = *(_ERESOURCE **)(a1 + 456);
        *(_QWORD *)&Event[24] = v88;
        LOBYTE(Priority) = ExIsResourceAcquiredExclusiveLite(v90);
        while ( 1 )
        {
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
          v91 = *(_QWORD *)(a1 + 456);
          if ( v88 <= *(_QWORD *)(a1 + 280) )
          {
            break;
          }
          if ( !*(_DWORD *)(v91 + 176) )
          {
            *(_DWORD *)(v91 + 176) = 1;
            *(_QWORD *)(a1 + 504) = KeGetCurrentThread();
            LODWORD(Priority) = KeSetPriorityThread(KeGetCurrentThread(), 16);
            PsEnterPriorityRegion();
            ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
            LfsFlushLfcbOnNewStack(a1, v88, 0, 1);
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
            if ( j[5] > v88 )
            {
              break;
            }
          }
          v103 = (_QWORD *)j[1];
          if ( (_QWORD *)*v103 != j )
          {
            goto LABEL_78;
          }
          *((_QWORD *)&v110 + 1) = j[1];
          *(_QWORD *)&v110 = j;
          *v103 = &v110;
          j[1] = &v110;
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 464));
          LfsReleaseLfcb(a1);
          KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
          v104 = *(_ERESOURCE **)(a1 + 456);
          if ( (_BYTE)Priority )
          {
            ExAcquireResourceExclusiveLite(v104, 1u);
          }
          else
          {
            ExAcquireResourceSharedLite(v104, 1u);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 464), 0xFFFFFFFF) == 1 )
          {
            v105 = *(_KEVENT **)(a1 + 608);
            if ( v105 )
            {
              KeSetEvent(v105, 0, 0);
            }
          }
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v91 + 120));
        goto LABEL_89;
      }
    }
    else
    {
      Lbcb = (char *)(v55 - 3);
    }
    v57 = *((_DWORD *)Lbcb + 12) - *((_DWORD *)Lbcb + 16);
    v58 = *(_DWORD *)(a1 + 40);
    if ( v57 >= v58 )
    {
      v57 -= *(_DWORD *)(a1 + 80) * (v57 / v58);
    }
    if ( v57 >= v53 )
    {
      break;
    }
    v55 = (_QWORD *)*((_QWORD *)Lbcb + 3);
    v53 -= v57;
  }
  v59 = *(_QWORD *)(a1 + 144) - 24LL;
  v60 = *(_DWORD *)(v59 + 64);
  v61 = *(_DWORD *)(a1 + 44) & v60;
  if ( !v61 )
  {
    *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
    *(_DWORD *)(v59 + 64) += *(_DWORD *)(a1 + 80);
    v60 = *(_DWORD *)(v59 + 64);
    v61 = *(_DWORD *)(a1 + 80);
    LOBYTE(v115) = 1;
  }
  v62 = *(_DWORD *)(a1 + 124);
  v63 = *(_QWORD *)(v59 + 56);
  LODWORD(Priority) = *(_DWORD *)(a1 + 40) - v61;
  v64 = (((unsigned __int64)v60 + *(_QWORD *)(v59 + 40)) >> 3) + (v63 << v62);
  v65 = *(_QWORD *)(v59 + 72);
  v109 = v65 + v60 - v61;
  v66 = (unsigned __int64 *)(v65 + v60);
  if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
  {
    *(_DWORD *)(v65 + v60 - v61 + 16) |= 2u;
  }
  memset(v66, 0, *(unsigned __int16 *)(a1 + 96));
  v66[1] = a8;
  v66[2] = a7;
  v67 = a6;
  *v66 = v64;
  if ( v67 )
  {
    *((_DWORD *)v66 + 9) = *v67;
  }
  *((_DWORD *)v66 + 6) = v11;
  v68 = *(_DWORD *)(a2 + 32);
  v69 = *((_WORD *)v66 + 20) | (v51 >> 1) & 6;
  v70 = (unsigned int)Priority;
  *((_DWORD *)v66 + 7) = v68;
  *((_DWORD *)v66 + 8) = a5;
  *((_WORD *)v66 + 20) = v69;
  if ( v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96) > v70 )
  {
    *((_WORD *)v66 + 20) = v69 | 1;
  }
  v71 = *(unsigned __int16 *)(a1 + 96);
  *(_DWORD *)(v59 + 64) += v71;
  v72 = v70 - v71;
  LODWORD(v73) = *((_DWORD *)v13 + 2);
  v74 = *v13;
  v75 = *(unsigned __int16 *)(a1 + 96);
  v76 = -(int)v73 & 7;
  v108 = *v13;
  LODWORD(Priority) = v73;
  if ( v11 )
  {
    v77 = v115;
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          if ( !v74 )
          {
            LODWORD(v73) = *((_DWORD *)v13 + 6);
            v13 += 2;
            LODWORD(Priority) = v73;
            v76 = -(int)v73 & 7;
            v74 = *v13;
            v108 = *v13;
            goto LABEL_72;
          }
          v78 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(v59 + 64);
          if ( (*(_DWORD *)(v59 + 108) & 4) == 0 )
          {
            v86 = *(_QWORD **)(a1 + 136);
            v87 = (_QWORD *)(v59 + 8);
            if ( *v86 != a1 + 128 )
            {
              goto LABEL_78;
            }
            *v87 = a1 + 128;
            *(_QWORD *)(v59 + 16) = v86;
            *v86 = v87;
            *(_QWORD *)(a1 + 136) = v87;
            *(_DWORD *)(v59 + 108) |= 4u;
          }
          if ( !v75 && !v78 )
          {
            v77 = 1;
            *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
            *(_DWORD *)(v59 + 64) += *(_DWORD *)(a1 + 80);
          }
          v79 = (void *)(*(_QWORD *)(v59 + 72) + *(unsigned int *)(v59 + 64));
          v115 = 0;
          if ( (unsigned int)v73 > v72 )
          {
            LODWORD(v116) = 0;
            v80 = v72;
            LODWORD(Status) = v72;
            v108 = &v74[v72];
            LODWORD(Priority) = v73 - v72;
          }
          else
          {
            LODWORD(Status) = v73;
            LODWORD(v116) = v76;
            v80 = v73;
            if ( v11 != v76 + (_DWORD)v73 )
            {
              v81 = *((_DWORD *)v13 + 6);
              v13 += 2;
              LODWORD(Priority) = v81;
              v76 = -v81 & 7;
              v108 = *v13;
            }
          }
          memmove(v79, v74, v80);
          v73 = (unsigned int)Status;
          v11 -= v116 + (_DWORD)Status;
          v72 -= v116 + (_DWORD)Status;
          v82 = v109;
          *(_DWORD *)(v59 + 64) += (_DWORD)Status + v116;
          if ( v77 && !v72 )
          {
            *(_DWORD *)(v109 + 16) &= ~1u;
          }
          if ( !v11 )
          {
            *(_DWORD *)(v59 + 104) |= 1u;
            *(_DWORD *)(v109 + 16) |= 1u;
            *(_QWORD *)(v59 + 96) = v64;
            if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
            {
              *(_QWORD *)(v109 + 32) = v64;
              v73 = *(unsigned __int16 *)(v59 + 64);
              LOWORD(v73) = *(_WORD *)(a1 + 44) & v73;
              *(_WORD *)(v109 + 24) = v73;
              if ( !(_WORD)v73 )
              {
                *(_WORD *)(v109 + 24) = 4096;
              }
            }
          }
          if ( !v72 )
          {
            break;
          }
          v73 = (unsigned int)Priority;
          v74 = v108;
          v75 = v115;
        }
        while ( v11 );
        *(_QWORD *)(v59 + 88) = v64;
        *(_QWORD *)(v109 + 8) = v64;
        if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
        {
          LfsComputeLogPageChecksum(v73, v109, *(_DWORD *)(a1 + 40));
          v82 = v109;
        }
        if ( v72 < *(unsigned __int16 *)(a1 + 96) )
        {
          break;
        }
LABEL_71:
        v75 = v115;
        v74 = v108;
        LODWORD(v73) = (_DWORD)Priority;
LABEL_72:
        if ( !v11 )
        {
          goto LABEL_73;
        }
      }
      v83 = v72 + *(_DWORD *)(v59 + 64);
      if ( v83 < *(_DWORD *)(v59 + 48) )
      {
        v84 = *(unsigned int *)(a1 + 40);
        *(_DWORD *)(v59 + 64) = v83;
        v72 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
        v109 = v84 + v82;
        goto LABEL_71;
      }
      v96 = (_QWORD *)(a1 + 144);
      v97 = *(_QWORD **)(a1 + 144);
      if ( v97[1] != a1 + 144 )
      {
        goto LABEL_78;
      }
      v98 = *v97;
      if ( *(_QWORD **)(*v97 + 8LL) != v97 )
      {
        goto LABEL_78;
      }
      *v96 = v98;
      *(_QWORD *)(v98 + 8) = v96;
      *(_DWORD *)(v59 + 108) &= ~2u;
      *(_DWORD *)(v59 + 64) += v72;
      if ( !v11 )
      {
        break;
      }
      v59 = *v96 - 24LL;
      v72 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
      LODWORD(v73) = (_DWORD)Priority;
      v74 = v108;
      v75 = v115;
      v109 = *(_QWORD *)(v59 + 72);
    }
  }
LABEL_73:
  *a11 = v64;
  **(_QWORD **)(a1 + 200) = v64;
  v85 = *(_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 548) = 1;
  *(_DWORD *)(v85 + 32) = v106;
  if ( (*(_DWORD *)(a1 + 428) & 4) != 0 )
  {
    *(_DWORD *)(a1 + 428) &= ~4u;
  }
  return v107;
}
