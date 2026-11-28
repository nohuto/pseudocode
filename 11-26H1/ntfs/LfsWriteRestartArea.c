/*
 * XREFs of LfsWriteRestartArea @ 0x1401BA498
 * Callers:
 *     LfsWrite @ 0x1401B8BC0 (LfsWrite.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020150 (LfsReleaseLch.c)
 *     LfsFlushLfcbPriv @ 0x14002317C (LfsFlushLfcbPriv.c)
 *     LfsFlushHeadOfTheLog @ 0x140025670 (LfsFlushHeadOfTheLog.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     LfsIncrementFailedFlushCount @ 0x140117A2C (LfsIncrementFailedFlushCount.c)
 *     LfsPinOrMapData @ 0x1401B8108 (LfsPinOrMapData.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1401B9090 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsWriteLfsRestart @ 0x1401BAFAC (LfsWriteLfsRestart.c)
 *     LfsSetBaseLsnPriv @ 0x1401BB22C (LfsSetBaseLsnPriv.c)
 *     LfsClearLogFile @ 0x1401FAAC0 (LfsClearLogFile.c)
 *     LfsDeallocateLbcb @ 0x14022DB1C (LfsDeallocateLbcb.c)
 *     LfsFlushLogPages @ 0x14026A950 (LfsFlushLogPages.c)
 */

