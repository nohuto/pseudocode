/*
 * XREFs of NtfsQueryNameInfo @ 0x1401235B0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x140031F40 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     TxfReferenceTxfVscbForDefaultReader @ 0x140122040 (TxfReferenceTxfVscbForDefaultReader.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x140123130 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall NtfsQueryNameInfo(__int64 a1, void *a2, __int64 a3, char a4, __int64 a5, int *a6, __int64 a7)
{
  __int64 v9; // r10
  _UNICODE_STRING *v10; // r14
  char v11; // si
  __int64 v12; // rcx
  const void **v13; // r8
  int v14; // edx
  unsigned int v15; // edx
  void *v16; // rdi
  unsigned int v17; // esi
  int v18; // eax
  unsigned int v19; // r12d
  unsigned int Length; // ebx
  unsigned int v21; // esi
  _WORD *v22; // rcx
  _WORD *v23; // r15
  unsigned int v24; // esi
  unsigned int v25; // edi
  _WORD *v26; // r15
  unsigned int v27; // esi
  unsigned int v28; // eax
  __int16 v29; // ax
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rbx
  __int64 v33; // rsi
  int v34; // eax
  _OWORD *v36; // rsi
  __int64 v37; // rcx
  signed int v38; // eax
  unsigned int v39; // ebx
  PWCH Buffer; // rcx
  __int64 v41; // r14
  _QWORD *v42; // rbx
  _QWORD *v43; // rcx
  _QWORD *v44; // rbx
  __int64 v45; // rcx
  char v46; // dl
  __int64 v47; // rax
  void *v48; // r8
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rsi
  __int64 v52; // rbx
  unsigned __int16 v53; // ax
  __int64 v54; // rdi
  unsigned int v55; // [rsp+60h] [rbp-128h]
  char v56; // [rsp+80h] [rbp-108h]
  char v57; // [rsp+81h] [rbp-107h]
  char v58[6]; // [rsp+82h] [rbp-106h] BYREF
  __int64 v59; // [rsp+88h] [rbp-100h]
  unsigned int v60; // [rsp+90h] [rbp-F8h]
  PVOID v61; // [rsp+98h] [rbp-F0h]
  const void **v62; // [rsp+A0h] [rbp-E8h]
  void *v63; // [rsp+A8h] [rbp-E0h]
  _WORD *v64; // [rsp+B0h] [rbp-D8h]
  void *v65; // [rsp+B8h] [rbp-D0h]
  _UNICODE_STRING *v66; // [rsp+C0h] [rbp-C8h]
  void *Src[2]; // [rsp+C8h] [rbp-C0h]
  _UNICODE_STRING v68; // [rsp+D8h] [rbp-B0h] BYREF
  _OWORD v69[4]; // [rsp+F0h] [rbp-98h] BYREF
  int v70; // [rsp+130h] [rbp-58h]

  v65 = a2;
  v9 = a1;
  v59 = a1;
  *(_QWORD *)&v68.Length = 0LL;
  v10 = 0LL;
  v66 = 0LL;
  v62 = 0LL;
  *(_OWORD *)Src = 0LL;
  v56 = 0;
  v57 = 0;
  v61 = 0LL;
  v63 = 0LL;
  v11 = 0;
  v58[0] = 0;
  if ( *(_DWORD *)(a3 + 256) < 0x10u || (*(_DWORD *)(a3 + 512) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0xF1255u);
      v9 = v59;
    }
    NtfsRaiseStatusInternal(v9, 3221225763LL, 0LL, 0LL, 987733LL);
  }
  v68.Buffer = 0LL;
  *(_DWORD *)a5 = 0;
  *(_WORD *)(a5 + 4) = 0;
  *a6 -= 4;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 328LL);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    v46 = 1;
    v56 = 1;
    if ( a7 )
    {
      v47 = *(_QWORD *)(a7 + 80);
      if ( v47 && *(_DWORD *)(v47 + 36)
        || *(int *)(a7 + 4) >= 0
        && (!v47 || !*(_QWORD *)(v47 + 56))
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 328LL) + 4LL) & 0x200000) != 0 )
      {
        v57 = 1;
      }
      if ( (*(_DWORD *)(a7 + 8) & 0x20) != 0 )
      {
        v50 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 328LL) + 24LL);
        if ( !v50 || (*(_DWORD *)(v50 + 16) & 2) != 0 )
        {
          if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(a3 + 192) + 2160LL)) )
            NtfsRaiseStatusInternal(v59, 3221225688LL, 0LL, 0LL, 987809LL);
          v11 = 1;
          v46 = 1;
        }
      }
    }
    else
    {
      v48 = 0LL;
      v61 = 0LL;
      v63 = 0LL;
      v49 = *(_QWORD *)(a3 + 528);
      if ( v49 )
      {
        v48 = (void *)TxfReferenceTxfVscbForDefaultReader(v49, (__int64)v65, 0LL);
        v61 = v48;
        v63 = v48;
        v46 = 1;
      }
      if ( v48 )
      {
        TxfDereferenceTxfVscb(v48);
        v46 = 0;
        v56 = 0;
        v57 = 1;
        v61 = 0LL;
        v63 = 0LL;
      }
    }
    if ( v46 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 328LL) + 136LL));
      v56 = 0;
    }
    v9 = v59;
  }
  if ( !a4 && a7 && !v11 && ((*(_DWORD *)(a7 + 4) & 8) == 0 || (*(_DWORD *)(a7 + 8) & 8) != 0) )
  {
    v10 = (_UNICODE_STRING *)(a7 + 16);
    v66 = (_UNICODE_STRING *)(a7 + 16);
  }
  if ( !v10 )
  {
    v36 = 0LL;
    memset(v69, 0, sizeof(v69));
    v70 = 0;
    if ( a7 )
    {
      if ( (*(_DWORD *)(a7 + 4) & 0x80u) != 0 )
      {
        if ( (!v9 || (*(_DWORD *)(v9 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v51 = *(_QWORD *)(a3 + 192);
          v52 = *(_QWORD *)(v51 + 248);
          v53 = *(_WORD *)(v52 + 6);
          if ( v53 > 0x40u || (v53 & 1) != 0 )
            v53 = 0;
          v55 = *(unsigned __int16 *)(a3 + 264) >> 1;
          McTemplateU0ppwwpipdwd_EtwWriteTransfer(
            v55,
            &fileinfo_c4854,
            KeGetCurrentThread(),
            v51,
            *(unsigned __int16 *)(v51 + 7872) >> 1,
            *(_QWORD *)(v51 + 7880),
            v53 >> 1,
            v52 + 32,
            *(_QWORD *)(a3 + 184),
            *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            a3,
            *(_DWORD *)(a3 + 256),
            v55,
            *(_QWORD *)(a3 + 272),
            *(_DWORD *)(a7 + 4));
          v9 = v59;
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v9, 0xC0000022, 0xF1307u);
          v9 = v59;
        }
        NtfsRaiseStatusInternal(v9, 3221225506LL, 0LL, 0LL, 987911LL);
      }
      v37 = *(_QWORD *)(a7 + 72);
      if ( !v37 || (*(_DWORD *)(v37 + 4) & 2) != 0 )
      {
        if ( (*(_DWORD *)(a7 + 8) & 8) != 0 )
        {
          v45 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 320LL);
          if ( v45 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v45 + 132), 4, 4) == 2 )
            {
              *(_QWORD *)&v69[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 320LL) + 80LL)
                                                         + 184LL)
                                             + 8LL);
              LOBYTE(v70) = 1;
              v36 = v69;
            }
          }
        }
      }
      else
      {
        v36 = *(_OWORD **)(v37 + 192);
      }
    }
    if ( !v36 )
    {
      if ( a4 && a7 && (*(_DWORD *)(a7 + 4) & 8) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v9, 0xC000000D, 0xF134Au);
          v9 = v59;
        }
        NtfsRaiseStatusInternal(v9, 3221225485LL, 0LL, 0LL, 987978LL);
      }
      v41 = *(_QWORD *)(a3 + 184);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v41 + 104) + 8LL));
      v42 = 0LL;
      v43 = (_QWORD *)(v41 + 48);
      if ( (_QWORD *)*v43 != v43 )
      {
        do
        {
          if ( v42 )
          {
            v44 = (_QWORD *)v42[7];
            if ( v44 == v43 )
            {
              v42 = 0LL;
              break;
            }
          }
          else
          {
            v44 = (_QWORD *)*v43;
          }
          v42 = v44 - 7;
        }
        while ( (*((_DWORD *)v42 + 1) & 2) != 0 );
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v41 + 104) + 8LL));
      if ( v42 )
        v36 = (_OWORD *)v42[24];
      v9 = v59;
    }
    v38 = NtfsBuildNormalizedNameWithSystemSpecialCases(v9, a3, &v68, v58, 1u, (__int64)v36);
    v39 = v38;
    if ( v38 < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v38 >= 0xFFFFFFED
        || v38 == -1073741802
        || v38 == -1073741807
        || (unsigned int)(v38 + 2147483643) <= 1
        || v38 == -1073741608 )
      {
        v54 = v59;
      }
      else
      {
        v54 = v59;
        NtfsStatusTraceAndDebugInternal(v59, v38, 0xF136Bu);
      }
      NtfsRaiseStatusInternal(v54, v39, 0LL, 0LL, 988011LL);
    }
    v10 = &v68;
    v66 = &v68;
  }
  *(_DWORD *)a5 = v10->Length;
  if ( !v57 )
    goto LABEL_7;
  v32 = *(_QWORD *)(a3 + 528);
  if ( !v32 || (*(_DWORD *)(v32 + 24) & 0x10) == 0 )
    goto LABEL_7;
  if ( !v56 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v32 + 64) + 136LL), 1u);
  v33 = *(_QWORD *)(v32 + 56);
  v61 = (PVOID)v33;
  while ( v33 )
  {
    if ( !*(_WORD *)(v33 + 304) || (*(_DWORD *)(v33 + 8) & 1) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v33 + 4));
      break;
    }
    v33 = *(_QWORD *)(v33 + 32);
    v61 = (PVOID)v33;
  }
  if ( !v56 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v32 + 64) + 136LL));
  v63 = (void *)v33;
  if ( v33 )
  {
    v34 = *(unsigned __int16 *)(v33 + 136);
    if ( (_WORD)v34 )
    {
      *(_DWORD *)a5 += v34 + 2;
      v13 = (const void **)(v33 + 136);
      v62 = (const void **)(v33 + 136);
      goto LABEL_9;
    }
  }
  else
  {
LABEL_7:
    v13 = (const void **)(a3 + 264);
    v14 = *(unsigned __int16 *)(a3 + 264);
    if ( (_WORD)v14 )
    {
      if ( *(_DWORD *)(a3 + 256) != 160 || v14 != 8 )
      {
        *(_DWORD *)a5 += v14 + 2;
        v62 = (const void **)(a3 + 264);
        goto LABEL_9;
      }
      if ( **(_QWORD **)(a3 + 272) != 0x30003300490024LL )
      {
        *(_DWORD *)a5 += 10;
        v62 = (const void **)(a3 + 264);
        goto LABEL_9;
      }
    }
  }
  v13 = v62;
LABEL_9:
  v15 = *(_DWORD *)(a3 + 256);
  if ( v15 == 128
    || v15 == 160 && ((v29 = *(_WORD *)(a3 + 264)) == 0 || v29 == 8 && **(_QWORD **)(a3 + 272) == 0x30003300490024LL) )
  {
    v16 = Src[1];
    v65 = Src[1];
    LODWORD(v59) = LOWORD(Src[0]);
  }
  else
  {
    v16 = (void *)(160LL * ((v15 >> 4) - 1) + *(_QWORD *)(*(_QWORD *)(a3 + 192) + 4704LL));
    v65 = v16;
    v30 = -1LL;
    do
      ++v30;
    while ( *((_WORD *)v16 + v30) );
    LODWORD(v59) = (unsigned __int16)(2 * v30);
    LOWORD(Src[0]) = 2 * v30;
    WORD1(Src[0]) = 2 * v30;
    Src[1] = v16;
    v31 = v59 + *(_DWORD *)a5 + 2;
    *(_DWORD *)a5 = v31;
    if ( !v13 )
      *(_DWORD *)a5 = v31 + 2;
  }
  v17 = *(_DWORD *)a5;
  v18 = *a6;
  if ( (unsigned int)*a6 < *(_DWORD *)a5 )
  {
    v19 = -2147483643;
    v18 = *a6;
    v17 = *a6 & 0xFFFFFFFE;
  }
  else
  {
    v19 = 0;
  }
  *a6 = v18 - v17;
  Length = v17;
  if ( v10->Length <= v17 )
    Length = v10->Length;
  v60 = Length;
  if ( Length )
    memmove((void *)(a5 + 4), v10->Buffer, Length);
  v21 = v17 - Length;
  v60 = v21;
  if ( v21 )
  {
    v64 = 0LL;
    v22 = (_WORD *)(a5 + 4 + v10->Length);
    *v22 = 58;
    v23 = v22 + 1;
    v64 = v22 + 1;
    v24 = v21 - 2;
    v60 = v24;
    if ( v62 && v24 )
    {
      v25 = *(unsigned __int16 *)v62;
      if ( v24 < v25 )
        v25 = v24;
      memmove(v22 + 1, v62[1], v25);
      v24 -= v25;
      v60 = v24;
      v23 += (unsigned __int64)v25 >> 1;
      v64 = v23;
      v16 = v65;
    }
    if ( v16 && v24 )
    {
      *v23 = 58;
      v26 = v23 + 1;
      v64 = v26;
      v27 = v24 - 2;
      v60 = v27;
      v28 = (unsigned __int16)v59;
      if ( v27 < (unsigned __int16)v59 )
        v28 = v27;
      memmove(v26, v16, v28);
    }
  }
  if ( v61 )
    TxfDereferenceTxfVscb(v61);
  if ( v58[0] )
  {
    Buffer = v10->Buffer;
    if ( Buffer )
      ExFreePoolWithTag(Buffer, 0);
  }
  return v19;
}
