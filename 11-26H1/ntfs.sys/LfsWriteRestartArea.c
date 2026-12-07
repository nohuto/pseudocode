/*
 * XREFs of LfsWriteRestartArea
 * Callers:
 *     LfsWrite
 *     NtfsCheckpointVolume
 * Callees:
 *     _guard_dispatch_icall
 *     LfsClearLogFile
 *     LfsDeallocateLbcb
 *     LfsFlushHeadOfTheLog
 *     LfsFlushLfcbPriv
 *     LfsFlushLogPages
 *     LfsIncrementFailedFlushCount
 *     LfsPinOrMapData
 *     LfsReleaseLch
 *     LfsSetBaseLsnPriv
 *     LfsWriteLfsRestart
 *     LfsWriteLogRecordIntoLogPage
 *     memmove
 */

void __fastcall LfsWriteRestartArea(__int64 a1, unsigned int a2, __int64 a3, int a4, __int64 *a5)
{
  int v5; // r12d
  __int64 v7; // r14
  int v8; // esi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int16 v11; // ax
  __int64 v12; // rdi
  unsigned __int64 *v13; // r13
  __int64 v14; // rax
  bool v15; // dl
  int v16; // edx
  LARGE_INTEGER *v17; // r14
  NTSTATUS v18; // r15d
  _QWORD *v19; // rdi
  _QWORD *v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // r9
  LARGE_INTEGER v23; // rdi
  unsigned int v24; // eax
  unsigned int v25; // ecx
  int v26; // eax
  char *v27; // r12
  int v28; // r15d
  unsigned int v29; // r13d
  char *v30; // rcx
  unsigned __int16 i; // dx
  unsigned int v32; // edx
  unsigned int v33; // ecx
  int v34; // r8d
  __int64 v35; // rdx
  _QWORD *v36; // rcx
  int v37; // esi
  unsigned int v38; // edx
  __int64 v39; // r8
  __int64 v40; // rdx
  size_t v41; // r8
  size_t v42; // r8
  LARGE_INTEGER *v43; // rdi
  LARGE_INTEGER *v44; // rdx
  char *v45; // rcx
  LARGE_INTEGER v46; // rdx
  __int64 v47; // rax
  bool v48; // dl
  int v49; // edx
  unsigned int v50; // esi
  unsigned __int64 v51; // rdi
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // r8
  unsigned __int64 v54; // rdi
  __int64 v55; // rcx
  LONGLONG v56; // rdx
  __int64 v57; // r8
  __int64 v58; // [rsp+20h] [rbp-E8h]
  int v59; // [rsp+64h] [rbp-A4h] BYREF
  NTSTATUS v60; // [rsp+68h] [rbp-A0h] BYREF
  void *Src; // [rsp+70h] [rbp-98h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-90h] BYREF
  LARGE_INTEGER v63; // [rsp+80h] [rbp-88h]
  unsigned int v64; // [rsp+88h] [rbp-80h]
  LARGE_INTEGER v65; // [rsp+90h] [rbp-78h] BYREF
  __int64 v66; // [rsp+98h] [rbp-70h]
  char *v67; // [rsp+A0h] [rbp-68h]
  char *v68; // [rsp+A8h] [rbp-60h]
  __int64 v69; // [rsp+B0h] [rbp-58h]
  __int128 v70; // [rsp+B8h] [rbp-50h] BYREF
  int v73; // [rsp+128h] [rbp+20h] BYREF

  v5 = a4;
  v59 = a4;
  v7 = a1;
  v70 = 0LL;
  Bcb = 0LL;
  v8 = a4 & 1;
  v69 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v9 = *(_QWORD *)(v7 + 24);
  if ( (*(_DWORD *)(v9 + 428) & 0x4000000) != 0 && (v5 & 6) != 0 )
  {
    v5 &= 0xFFFFFFF9;
    v59 = v5;
  }
  v10 = *(_QWORD *)(v9 + 200);
  if ( *(_WORD *)(v7 + 34) >= *(_WORD *)(v10 + 8)
    || *(_WORD *)(v7 + 32) != *(_WORD *)(*(unsigned int *)(v7 + 48) + *(_QWORD *)(v9 + 208) + 20LL) )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  v11 = *(_WORD *)(v10 + 14);
  if ( (v11 & 2) == 0 || v8 )
  {
    goto LABEL_7;
  }
  *(_WORD *)(v10 + 14) = v11 & 0xFFFD;
  if ( LfsForceUpgrade
    && (*(_DWORD *)(v9 + 428) & 0x20000) == 0
    && (*(_DWORD *)(v9 + 428) & 0x10000) != 0
    && *(_WORD *)(v9 + 422) == 1
    && *(_WORD *)(v9 + 424) == 1 )
  {
    *(_DWORD *)(v9 + 422) = 2;
    if ( (*(_DWORD *)(v9 + 428) & 2) != 0 )
    {
      *(_DWORD *)(v9 + 192) = 16 * *(_DWORD *)(v9 + 40);
    }
    if ( *(_QWORD *)(v9 + 64) != *(_QWORD *)(v9 + 56) )
    {
      goto LABEL_28;
    }
    v14 = *(_QWORD *)(v9 + 144);
    v15 = v14 == v9 + 144;
    _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
    if ( v14 != v9 + 144 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v9 + 144) + 16LL) + *(unsigned int *)(*(_QWORD *)(v9 + 144) + 24LL) == *(_QWORD *)(v9 + 32) )
      {
LABEL_27:
        *(_QWORD *)(v9 + 64) = (unsigned int)(34 * *(_DWORD *)(v9 + 40));
LABEL_28:
        v16 = *(_DWORD *)(v9 + 40);
        *(_QWORD *)(v9 + 56) = (unsigned int)(34 * v16);
        if ( *(_QWORD *)(v9 + 160) == 3 * v16 )
        {
          *(_QWORD *)(v9 + 160) = (unsigned int)(18 * v16);
        }
        goto LABEL_30;
      }
      v15 = 0;
    }
    if ( !v15 )
    {
      goto LABEL_28;
    }
    goto LABEL_27;
  }