void __fastcall LfsWriteRestartArea(__int64 a1, unsigned int a2, __int64 a3, int a4, unsigned __int64 *a5)
{
  int v5; // r12d
  __int64 v7; // r14
  int v8; // esi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int16 v11; // ax
  __int64 v12; // rdi
  unsigned __int64 *v13; // r13
  __int64 v14; // rdx
  __int64 v15; // rax
  bool v16; // dl
  int v17; // edx
  __int64 v18; // rdx
  LARGE_INTEGER *v19; // r14
  NTSTATUS v20; // r15d
  _QWORD *v21; // rdi
  _QWORD *v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // r9
  LARGE_INTEGER v25; // rdi
  unsigned int v26; // eax
  unsigned int v27; // ecx
  int v28; // eax
  char *v29; // r12
  int v30; // r15d
  unsigned int v31; // r13d
  char *v32; // rcx
  unsigned __int16 i; // dx
  unsigned int v34; // edx
  unsigned int v35; // ecx
  int v36; // r8d
  __int64 v37; // rdx
  _QWORD *v38; // rcx
  int v39; // esi
  unsigned int v40; // edx
  __int64 v41; // r8
  __int64 v42; // rdx
  size_t v43; // r8
  size_t v44; // r8
  LARGE_INTEGER *v45; // rdi
  LARGE_INTEGER *v46; // rdx
  char *v47; // rcx
  LARGE_INTEGER v48; // rdx
  __int64 v49; // rax
  bool v50; // dl
  __int64 v51; // rdx
  __int64 v52; // rdx
  unsigned int v53; // esi
  unsigned __int64 v54; // rdi
  unsigned __int64 v55; // rdx
  unsigned __int64 v56; // r8
  unsigned __int64 v57; // rdi
  __int64 v58; // rcx
  unsigned __int64 v59; // rdx
  unsigned __int64 v60; // r8
  __int64 v61; // [rsp+20h] [rbp-E8h]
  int v62; // [rsp+64h] [rbp-A4h] BYREF
  NTSTATUS v63; // [rsp+68h] [rbp-A0h] BYREF
  void *Src; // [rsp+70h] [rbp-98h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-90h] BYREF
  LARGE_INTEGER v66; // [rsp+80h] [rbp-88h]
  unsigned int v67; // [rsp+88h] [rbp-80h]
  LARGE_INTEGER v68; // [rsp+90h] [rbp-78h] BYREF
  __int64 v69; // [rsp+98h] [rbp-70h]
  char *v70; // [rsp+A0h] [rbp-68h]
  char *v71; // [rsp+A8h] [rbp-60h]
  __int64 v72; // [rsp+B0h] [rbp-58h]
  __int128 v73; // [rsp+B8h] [rbp-50h] BYREF
  int v76; // [rsp+128h] [rbp+20h] BYREF

  v5 = a4;
  v62 = a4;
  v7 = a1;
  v73 = 0LL;
  Bcb = 0LL;
  v8 = a4 & 1;
  v72 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v9 = *(_QWORD *)(v7 + 24);
  if ( (*(_DWORD *)(v9 + 428) & 0x4000000) != 0 && (v5 & 6) != 0 )
  {
    v5 &= 0xFFFFFFF9;
    v62 = v5;
  }
  v10 = *(_QWORD *)(v9 + 200);
  if ( *(_WORD *)(v7 + 34) >= *(_WORD *)(v10 + 8)
    || *(_WORD *)(v7 + 32) != *(_WORD *)(*(unsigned int *)(v7 + 48) + *(_QWORD *)(v9 + 208) + 20LL) )
  {
    ExRaiseStatus(-1073741790);
  }
  v11 = *(_WORD *)(v10 + 14);
  if ( (v11 & 2) == 0 || v8 )
    goto LABEL_7;
  *(_WORD *)(v10 + 14) = v11 & 0xFFFD;
  if ( LfsForceUpgrade
    && (*(_DWORD *)(v9 + 428) & 0x20000) == 0
    && (*(_DWORD *)(v9 + 428) & 0x10000) != 0
    && *(_WORD *)(v9 + 422) == 1
    && *(_WORD *)(v9 + 424) == 1 )
  {
    *(_DWORD *)(v9 + 422) = 2;
    if ( (*(_DWORD *)(v9 + 428) & 2) != 0 )
      *(_DWORD *)(v9 + 192) = 16 * *(_DWORD *)(v9 + 40);
    if ( *(_QWORD *)(v9 + 64) != *(_QWORD *)(v9 + 56) )
      goto LABEL_28;
    v15 = *(_QWORD *)(v9 + 144);
    v16 = v15 == v9 + 144;
    _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
    if ( v15 != v9 + 144 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v9 + 144) + 16LL) + *(unsigned int *)(*(_QWORD *)(v9 + 144) + 24LL) == *(_QWORD *)(v9 + 32) )
      {
LABEL_27:
        *(_QWORD *)(v9 + 64) = (unsigned int)(34 * *(_DWORD *)(v9 + 40));
LABEL_28:
        v17 = *(_DWORD *)(v9 + 40);
        *(_QWORD *)(v9 + 56) = (unsigned int)(34 * v17);
        if ( *(_QWORD *)(v9 + 160) == 3 * v17 )
          *(_QWORD *)(v9 + 160) = (unsigned int)(18 * v17);
        goto LABEL_30;
      }
      v16 = 0;
    }
    if ( !v16 )
      goto LABEL_28;
    goto LABEL_27;
  }
LABEL_30:
  LfsWriteLfsRestart(v9, 0LL, 0LL);
  LOBYTE(v18) = 1;
  LfsWriteLfsRestart(v9, v18, 0LL);
  if ( !a3 )
    goto LABEL_119;
