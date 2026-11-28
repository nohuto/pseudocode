/*
 * XREFs of LfsWriteRestartArea @ 0x1C00F4C1C
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     LfsWrite @ 0x1C00C0530 (LfsWrite.c)
 * Callees:
 *     LfsFlushLfcbPriv @ 0x1C0011C1C (LfsFlushLfcbPriv.c)
 *     LfsReleaseLch @ 0x1C001B2D8 (LfsReleaseLch.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     LfsPinOrMapData @ 0x1C009583C (LfsPinOrMapData.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00C09B0 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsDeallocateLbcb @ 0x1C00DACC8 (LfsDeallocateLbcb.c)
 *     LfsWriteLfsRestart @ 0x1C00F451C (LfsWriteLfsRestart.c)
 *     LfsSetBaseLsnPriv @ 0x1C00F5758 (LfsSetBaseLsnPriv.c)
 *     LfsFlushLogPages @ 0x1C0123D5C (LfsFlushLogPages.c)
 *     LfsClearLogFile @ 0x1C01E4944 (LfsClearLogFile.c)
 *     LfsIncrementFailedFlushCount @ 0x1C01E51E4 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsWriteRestartArea(__int64 a1, unsigned int a2, char *a3, int a4, unsigned __int64 *a5)
{
  __int64 v6; // r14
  int v7; // esi
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // r12
  __int64 v11; // rdx
  _QWORD *v12; // r15
  __int16 v13; // ax
  __int64 v14; // rdi
  unsigned __int64 *v15; // r15
  __int64 v16; // r9
  _QWORD *v17; // rdx
  _QWORD *v18; // r8
  __int64 v19; // rcx
  bool v20; // al
  int v21; // edx
  __int64 v22; // r9
  char v23; // r13
  LARGE_INTEGER *v24; // rsi
  NTSTATUS Status; // r15d
  _QWORD *v26; // r14
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // r9
  unsigned int v30; // r8d
  unsigned int *v31; // r14
  unsigned int v32; // r8d
  int v33; // eax
  __int64 v34; // rdx
  char *v35; // r13
  unsigned __int16 v36; // r15
  unsigned int v37; // r12d
  char *v38; // rcx
  unsigned __int16 i; // dx
  unsigned int v40; // edx
  unsigned int v41; // ecx
  __int64 v42; // r9
  __int64 v43; // rdx
  _QWORD *v44; // rcx
  int v45; // edi
  LARGE_INTEGER v46; // rdx
  unsigned int v47; // ecx
  __int64 v48; // r8
  __int64 v49; // rdx
  size_t v50; // r8
  size_t v51; // r8
  LARGE_INTEGER *v52; // rdi
  LARGE_INTEGER *v53; // rdx
  char *v54; // rcx
  NTSTATUS v55; // eax
  _QWORD *v56; // rdx
  _QWORD *v57; // r15
  __int64 v58; // rcx
  bool v59; // al
  __int64 v60; // r9
  unsigned int v61; // esi
  char v62; // r12
  unsigned __int64 v63; // rdi
  unsigned __int64 v64; // rdx
  unsigned __int64 v65; // rdi
  unsigned __int64 v66; // r8
  unsigned __int64 v67; // rdx
  unsigned __int64 v68; // rdi
  LARGE_INTEGER StartingOffset; // [rsp+68h] [rbp-E0h] BYREF
  NTSTATUS v70; // [rsp+70h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  void *Src; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v73; // [rsp+88h] [rbp-C0h]
  int v74; // [rsp+90h] [rbp-B8h]
  unsigned int v75; // [rsp+94h] [rbp-B4h]
  int v76; // [rsp+98h] [rbp-B0h] BYREF
  LARGE_INTEGER v77; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v78; // [rsp+A8h] [rbp-A0h]
  __int64 v79; // [rsp+B0h] [rbp-98h]
  __int64 v80; // [rsp+B8h] [rbp-90h]
  char *v81; // [rsp+C0h] [rbp-88h]
  char *v82; // [rsp+C8h] [rbp-80h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-78h] BYREF
  char *v84; // [rsp+E0h] [rbp-68h] BYREF
  unsigned int v85; // [rsp+E8h] [rbp-60h]
  __int64 v86; // [rsp+F0h] [rbp-58h]
  struct _KEVENT Event; // [rsp+F8h] [rbp-50h] BYREF
  char v88; // [rsp+150h] [rbp+8h] BYREF
  unsigned int v89; // [rsp+158h] [rbp+10h]
  int v90; // [rsp+168h] [rbp+20h]

  v90 = a4;
  v89 = a2;
  v6 = a1;
  v78 = a1;
  Bcb = 0LL;
  v7 = a4 & 1;
  v79 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v9 = *(_QWORD *)(v6 + 24);
  v73 = v9;
  if ( !v9 )
    ExRaiseStatus(-1073741790);
  v10 = v9 + 200;
  v11 = *(_QWORD *)(v9 + 200);
  if ( *(_WORD *)(v6 + 34) >= *(_WORD *)(v11 + 8)
    || (v12 = (_QWORD *)(v9 + 208),
        *(_WORD *)(v6 + 32) != *(_WORD *)(*(unsigned int *)(v6 + 48) + *(_QWORD *)(v9 + 208) + 20LL)) )
  {
    ExRaiseStatus(-1073741790);
  }
  v13 = *(_WORD *)(v11 + 14);
  if ( (v13 & 2) == 0 || v7 )
    goto LABEL_7;
  *(_WORD *)(v11 + 14) = v13 & 0xFFFD;
  v9 = v73;
  if ( LfsForceUpgrade )
  {
    if ( (*(_DWORD *)(v73 + 428) & 0x30000) == 0x10000 )
    {
      v8 = 1LL;
      if ( *(_DWORD *)(v73 + 422) == 65537 )
      {
        *(_DWORD *)(v73 + 422) = 2;
        if ( (*(_DWORD *)(v9 + 428) & 2) != 0 )
          *(_DWORD *)(v9 + 192) = 16 * *(_DWORD *)(v9 + 40);
        v17 = (_QWORD *)(v9 + 64);
        v18 = (_QWORD *)(v9 + 56);
        if ( *(_QWORD *)(v9 + 64) == *(_QWORD *)(v9 + 56) )
        {
          v19 = v9 + 144;
          v20 = *(_QWORD *)v19 == v19;
          _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
          v9 = v73;
          if ( v20
            || *(_QWORD *)(*(_QWORD *)v19 + 16LL) + *(unsigned int *)(*(_QWORD *)v19 + 24LL) == *(_QWORD *)(v73 + 32) )
          {
            *v17 = (unsigned int)(34 * *(_DWORD *)(v73 + 40));
          }
        }
        *v18 = (unsigned int)(34 * *(_DWORD *)(v9 + 40));
        v21 = *(_DWORD *)(v9 + 40);
        if ( *(_QWORD *)(v9 + 160) == 3 * v21 )
          *(_QWORD *)(v9 + 160) = (unsigned int)(18 * v21);
      }
    }
  }
  LfsWriteLfsRestart(v9, 0, 0, v8);
  LfsWriteLfsRestart(v9, 1, 0, v22);
  if ( a3 )
  {
LABEL_7:
    v14 = *v12 + *(unsigned int *)(v6 + 48);
    v86 = v14;
    v15 = a5;
    if ( *a5 )
      LfsSetBaseLsnPriv(v9, v14, *a5);
    v84 = a3;
    v85 = v89;
    LfsWriteLogRecordIntoLogPage(v9, v6, 1, &v84, 2, 0LL, LfsZeroLsn, LfsZeroLsn, 0, 1, v15);
    *(_QWORD *)(v14 + 8) = *v15;
    if ( !v7 )
      goto LABEL_10;
    v23 = v90;
    if ( (v90 & 2) == 0 || (*(_DWORD *)(v9 + 428) & 0x80000) != 0 || *(__int16 *)(v9 + 422) < 2 )
    {
      *(_WORD *)(*(_QWORD *)v10 + 14LL) |= 2u;
      LfsWriteLfsRestart(v9, 0, 0, v16);
LABEL_10:
      LfsWriteLfsRestart(v9, 1, 0, v16);
      goto LABEL_123;
    }
    v24 = 0LL;
    Status = 0;
    v70 = 0;
    v26 = (_QWORD *)(v9 + 128);
    v27 = *(_QWORD *)(v9 + 128) - 8LL;
    v80 = v27;
    if ( (_QWORD *)*v26 != v26 && *(_QWORD *)(v27 + 96) > *(_QWORD *)(v9 + 280) )
    {
      *(_WORD *)(*(_QWORD *)v10 + 14LL) |= 2u;
      LfsWriteLfsRestart(v9, 1, 0, v16);
      v27 = *v26 - 8LL;
      v80 = v27;
    }
    if ( (_QWORD *)*v26 == v26
      || (v28 = *(unsigned int *)(v27 + 52), v29 = *(_QWORD *)(v27 + 40), v29 + v28 != *(_QWORD *)(v9 + 176))
      || (v30 = *(_DWORD *)(v27 + 64), v30 <= (unsigned int)v28) )
    {
      v46 = *(LARGE_INTEGER *)(v9 + 64);
      if ( (*(_DWORD *)(v9 + 428) & 0x10) == 0 )
      {
        if ( v46.QuadPart == *(_QWORD *)(v9 + 56) )
          v46 = *(LARGE_INTEGER *)(v9 + 32);
        v46.QuadPart -= *(unsigned int *)(v9 + 40);
      }
      StartingOffset = v46;
      v47 = *(_DWORD *)(v9 + 188);
      if ( (*(_DWORD *)(v9 + 428) & 0x10) != 0
        && (v31 = (unsigned int *)(v9 + 40),
            v48 = *(unsigned int *)(v9 + 40),
            v47 + *(_QWORD *)(v9 + 176) == v46.QuadPart + v48) )
      {
        v24 = (LARGE_INTEGER *)(v47 + *(_QWORD *)(v9 + 528));
        LfsPinOrMapData(v9, v46, v48, 1, 0, 1, &v88, &Src, &Bcb, &v76);
        memmove(Src, v24, *v31);
        if ( *(__int16 *)(v9 + 422) < 2 )
          *((_QWORD *)Src + 1) = 0LL;
        else
          *((_DWORD *)Src + 15) = 0;
        *((_WORD *)Src + 11) = 1;
        *((_WORD *)Src + 10) = 1;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsFlushLogPages)(
          v9,
          v49,
          (LARGE_INTEGER)StartingOffset.QuadPart,
          *v31,
          &Bcb);
        if ( qword_1C0070338 && (int)_guard_dispatch_icall_fptr() < 0 )
          ++*(_DWORD *)(v9 + 364);
        v45 = 0;
      }
      else
      {
        v31 = (unsigned int *)(v9 + 40);
        v45 = LfsPinOrMapData(v9, v46, *(_DWORD *)(v9 + 40), 1, 0, 1, &v88, &Src, &Bcb, &v76);
        if ( v45 >= 0 )
        {
          v50 = *v31;
          v24 = (LARGE_INTEGER *)(v50 + *(_QWORD *)(v9 + 528));
          memmove(v24, Src, v50);
          if ( *(__int16 *)(v9 + 422) < 2 )
            v24[1] = StartingOffset;
          else
            v24[7].HighPart = StartingOffset.LowPart;
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
    }
    else
    {
      v31 = (unsigned int *)(v9 + 40);
      v32 = -*(_DWORD *)(v9 + 40) & (*(_DWORD *)(v9 + 40) - v28 - 1 + v30);
      v33 = v32 / *(_DWORD *)(v9 + 40);
      v74 = v33;
      v24 = (LARGE_INTEGER *)(*(_QWORD *)(v9 + 528) + v32);
      v34 = *(unsigned int *)(v27 + 52);
      v35 = (char *)(v34 + *(_QWORD *)(v27 + 72));
      v82 = v35;
      StartingOffset.QuadPart = v29 + v34;
      while ( 1 )
      {
        if ( (unsigned __int16)v33 - 1 >= 1 )
          v36 = v33 - 1;
        else
          v36 = 1;
        v37 = *v31 * v36;
        v38 = v35;
        v81 = v35;
        for ( i = 1; i <= v36; ++i )
        {
          *((_WORD *)v38 + 11) = i;
          *((_WORD *)v38 + 10) = v36;
          v38 += *v31;
          v81 = v38;
        }
        *(_DWORD *)(v27 + 52) += v37;
        v40 = *(_DWORD *)(v27 + 52);
        v41 = *(_DWORD *)(v27 + 64);
        if ( v40 >= v41 && *v31 - (v41 & (*v31 - 1)) >= *(unsigned __int16 *)(v9 + 96) )
          *(_DWORD *)(v27 + 52) = v40 - *v31;
        MmSetAddressRangeModified(v35, v37);
        LfsFlushLfcbPriv(v9, StartingOffset, v37, LfsZeroLsn, 1, 1, 1, 0LL, &v70, &v77);
        if ( v36 >= (unsigned __int16)v74 )
          break;
        StartingOffset.QuadPart += v37;
        v35 += v37;
        v82 = v35;
        LOWORD(v33) = 1;
        v74 = 1;
      }
      if ( (*(_DWORD *)(v27 + 108) & 2) == 0 && *(_DWORD *)(v27 + 52) == *(_DWORD *)(v27 + 48) )
      {
        v43 = *(_QWORD *)(v27 + 8);
        v44 = *(_QWORD **)(v27 + 16);
        if ( *(_QWORD *)(v43 + 8) != v27 + 8 || *v44 != v27 + 8 )
          __fastfail(3u);
        *v44 = v43;
        *(_QWORD *)(v43 + 8) = v44;
        LfsDeallocateLbcb(v9, (_QWORD *)v27);
      }
      if ( qword_1C0070338 && (int)_guard_dispatch_icall_fptr() < 0 )
      {
        v42 = 1LL;
        ++*(_DWORD *)(v9 + 364);
      }
      v45 = 0;
      Status = v70;
      v23 = v90;
    }
    *(_QWORD *)(v9 + 176) = 0LL;
    *(_QWORD *)(v9 + 184) = 0LL;
    if ( v45 < 0 )
      goto LABEL_96;
    if ( *(__int16 *)(v9 + 422) < 2 )
      v24[1].QuadPart = 0LL;
    else
      v24[7].HighPart = 0;
    v24[2].HighPart = 65537;
    v24[1] = StartingOffset;
    v51 = *v31;
    v52 = (LARGE_INTEGER *)(v51 + *(_QWORD *)(v9 + 528));
    v53 = v24;
    if ( v24 == v52 )
    {
      v54 = (char *)v52 + v51;
    }
    else
    {
      memmove((void *)(v51 + *(_QWORD *)(v9 + 528)), v24, v51);
      v51 = *v31;
      v54 = (char *)v52 + v51;
      if ( v24 == (LARGE_INTEGER *)((char *)v52 + v51) )
        goto LABEL_85;
      v53 = v24;
    }
    memmove(v54, v53, v51);
LABEL_85:
    IoBuildPartialMdl(*(PMDL *)(v9 + 512), *(PMDL *)(v9 + 520), v52, 2 * *v31);
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    StartingOffset.QuadPart = 2 * *v31;
    v55 = IoSynchronousPageWrite(
            *(PFILE_OBJECT *)(v9 + 24),
            *(PMDL *)(v9 + 520),
            &StartingOffset,
            &Event,
            &IoStatusBlock);
    if ( v55 == 259 )
      v55 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( v55 < 0 || IoStatusBlock.Status < 0 )
    {
      if ( Status < 0 )
      {
LABEL_97:
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
        *(LARGE_INTEGER *)(*(_QWORD *)(v9 + 200) + 48LL) = v77;
        *(_DWORD *)(*(_QWORD *)(v9 + 200) + 44LL) = Status;
        *(_QWORD *)(*(_QWORD *)(v9 + 200) + 56LL) = *(_QWORD *)(v9 + 280);
        LfsIncrementFailedFlushCount(v9, (unsigned int)Status);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
        _guard_dispatch_icall_fptr();
LABEL_98:
        *(_DWORD *)(v9 + 422) = 65537;
        *(_DWORD *)(v9 + 192) = *v31;
        v56 = (_QWORD *)(v9 + 64);
        v57 = (_QWORD *)(v9 + 56);
        if ( *(_QWORD *)(v9 + 64) == *(_QWORD *)(v9 + 56) )
        {
          v58 = v9 + 144;
          v59 = *(_QWORD *)v58 == v58;
          _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
          v9 = v73;
          if ( v59
            || *(_QWORD *)(*(_QWORD *)v58 + 16LL) + *(unsigned int *)(*(_QWORD *)v58 + 24LL) == *(_QWORD *)(v73 + 32) )
          {
            *v56 = 4 * *v31;
          }
        }
        *v57 = 4 * *v31;
        if ( *(_QWORD *)(v9 + 160) == 18 * *v31 )
          *(_QWORD *)(v9 + 160) = 3 * *v31;
        *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
        LfsWriteLfsRestart(v9, 1, 0, v42);
        LfsWriteLfsRestart(v9, 1, 0, v60);
        if ( (v23 & 4) != 0 )
          *(_DWORD *)(v9 + 428) |= 0x20000u;
        if ( (v23 & 8) != 0 )
        {
          v61 = *v31;
          v75 = *v31;
          v62 = 0;
          if ( qword_1C0070338 && (int)_guard_dispatch_icall_fptr() < 0 )
            ++*(_DWORD *)(v9 + 364);
          v63 = *a5 << *(_DWORD *)(v9 + 120) >> ((unsigned __int8)*(_DWORD *)(v9 + 120) - 3);
          v64 = *v31;
          if ( v89 + 48LL + (unsigned __int64)((unsigned int)v63 & ((_DWORD)v64 - 1)) > v64 )
          {
            v61 += v64;
            v75 = v61;
            v62 = 1;
          }
          v65 = -(int)v64 & v63;
          if ( v62 && v65 == *(_QWORD *)(v9 + 32) - v64 )
          {
            v66 = *(_QWORD *)(v9 + 32) - v61 - *v57;
            v67 = *v57 + v64;
          }
          else
          {
            LfsClearLogFile(v9, *v57, v65 - *v57);
            v68 = v61 + v65;
            v66 = *(_QWORD *)(v9 + 32) - v68;
            v67 = v68;
          }
          LfsClearLogFile(v9, v67, v66);
          if ( qword_1C0070338 && (int)_guard_dispatch_icall_fptr() < 0 )
            ++*(_DWORD *)(v9 + 364);
        }
        v6 = v78;
        goto LABEL_123;
      }
      if ( v55 >= 0 )
      {
        if ( IoStatusBlock.Status < 0 )
          Status = IoStatusBlock.Status;
        v70 = Status;
      }
      else
      {
        Status = v55;
        v70 = v55;
      }
      v77 = StartingOffset;
    }
LABEL_96:
    if ( Status >= 0 )
      goto LABEL_98;
    goto LABEL_97;
  }
LABEL_123:
  if ( Bcb )
    CcUnpinData(Bcb);
  LfsReleaseLch(v6);
}