LABEL_30:
  LfsWriteLfsRestart(v9, 0, 0);
  LfsWriteLfsRestart(v9, 1, 0);
  if ( !a3 )
  {
    goto LABEL_119;
  }
LABEL_7:
  v12 = *(_QWORD *)(v9 + 208) + *(unsigned int *)(v7 + 48);
  v13 = (unsigned __int64 *)a5;
  if ( *a5 )
  {
    LfsSetBaseLsnPriv(v9, (_QWORD *)(*(_QWORD *)(v9 + 208) + *(unsigned int *)(v7 + 48)), *a5);
  }
  *(_QWORD *)&v70 = a3;
  DWORD2(v70) = a2;
  LfsWriteLogRecordIntoLogPage(v9, v7, 1, (char **)&v70, 2, 0LL, LfsZeroLsn, LfsZeroLsn, 0, 1u, v13);
  *(_QWORD *)(v12 + 8) = *v13;
  if ( !v8 )
  {
    goto LABEL_10;
  }
  if ( (v5 & 2) == 0 || (*(_DWORD *)(v9 + 428) & 0x80000) != 0 || *(__int16 *)(v9 + 422) < 2 )
  {
    *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
    LfsWriteLfsRestart(v9, 0, 0);
LABEL_10:
    LfsWriteLfsRestart(v9, 1, 0);
    goto LABEL_119;
  }
  v17 = 0LL;
  v63.QuadPart = 0LL;
  v66 = 0LL;
  v18 = 0;
  v60 = 0;
  v65.QuadPart = 0LL;
  v19 = (_QWORD *)(v9 + 128);
  v20 = *(_QWORD **)(v9 + 128);
  v21 = (__int64)(v20 - 1);
  v66 = (__int64)(v20 - 1);
  if ( v20 == (_QWORD *)(v9 + 128) )
  {
    goto LABEL_62;
  }
  if ( *(_QWORD *)(v21 + 96) > *(_QWORD *)(v9 + 280) )
  {
    *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
    LfsWriteLfsRestart(v9, 1, 0);
    v20 = (_QWORD *)*v19;
    v21 = *v19 - 8LL;
    v66 = v21;
  }
  if ( v20 == v19
    || (v22 = *(unsigned int *)(v21 + 52),
        v23.QuadPart = v22 + *(_QWORD *)(v21 + 40),
        v23.QuadPart != *(_QWORD *)(v9 + 176))
    || (v24 = *(_DWORD *)(v21 + 64), v24 <= (unsigned int)v22) )
  {
LABEL_62:
    v37 = 0;
    Src = 0LL;
    LOBYTE(v73) = 0;
    v59 = 0;
    v23 = *(LARGE_INTEGER *)(v9 + 64);
    if ( (*(_DWORD *)(v9 + 428) & 0x10) == 0 )
    {
      if ( v23.QuadPart == *(_QWORD *)(v9 + 56) )
      {
        v23 = *(LARGE_INTEGER *)(v9 + 32);
      }
      v23.QuadPart -= *(unsigned int *)(v9 + 40);
    }
    v63 = v23;
    v38 = *(_DWORD *)(v9 + 188);
    if ( (*(_DWORD *)(v9 + 428) & 0x10) != 0
      && (v39 = *(unsigned int *)(v9 + 40), v38 + *(_QWORD *)(v9 + 176) == v23.QuadPart + v39) )
    {
      v17 = (LARGE_INTEGER *)(v38 + *(_QWORD *)(v9 + 528));
      LOBYTE(v58) = 0;
      LfsPinOrMapData(v9, v23, v39, 1, v58, 1, &v73, &Src, &Bcb, &v59);
      memmove(Src, v17, *(unsigned int *)(v9 + 40));
      if ( *(__int16 *)(v9 + 422) < 2 )
      {
        *((_QWORD *)Src + 1) = 0LL;
      }
      else
      {
        *((_DWORD *)Src + 15) = 0;
      }
      *((_WORD *)Src + 11) = 1;
      *((_WORD *)Src + 10) = 1;
      LfsFlushLogPages(v9, v40, v23, *(_DWORD *)(v9 + 40), &Bcb);
      if ( qword_140098CF8 && (int)qword_140098CF8(*(_QWORD *)(v9 + 24)) < 0 )
      {
        ++*(_DWORD *)(v9 + 364);
      }
    }
    else
    {
      LOBYTE(v58) = 0;
      v37 = LfsPinOrMapData(v9, v23, *(_DWORD *)(v9 + 40), 1, v58, 1, &v73, &Src, &Bcb, &v59);
      if ( v37 >= 0 )
      {
        v41 = *(unsigned int *)(v9 + 40);
        v17 = (LARGE_INTEGER *)(v41 + *(_QWORD *)(v9 + 528));
        memmove(v17, Src, v41);
        if ( *(__int16 *)(v9 + 422) < 2 )
        {
          v17[1] = v23;
        }
        else
        {
          v17[7].HighPart = v23.LowPart;
        }
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  else
  {
    v67 = 0LL;
    v68 = 0LL;
    v25 = -*(_DWORD *)(v9 + 40) & (v24 - v22 + *(_DWORD *)(v9 + 40) - 1);
    v26 = v25 / *(_DWORD *)(v9 + 40);
    v73 = v26;
    v17 = (LARGE_INTEGER *)(*(_QWORD *)(v9 + 528) + v25);
    v27 = (char *)(v22 + *(_QWORD *)(v21 + 72));
    v68 = v27;
    v63 = v23;
    while ( 1 )
    {
      v28 = (unsigned __int16)v26 - 1;
      if ( v28 < 1 )
      {
        LOWORD(v28) = 1;
      }
      v29 = *(_DWORD *)(v9 + 40) * (unsigned __int16)v28;
      v30 = v27;
      v67 = v27;
      for ( i = 1; i <= (unsigned __int16)v28; ++i )
      {
        *((_WORD *)v30 + 11) = i;
        *((_WORD *)v30 + 10) = v28;
        v30 += *(unsigned int *)(v9 + 40);
        v67 = v30;
      }
      v32 = v29 + *(_DWORD *)(v21 + 52);
      *(_DWORD *)(v21 + 52) = v32;
      v33 = *(_DWORD *)(v21 + 64);
      if ( v32 >= v33 )
      {
        v34 = *(_DWORD *)(v9 + 40);
        if ( v34 - (v33 & (v34 - 1)) >= *(unsigned __int16 *)(v9 + 96) )
        {
          *(_DWORD *)(v21 + 52) = v32 - v34;
        }
      }
      MmSetAddressRangeModified(v27, v29);
      LfsFlushLfcbPriv(v9, v23, v29, LfsZeroLsn, 1, 1, 1, 0LL, &v60, &v65);
      if ( (unsigned __int16)v28 >= (unsigned __int16)v73 )
      {
        break;
      }
      v23.QuadPart += v29;
      v63 = v23;
      v27 += v29;
      v68 = v27;
      LOWORD(v26) = 1;
      v73 = 1;
    }
    if ( (*(_DWORD *)(v21 + 108) & 2) == 0 && *(_DWORD *)(v21 + 52) == *(_DWORD *)(v21 + 48) )
    {
      v35 = *(_QWORD *)(v21 + 8);
      v36 = *(_QWORD **)(v21 + 16);
      if ( *(_QWORD *)(v35 + 8) != v21 + 8 || *v36 != v21 + 8 )
      {
        __fastfail(3u);
      }
      *v36 = v35;
      *(_QWORD *)(v35 + 8) = v36;
      LfsDeallocateLbcb(v9, (_QWORD *)v21);
    }
    if ( qword_140098CF8 && (int)qword_140098CF8(*(_QWORD *)(v9 + 24)) < 0 )
    {
      ++*(_DWORD *)(v9 + 364);
    }
    v37 = 0;
    v18 = v60;
    LOBYTE(v5) = v59;
    v13 = (unsigned __int64 *)a5;
  }
  *(_QWORD *)(v9 + 176) = 0LL;
  *(_QWORD *)(v9 + 184) = 0LL;
  if ( v37 >= 0 )
  {
    if ( *(__int16 *)(v9 + 422) < 2 )
    {
      v17[1].QuadPart = 0LL;
    }
    else
    {
      v17[7].HighPart = 0;
    }
    v17[2].HighPart = 65537;
    v17[1] = v23;
    v42 = *(unsigned int *)(v9 + 40);
    v43 = (LARGE_INTEGER *)(v42 + *(_QWORD *)(v9 + 528));
    v44 = v17;
    if ( v17 == v43 )
    {
      v45 = (char *)v43 + v42;
    }
    else
    {
      memmove((void *)(v42 + *(_QWORD *)(v9 + 528)), v17, v42);
      v42 = *(unsigned int *)(v9 + 40);
      v45 = (char *)v43 + v42;
      if ( v17 == (LARGE_INTEGER *)((char *)v43 + v42) )
      {
        goto LABEL_89;
      }
      v44 = v17;
    }
    memmove(v45, v44, v42);
LABEL_89:
    IoBuildPartialMdl(*(PMDL *)(v9 + 512), *(PMDL *)(v9 + 520), v43, 2 * *(_DWORD *)(v9 + 40));
    v46.QuadPart = (unsigned int)(2 * *(_DWORD *)(v9 + 40));
    v63 = v46;
    if ( (*(_DWORD *)(v9 + 428) & 0x4000000) == 0 )
    {
      LfsFlushHeadOfTheLog(v9, v46, &v60, &v65);
      v18 = v60;
    }
  }
  if ( v18 < 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
    *(LARGE_INTEGER *)(*(_QWORD *)(v9 + 200) + 48LL) = v65;
    *(_DWORD *)(*(_QWORD *)(v9 + 200) + 44LL) = v18;
    *(_QWORD *)(*(_QWORD *)(v9 + 200) + 56LL) = *(_QWORD *)(v9 + 280);
    LfsIncrementFailedFlushCount(v9, v18);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v9 + 592))(*(_QWORD *)(v9 + 584), 1LL, (unsigned int)v18);
  }
  *(_DWORD *)(v9 + 422) = 65537;
  *(_DWORD *)(v9 + 192) = *(_DWORD *)(v9 + 40);
  if ( *(_QWORD *)(v9 + 64) != *(_QWORD *)(v9 + 56) )
  {
    goto LABEL_99;
  }
  v47 = *(_QWORD *)(v9 + 144);
  v48 = v47 == v9 + 144;
  _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
  if ( v47 != v9 + 144 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v9 + 144) + 16LL) + *(unsigned int *)(*(_QWORD *)(v9 + 144) + 24LL) == *(_QWORD *)(v9 + 32) )
    {
LABEL_98:
      *(_QWORD *)(v9 + 64) = (unsigned int)(4 * *(_DWORD *)(v9 + 40));
      goto LABEL_99;
    }
    v48 = 0;
  }
  if ( v48 )
  {
    goto LABEL_98;
  }