LABEL_7:
  v12 = *(_QWORD *)(v9 + 208) + *(unsigned int *)(v7 + 48);
  v13 = a5;
  if ( *a5 )
    LfsSetBaseLsnPriv(v9, *(_QWORD *)(v9 + 208) + *(unsigned int *)(v7 + 48), *a5);
  *(_QWORD *)&v73 = a3;
  DWORD2(v73) = a2;
  LfsWriteLogRecordIntoLogPage(v9, v7, 1, (char **)&v73, 2, 0LL, LfsZeroLsn, LfsZeroLsn, 0, 1u, v13);
  *(_QWORD *)(v12 + 8) = *v13;
  if ( !v8 )
    goto LABEL_10;
  if ( (v5 & 2) == 0 || (*(_DWORD *)(v9 + 428) & 0x80000) != 0 || *(__int16 *)(v9 + 422) < 2 )
  {
    *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
    LfsWriteLfsRestart(v9, 0LL, 0LL);
LABEL_10:
    LOBYTE(v14) = 1;
    LfsWriteLfsRestart(v9, v14, 0LL);
    goto LABEL_119;
  }
  v19 = 0LL;
  v66.QuadPart = 0LL;
  v69 = 0LL;
  v20 = 0;
  v63 = 0;
  v68.QuadPart = 0LL;
  v21 = (_QWORD *)(v9 + 128);
  v22 = *(_QWORD **)(v9 + 128);
  v23 = (__int64)(v22 - 1);
  v69 = (__int64)(v22 - 1);
  if ( v22 == (_QWORD *)(v9 + 128) )
    goto LABEL_62;
  if ( *(_QWORD *)(v23 + 96) > *(_QWORD *)(v9 + 280) )
  {
    *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
    LfsWriteLfsRestart(v9, 1LL, 0LL);
    v22 = (_QWORD *)*v21;
    v23 = *v21 - 8LL;
    v69 = v23;
  }
  if ( v22 == v21
    || (v24 = *(unsigned int *)(v23 + 52),
        v25.QuadPart = v24 + *(_QWORD *)(v23 + 40),
        v25.QuadPart != *(_QWORD *)(v9 + 176))
    || (v26 = *(_DWORD *)(v23 + 64), v26 <= (unsigned int)v24) )
  {
LABEL_62:
    v39 = 0;
    Src = 0LL;
    LOBYTE(v76) = 0;
    v62 = 0;
    v25 = *(LARGE_INTEGER *)(v9 + 64);
    if ( (*(_DWORD *)(v9 + 428) & 0x10) == 0 )
    {
      if ( v25.QuadPart == *(_QWORD *)(v9 + 56) )
        v25 = *(LARGE_INTEGER *)(v9 + 32);
      v25.QuadPart -= *(unsigned int *)(v9 + 40);
    }
    v66 = v25;
    v40 = *(_DWORD *)(v9 + 188);
    if ( (*(_DWORD *)(v9 + 428) & 0x10) != 0
      && (v41 = *(unsigned int *)(v9 + 40), v40 + *(_QWORD *)(v9 + 176) == v25.QuadPart + v41) )
    {
      v19 = (LARGE_INTEGER *)(v40 + *(_QWORD *)(v9 + 528));
      LOBYTE(v61) = 0;
      LfsPinOrMapData(v9, v25, v41, 1, v61, 1, &v76, &Src, &Bcb, &v62);
      memmove(Src, v19, *(unsigned int *)(v9 + 40));
      if ( *(__int16 *)(v9 + 422) < 2 )
        *((_QWORD *)Src + 1) = 0LL;
      else
        *((_DWORD *)Src + 15) = 0;
      *((_WORD *)Src + 11) = 1;
      *((_WORD *)Src + 10) = 1;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsFlushLogPages)(
        v9,
        v42,
        (LARGE_INTEGER)v25.QuadPart,
        *(unsigned int *)(v9 + 40),
        &Bcb);
      if ( qword_140098CF8 && (int)qword_140098CF8(*(_QWORD *)(v9 + 24)) < 0 )
        ++*(_DWORD *)(v9 + 364);
    }
    else
    {
      LOBYTE(v61) = 0;
      v39 = LfsPinOrMapData(v9, v25, *(_DWORD *)(v9 + 40), 1, v61, 1, &v76, &Src, &Bcb, &v62);
      if ( v39 >= 0 )
      {
        v43 = *(unsigned int *)(v9 + 40);
        v19 = (LARGE_INTEGER *)(v43 + *(_QWORD *)(v9 + 528));
        memmove(v19, Src, v43);
        if ( *(__int16 *)(v9 + 422) < 2 )
          v19[1] = v25;
        else
          v19[7].HighPart = v25.LowPart;
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  else
  {
    v70 = 0LL;
    v71 = 0LL;
    v27 = -*(_DWORD *)(v9 + 40) & (v26 - v24 + *(_DWORD *)(v9 + 40) - 1);
    v28 = v27 / *(_DWORD *)(v9 + 40);
    v76 = v28;
    v19 = (LARGE_INTEGER *)(*(_QWORD *)(v9 + 528) + v27);
    v29 = (char *)(v24 + *(_QWORD *)(v23 + 72));
    v71 = v29;
    v66 = v25;
    while ( 1 )
    {
      v30 = (unsigned __int16)v28 - 1;
      if ( v30 < 1 )
        LOWORD(v30) = 1;
      v31 = *(_DWORD *)(v9 + 40) * (unsigned __int16)v30;
      v32 = v29;
      v70 = v29;
      for ( i = 1; i <= (unsigned __int16)v30; ++i )
      {
        *((_WORD *)v32 + 11) = i;
        *((_WORD *)v32 + 10) = v30;
        v32 += *(unsigned int *)(v9 + 40);
        v70 = v32;
      }
      v34 = v31 + *(_DWORD *)(v23 + 52);
      *(_DWORD *)(v23 + 52) = v34;
      v35 = *(_DWORD *)(v23 + 64);
      if ( v34 >= v35 )
      {
        v36 = *(_DWORD *)(v9 + 40);
        if ( v36 - (v35 & (v36 - 1)) >= *(unsigned __int16 *)(v9 + 96) )
          *(_DWORD *)(v23 + 52) = v34 - v36;
      }
      MmSetAddressRangeModified(v29, v31);
      LfsFlushLfcbPriv(v9, v25, v31, LfsZeroLsn, 1, 1, 1, 0LL, &v63, &v68);
      if ( (unsigned __int16)v30 >= (unsigned __int16)v76 )
        break;
      v25.QuadPart += v31;
      v66 = v25;
      v29 += v31;
      v71 = v29;
      LOWORD(v28) = 1;
      v76 = 1;
    }
    if ( (*(_DWORD *)(v23 + 108) & 2) == 0 && *(_DWORD *)(v23 + 52) == *(_DWORD *)(v23 + 48) )
    {
      v37 = *(_QWORD *)(v23 + 8);
      v38 = *(_QWORD **)(v23 + 16);
      if ( *(_QWORD *)(v37 + 8) != v23 + 8 || *v38 != v23 + 8 )
        __fastfail(3u);
      *v38 = v37;
      *(_QWORD *)(v37 + 8) = v38;
      LfsDeallocateLbcb(v9, v23);
    }
    if ( qword_140098CF8 && (int)qword_140098CF8(*(_QWORD *)(v9 + 24)) < 0 )
      ++*(_DWORD *)(v9 + 364);
    v39 = 0;
    v20 = v63;
    LOBYTE(v5) = v62;
    v13 = a5;
  }
  *(_QWORD *)(v9 + 176) = 0LL;
  *(_QWORD *)(v9 + 184) = 0LL;
  if ( v39 >= 0 )
  {
    if ( *(__int16 *)(v9 + 422) < 2 )
      v19[1].QuadPart = 0LL;
    else
      v19[7].HighPart = 0;
    v19[2].HighPart = 65537;
    v19[1] = v25;
    v44 = *(unsigned int *)(v9 + 40);
    v45 = (LARGE_INTEGER *)(v44 + *(_QWORD *)(v9 + 528));
    v46 = v19;
    if ( v19 == v45 )
    {
      v47 = (char *)v45 + v44;
    }
    else
    {
      memmove((void *)(v44 + *(_QWORD *)(v9 + 528)), v19, v44);
      v44 = *(unsigned int *)(v9 + 40);
      v47 = (char *)v45 + v44;
      if ( v19 == (LARGE_INTEGER *)((char *)v45 + v44) )
        goto LABEL_89;
      v46 = v19;
    }
    memmove(v47, v46, v44);
LABEL_89:
    IoBuildPartialMdl(*(PMDL *)(v9 + 512), *(PMDL *)(v9 + 520), v45, 2 * *(_DWORD *)(v9 + 40));
    v48.QuadPart = (unsigned int)(2 * *(_DWORD *)(v9 + 40));
    v66 = v48;
    if ( (*(_DWORD *)(v9 + 428) & 0x4000000) == 0 )
    {
      LfsFlushHeadOfTheLog(v9, v48, &v63, &v68);
      v20 = v63;
    }
  }
  if ( v20 < 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
    *(LARGE_INTEGER *)(*(_QWORD *)(v9 + 200) + 48LL) = v68;
    *(_DWORD *)(*(_QWORD *)(v9 + 200) + 44LL) = v20;
    *(_QWORD *)(*(_QWORD *)(v9 + 200) + 56LL) = *(_QWORD *)(v9 + 280);
    LfsIncrementFailedFlushCount(v9, v20);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v9 + 592))(*(_QWORD *)(v9 + 584), 1LL, (unsigned int)v20);
  }
  *(_DWORD *)(v9 + 422) = 65537;
  *(_DWORD *)(v9 + 192) = *(_DWORD *)(v9 + 40);
  if ( *(_QWORD *)(v9 + 64) != *(_QWORD *)(v9 + 56) )
    goto LABEL_99;
  v49 = *(_QWORD *)(v9 + 144);
  v50 = v49 == v9 + 144;
  _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
  if ( v49 != v9 + 144 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v9 + 144) + 16LL) + *(unsigned int *)(*(_QWORD *)(v9 + 144) + 24LL) == *(_QWORD *)(v9 + 32) )
    {
LABEL_98:
      *(_QWORD *)(v9 + 64) = (unsigned int)(4 * *(_DWORD *)(v9 + 40));
      goto LABEL_99;
    }
    v50 = 0;
  }
  if ( v50 )
    goto LABEL_98;
LABEL_99:
  v51 = *(unsigned int *)(v9 + 40);
  *(_QWORD *)(v9 + 56) = (unsigned int)(4 * v51);
  if ( *(_QWORD *)(v9 + 160) == 18 * (_DWORD)v51 )
    *(_QWORD *)(v9 + 160) = (unsigned int)(3 * v51);
  *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
  LOBYTE(v51) = 1;
  LfsWriteLfsRestart(v9, v51, 0LL);
  LOBYTE(v52) = 1;
  LfsWriteLfsRestart(v9, v52, 0LL);
  if ( (v5 & 4) != 0 )
    *(_DWORD *)(v9 + 428) |= 0x20000u;
  if ( (v5 & 8) != 0 )
  {
    v53 = *(_DWORD *)(v9 + 40);
    v67 = v53;
    if ( qword_140098CF8 && (int)qword_140098CF8(*(_QWORD *)(v9 + 24)) < 0 )
      ++*(_DWORD *)(v9 + 364);
    v54 = *v13 << *(_DWORD *)(v9 + 120) >> ((unsigned __int8)*(_DWORD *)(v9 + 120) - 3);
    v55 = *(unsigned int *)(v9 + 40);
    v56 = ((unsigned int)v54 & ((_DWORD)v55 - 1)) + a2 + 48LL;
    if ( v56 > v55 )
    {
      v53 += v55;
      v67 = v53;
    }
    v57 = -(int)v55 & v54;
    if ( v56 > v55 && v57 == *(_QWORD *)(v9 + 32) - v55 )
    {
      v58 = *(_QWORD *)(v9 + 56);
      v59 = v58 + v55;
      v60 = *(_QWORD *)(v9 + 32) - v53 - v58;
    }
    else
    {
      LfsClearLogFile(v9, *(_QWORD *)(v9 + 56), v57 - *(_QWORD *)(v9 + 56));
      v59 = v57 + v53;
      v60 = *(_QWORD *)(v9 + 32) - v59;
    }
    LfsClearLogFile(v9, v59, v60);
    if ( qword_140098CF8 && (int)qword_140098CF8(*(_QWORD *)(v9 + 24)) < 0 )
      ++*(_DWORD *)(v9 + 364);
  }
  v7 = a1;
LABEL_119:
  if ( Bcb )
    CcUnpinData(Bcb);
  LfsReleaseLch(v7);
}