LABEL_99:
  v49 = *(_DWORD *)(v9 + 40);
  *(_QWORD *)(v9 + 56) = (unsigned int)(4 * v49);
  if ( *(_QWORD *)(v9 + 160) == 18 * v49 )
  {
    *(_QWORD *)(v9 + 160) = (unsigned int)(3 * v49);
  }
  *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
  LfsWriteLfsRestart(v9, 1, 0);
  LfsWriteLfsRestart(v9, 1, 0);
  if ( (v5 & 4) != 0 )
  {
    *(_DWORD *)(v9 + 428) |= 0x20000u;
  }
  if ( (v5 & 8) != 0 )
  {
    v50 = *(_DWORD *)(v9 + 40);
    v64 = v50;
    if ( qword_140098CF8 && (int)qword_140098CF8(*(_QWORD *)(v9 + 24)) < 0 )
    {
      ++*(_DWORD *)(v9 + 364);
    }
    v51 = *v13 << *(_DWORD *)(v9 + 120) >> ((unsigned __int8)*(_DWORD *)(v9 + 120) - 3);
    v52 = *(unsigned int *)(v9 + 40);
    v53 = ((unsigned int)v51 & ((_DWORD)v52 - 1)) + a2 + 48LL;
    if ( v53 > v52 )
    {
      v50 += v52;
      v64 = v50;
    }
    v54 = -(int)v52 & v51;
    if ( v53 > v52 && v54 == *(_QWORD *)(v9 + 32) - v52 )
    {
      v55 = *(_QWORD *)(v9 + 56);
      v56 = v55 + v52;
      v57 = *(_QWORD *)(v9 + 32) - v50 - v55;
    }
    else
    {
      LfsClearLogFile(v9, *(_QWORD *)(v9 + 56), v54 - *(_QWORD *)(v9 + 56));
      v56 = v54 + v50;
      v57 = *(_QWORD *)(v9 + 32) - v56;
    }
    LfsClearLogFile(v9, v56, v57);
    if ( qword_140098CF8 && (int)qword_140098CF8(*(_QWORD *)(v9 + 24)) < 0 )
    {
      ++*(_DWORD *)(v9 + 364);
    }
  }
  v7 = a1;
LABEL_119:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  LfsReleaseLch(v7);
}
