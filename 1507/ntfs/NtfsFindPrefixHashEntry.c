/*
 * XREFs of NtfsFindPrefixHashEntry @ 0x1C00D0560
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00CF870 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsFindExistingLcb @ 0x1C0004D30 (NtfsFindExistingLcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseHashBucket @ 0x1C001EEBC (NtfsReleaseHashBucket.c)
 *     WPP_SF_ @ 0x1C0024644 (WPP_SF_.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qZ @ 0x1C0038BB4 (WPP_SF_qZ.c)
 *     WPP_SF_qqZZ @ 0x1C0039288 (WPP_SF_qqZZ.c)
 */

__int64 __fastcall NtfsFindPrefixHashEntry(__int64 a1, int *a2, __int64 a3, char a4, __int64 a5, unsigned __int16 *a6)
{
  __int64 Flink; // r14
  struct _FAST_MUTEX *v7; // rbx
  int *v8; // rsi
  unsigned __int16 *v9; // r12
  int v10; // eax
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // r10
  int v13; // r9d
  unsigned __int16 v14; // ax
  int v15; // eax
  __int64 *v16; // rdi
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // edx
  unsigned __int16 Length; // r13
  __int64 v21; // r15
  int v22; // r8d
  unsigned int v23; // edx
  unsigned int v24; // ecx
  int v25; // r13d
  __int64 v26; // rsi
  unsigned int v27; // esi
  unsigned int v28; // r14d
  __int64 v29; // rdi
  unsigned __int16 *v30; // r15
  unsigned __int16 *i; // rcx
  int *v32; // r14
  unsigned __int16 *v33; // r8
  int v34; // r9d
  int v35; // r15d
  int v36; // eax
  int v37; // ecx
  unsigned int v38; // edx
  __int64 *v39; // rsi
  unsigned __int16 v40; // r12
  __int64 v41; // rax
  int v42; // r8d
  unsigned int v43; // edx
  unsigned int v44; // ecx
  __int64 v45; // r13
  unsigned __int16 v46; // dx
  __int64 v47; // r14
  USHORT v48; // ax
  USHORT v49; // r15
  int v50; // r8d
  WCHAR *v51; // rdx
  __int64 ExistingLcb; // rdi
  size_t v53; // rdx
  int v54; // edi
  int v55; // edx
  char v56; // di
  __int64 v58; // r15
  unsigned __int16 v59; // dx
  __int64 v60; // rsi
  USHORT v61; // ax
  USHORT v62; // r14
  int v63; // r8d
  int v64; // r14d
  WCHAR *v65; // r12
  WCHAR *v66; // rdx
  int v67; // eax
  __int64 v68; // rsi
  __int64 v69; // r14
  char v70; // r15
  struct _FAST_MUTEX *v71; // rbx
  __int64 v72; // rcx
  __int16 *v73; // r8
  int v74; // r9d
  __int16 *v75; // r8
  int v76; // r9d
  _WORD *v77; // rdx
  _WORD *v78; // rdx
  __int64 v79; // rax
  __int16 v80; // [rsp+40h] [rbp-C8h] BYREF
  __int16 v81; // [rsp+42h] [rbp-C6h] BYREF
  unsigned int v82; // [rsp+44h] [rbp-C4h]
  __int64 v83; // [rsp+48h] [rbp-C0h]
  unsigned int v84; // [rsp+50h] [rbp-B8h]
  unsigned int v85; // [rsp+54h] [rbp-B4h]
  int v86; // [rsp+58h] [rbp-B0h]
  UNICODE_STRING v87; // [rsp+60h] [rbp-A8h] BYREF
  UNICODE_STRING v88; // [rsp+70h] [rbp-98h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+80h] [rbp-88h] BYREF
  __int64 v90; // [rsp+90h] [rbp-78h]
  UNICODE_STRING ConstantNameB; // [rsp+98h] [rbp-70h] BYREF
  __int64 v92; // [rsp+A8h] [rbp-60h]
  const void *v93; // [rsp+B0h] [rbp-58h] BYREF
  void *v94; // [rsp+B8h] [rbp-50h]
  struct _FAST_MUTEX *v95; // [rsp+C0h] [rbp-48h]
  __int64 v98; // [rsp+120h] [rbp+18h]

  v98 = a3;
  Flink = a3;
  v7 = *(struct _FAST_MUTEX **)(a1 + 64);
  v95 = v7;
  v92 = a3;
  v83 = 0LL;
  v80 = 92;
  v90 = 0LL;
  if ( !a3 )
  {
    Flink = (__int64)v7->Event.Header.WaitListHead.Flink;
    v98 = Flink;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
  {
    v8 = a2;
    v9 = a6;
  }
  else
  {
    v9 = a6;
    v8 = a2;
    if ( (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      WPP_SF_qqZZ(*((_QWORD *)WPP_GLOBAL_Control + 3), a1, a3, a2, Flink, Flink + 632, a6);
  }
  v10 = *(_DWORD *)(Flink + 648);
  *(_DWORD *)(a5 + 88) = v10;
  *(_DWORD *)(a5 + 96) = v10;
  if ( (_LIST_ENTRY *)Flink != v7->Event.Header.WaitListHead.Flink )
  {
    v73 = &v80;
    v74 = v10;
    while ( v73 < &v81 )
      v74 = *((unsigned __int16 *)v7[14].Owner + (unsigned __int16)*v73++) + 37 * v74;
    *(_DWORD *)(a5 + 88) = v74;
  }
  v11 = (unsigned __int16 *)*((_QWORD *)v9 + 1);
  v12 = (unsigned __int16 *)((char *)v11 + *v9);
  v13 = *(_DWORD *)(a5 + 88);
  while ( v11 < v12 )
    v13 = *((unsigned __int16 *)v7[14].Owner + *v11++) + 37 * v13;
  *(_DWORD *)(a5 + 88) = (int)abs32(314159269 * v13) % 1000000007;
  ExAcquirePushLockSharedEx(v8 + 4, 0LL);
  v14 = *(_WORD *)(Flink + 632);
  if ( !v14 )
  {
    ExReleasePushLockEx(v8 + 4, 0LL);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_40cbbe6e151cf71f8958572582594fb1_Traceguids);
    }
    return 0LL;
  }
  *(_DWORD *)(a5 + 100) = v14;
  *(_DWORD *)(a5 + 92) = v14;
  v15 = v14 + *v9;
  *(_DWORD *)(a5 + 92) = v15;
  if ( (_LIST_ENTRY *)Flink != v7->Event.Header.WaitListHead.Flink )
    *(_DWORD *)(a5 + 92) = v15 + 2;
  v16 = 0LL;
  v17 = *v8;
  v18 = *(_DWORD *)(a5 + 88);
  v19 = v18 & (*v8 - 1);
  v85 = v19;
  if ( v19 < v8[1] )
  {
    v19 = v18 & (2 * v17 - 1);
    v85 = v19;
  }
  v84 = v19 >> 10;
  v82 = v19 & 0x3FF;
  ExAcquirePushLockSharedEx(*(_QWORD *)&v8[2 * (v19 >> 10) + 6] + 16LL * (v19 & 0x3FF) + 8, 0LL);
  Length = v88.Length;
LABEL_16:
  v21 = a5;
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        v22 = *(_DWORD *)(v21 + 88);
        v23 = 0;
        if ( v16 )
        {
          v16 = (__int64 *)*v16;
        }
        else
        {
          v24 = v22 & (*v8 - 1);
          if ( v24 < v8[1] )
            v24 = v22 & (2 * *v8 - 1);
          v16 = *(__int64 **)(*(_QWORD *)&v8[2 * (v24 >> 10) + 6] + 16LL * (v24 & 0x3FF));
        }
        for ( ; v16; v16 = (__int64 *)*v16 )
        {
          ++v23;
          if ( *((_DWORD *)v16 + 4) == v22 )
            break;
        }
        if ( v23 > 5 && !v8[2] && (unsigned int)*v8 < 0x8000 )
          v8[2] = 1;
        if ( !v16 )
        {
          v25 = (int)a2;
          v86 = (int)a2;
          v26 = v83;
          goto LABEL_26;
        }
      }
      while ( *((_DWORD *)v16 + 5) != *(_DWORD *)(v21 + 92) );
      v58 = v16[1];
      v59 = 0;
      v60 = *(_QWORD *)(v58 + 24);
      v61 = *(_WORD *)(v60 + 632);
      if ( !v61 )
        goto LABEL_137;
      if ( Flink != v60 )
      {
        v62 = *(_WORD *)(Flink + 632);
        if ( v62 >= v61 )
          goto LABEL_136;
        if ( v98 != *(_QWORD *)(*(_QWORD *)(v98 + 176) + 32LL) )
        {
          v77 = *(_WORD **)(v60 + 640);
          if ( v77[(unsigned __int64)v62 >> 1] != 92 )
            goto LABEL_136;
          v88.Buffer = *(PWCH *)(v60 + 640);
          Length = v62;
          v88.Length = v62;
          v88.MaximumLength = v62;
          if ( memcmp(*(const void **)(v98 + 640), v77, v62) )
            goto LABEL_136;
          v59 = 2;
        }
        v88.Buffer = (PWCH)(*(_QWORD *)(v60 + 640) + v62 + v59);
        Length = *(_WORD *)(v60 + 632) - v62 - v59;
        v88.Length = Length;
        v88.MaximumLength = Length;
      }
      v63 = *(unsigned __int16 *)(v58 + 64);
      v87.Length = v63;
      v87.MaximumLength = v63;
      v64 = *v9;
      v65 = (WCHAR *)*((_QWORD *)v9 + 1);
      v66 = (WCHAR *)((char *)v65 + v64 - v63);
      v87.Buffer = v66;
      if ( (_WORD)v63 != (_WORD)v64 && *(v66 - 1) != 92 )
      {
        v9 = a6;
LABEL_136:
        Flink = v98;
LABEL_137:
        v8 = a2;
        goto LABEL_16;
      }
      v67 = memcmp(*(const void **)(v58 + 72), v66, (unsigned __int16)v63);
      v21 = a5;
      if ( !v67 )
        break;
      v9 = a6;
      Flink = v98;
      v8 = a2;
    }
    if ( v98 == v60 )
      break;
    if ( Length >= (unsigned __int16)v64 )
    {
      Length = v64;
      v87.Length = v64;
    }
    else
    {
      v87.Length = Length;
    }
    v87.MaximumLength = Length;
    v87.Buffer = v65;
    Flink = v98;
    if ( FsRtlAreNamesEqual(&v88, &v87, 1u, *(PCWCH *)(*(_QWORD *)(v98 + 176) + 792LL)) )
      break;
    Length = v88.Length;
    v9 = a6;
    v8 = a2;
  }
  v26 = v16[1];
  v83 = v26;
  v25 = 0;
  v86 = 0;
  v9 = a6;
  v90 = *((_QWORD *)a6 + 1) + *a6;
  *(_DWORD *)(a5 + 100) = 0;
  *(_DWORD *)(a5 + 92) = 0;
LABEL_26:
  if ( v26 )
  {
    ExistingLcb = v83;
    goto LABEL_63;
  }
  v27 = v84;
  v28 = v82;
  ExReleasePushLockEx(*(_QWORD *)&a2[2 * v84 + 6] + 8LL + 16LL * v82, 0LL);
  v29 = *v9;
  v30 = (unsigned __int16 *)*((_QWORD *)v9 + 1);
  *(_QWORD *)&v87.Length = v30;
  for ( i = &v30[(unsigned __int64)(v29 - 2) >> 1]; ; --i )
  {
    if ( (unsigned __int16)v29 <= 2u )
    {
      v21 = a5;
      *(_DWORD *)(a5 + 100) = 0;
      ExistingLcb = v83;
      goto LABEL_64;
    }
    LOWORD(v29) = v29 - 2;
    if ( *i == 92 )
      break;
  }
  WORD1(v93) = v29;
  v32 = a2;
  ExReleasePushLockEx(a2 + 4, 0LL);
  if ( (_LIST_ENTRY *)v98 != v7->Event.Header.WaitListHead.Flink )
  {
    v75 = &v80;
    v76 = *(_DWORD *)(a5 + 96);
    while ( v75 < &v81 )
      v76 = *((unsigned __int16 *)v7[14].Owner + (unsigned __int16)*v75++) + 37 * v76;
    *(_DWORD *)(a5 + 96) = v76;
    *(_DWORD *)(a5 + 100) += 2;
  }
  v33 = v30;
  *(_QWORD *)&v88.Length = (unsigned __int16)v29;
  v34 = *(_DWORD *)(a5 + 96);
  while ( v33 < (unsigned __int16 *)((char *)v30 + (unsigned __int16)v29) )
    v34 = *((unsigned __int16 *)v7[14].Owner + *v33++) + 37 * v34;
  *(_DWORD *)(a5 + 96) = (int)abs32(314159269 * v34) % 1000000007;
  v35 = (unsigned __int16)v29;
  *(_DWORD *)(a5 + 100) += (unsigned __int16)v29;
  ExAcquirePushLockSharedEx(a2 + 4, 0LL);
  v36 = *a2;
  v37 = *(_DWORD *)(a5 + 96);
  v38 = v37 & (*a2 - 1);
  v85 = v38;
  if ( v38 < a2[1] )
  {
    v38 = v37 & (2 * v36 - 1);
    v85 = v38;
  }
  v84 = v38 >> 10;
  v82 = v38 & 0x3FF;
  ExAcquirePushLockSharedEx(*(_QWORD *)&a2[2 * (v38 >> 10) + 6] + 16LL * (v38 & 0x3FF) + 8, 0LL);
  v39 = 0LL;
  v40 = ConstantNameA.Length;
  while ( 1 )
  {
    v41 = a5;
    v42 = *(_DWORD *)(a5 + 96);
    v43 = 0;
    if ( v39 )
    {
      v39 = (__int64 *)*v39;
    }
    else
    {
      v44 = v42 & (*v32 - 1);
      if ( v44 < v32[1] )
        v44 = v42 & (2 * *v32 - 1);
      v39 = *(__int64 **)(*(_QWORD *)&v32[2 * (v44 >> 10) + 6] + 16LL * (v44 & 0x3FF));
      v41 = a5;
    }
    for ( ; v39; v39 = (__int64 *)*v39 )
    {
      ++v43;
      if ( *((_DWORD *)v39 + 4) == v42 )
        break;
    }
    if ( v43 > 5 && !v32[2] && (unsigned int)*v32 < 0x8000 )
      v32[2] = 1;
    if ( !v39 )
      break;
    if ( *((_DWORD *)v39 + 5) == *(_DWORD *)(v41 + 100) )
    {
      v45 = v39[1];
      v46 = 0;
      v47 = *(_QWORD *)(v45 + 24);
      v48 = *(_WORD *)(v47 + 632);
      if ( !v48 )
        goto LABEL_147;
      if ( v98 != v47 )
      {
        v49 = *(_WORD *)(v98 + 632);
        if ( v49 >= v48 )
          goto LABEL_145;
        if ( v98 != *(_QWORD *)(*(_QWORD *)(v98 + 176) + 32LL) )
        {
          v78 = *(_WORD **)(v47 + 640);
          if ( v78[(unsigned __int64)v49 >> 1] != 92 )
          {
LABEL_145:
            v35 = (unsigned __int16)v29;
            goto LABEL_147;
          }
          ConstantNameA.Buffer = *(PWCH *)(v47 + 640);
          v40 = v49;
          ConstantNameA.Length = v49;
          ConstantNameA.MaximumLength = v49;
          if ( memcmp(*(const void **)(v98 + 640), v78, v49) )
          {
            v35 = (unsigned __int16)v29;
            goto LABEL_147;
          }
          v46 = 2;
        }
        ConstantNameA.Buffer = (PWCH)(*(_QWORD *)(v47 + 640) + v49 + v46);
        v40 = *(_WORD *)(v47 + 632) - v49 - v46;
        ConstantNameA.Length = v40;
        ConstantNameA.MaximumLength = v40;
        v35 = (unsigned __int16)v29;
      }
      v50 = *(unsigned __int16 *)(v45 + 64);
      ConstantNameB.Length = v50;
      ConstantNameB.MaximumLength = v50;
      v51 = (WCHAR *)(*(_QWORD *)&v87.Length + v35 - v50);
      ConstantNameB.Buffer = v51;
      if ( ((_WORD)v50 == (_WORD)v29 || *(v51 - 1) == 92)
        && !memcmp(*(const void **)(v45 + 72), v51, (unsigned __int16)v50) )
      {
        if ( v98 == v47
          || (v40 >= (unsigned __int16)v29 ? (v40 = v29, ConstantNameB.Length = v29) : (ConstantNameB.Length = v40),
              ConstantNameB.MaximumLength = v40,
              ConstantNameB.Buffer = *(PWCH *)&v87.Length,
              FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, 1u, *(PCWCH *)(*(_QWORD *)(v98 + 176) + 792LL))) )
        {
          ExistingLcb = v39[1];
          v83 = ExistingLcb;
          v9 = a6;
          v25 = *a6 - v35 - 2;
          v90 = *(_QWORD *)&v88.Length + 2LL + *((_QWORD *)a6 + 1);
          v21 = a5;
          *(_DWORD *)(a5 + 100) = 0;
          goto LABEL_60;
        }
        v40 = ConstantNameA.Length;
      }
LABEL_147:
      v32 = a2;
    }
  }
  v25 = v86;
  v9 = a6;
  v21 = a5;
  ExistingLcb = v83;
LABEL_60:
  if ( ExistingLcb )
  {
LABEL_63:
    v28 = v82;
    v27 = v84;
  }
  else
  {
    v27 = v84;
    v28 = v82;
    ExReleasePushLockEx(*(_QWORD *)&a2[2 * v84 + 6] + 8LL + 16LL * v82, 0LL);
  }
LABEL_64:
  if ( ExistingLcb )
  {
    v53 = *(unsigned __int16 *)(ExistingLcb + 104);
    v54 = v53 + v25;
    if ( v25 )
      v54 += 2;
    v94 = (void *)(*((_QWORD *)v9 + 1) + (unsigned int)*v9 - v54);
    LOWORD(v93) = v53;
    WORD1(v93) = v53;
    memmove(v94, *(const void **)(v83 + 112), v53);
    v55 = *v9;
    if ( v54 != v55 )
      memmove(
        *((void **)v9 + 1),
        (const void *)(*(_QWORD *)(*(_QWORD *)(v83 + 24) + 640LL)
                     + (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v83 + 24) + 632LL)
                     - (v55
                      - v54
                      - 2)),
        (unsigned int)(v55 - v54 - 2));
    if ( a4 == 1 && v25 && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL) + 2LL) & 4) == 0 )
    {
      v56 = 16;
    }
    else
    {
      v56 = 0;
      *(_DWORD *)(v21 + 160) &= ~0x400u;
    }
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v83 + 40), 0LL, v56 | 2u) )
    {
      ExReleasePushLockEx(*(_QWORD *)&a2[2 * v27 + 6] + 16LL * v28 + 8, 0LL);
      ExReleasePushLockEx(a2 + 4, 0LL);
      if ( v92 )
        NtfsReleaseFcb(a1, *(_QWORD *)(v92 + 168));
      ExistingLcb = v83;
      *(_QWORD *)(v21 + 112) = *(_QWORD *)(v83 + 40);
    }
    else
    {
      v68 = *(_QWORD *)(v83 + 40);
      v69 = *(_QWORD *)(*(_QWORD *)(v83 + 24) + 168LL);
      v70 = *(_BYTE *)(*(_QWORD *)(v83 + 208) + 65LL);
      v71 = v7 + 11;
      KeAcquireGuardedMutex(v71);
      ++*(_DWORD *)(v68 + 28);
      ++*(_DWORD *)(v69 + 28);
      KeReleaseGuardedMutex(v71);
      if ( v92 )
      {
        NtfsReleaseFcb(a1, *(_QWORD *)(v92 + 168));
        *(_QWORD *)(a5 + 112) = 0LL;
      }
      NtfsReleaseHashBucket((__int64)a2, v85);
      ExReleasePushLockEx(a2 + 4, 0LL);
      NtfsAcquireFcbWithPaging(a1, v68, 0LL, v56);
      *(_QWORD *)(a5 + 112) = v68;
      ExistingLcb = NtfsFindExistingLcb(v72, v69, v68, &v93, v70, 0);
      KeAcquireGuardedMutex(v71);
      --*(_DWORD *)(v68 + 28);
      --*(_DWORD *)(v69 + 28);
      KeReleaseGuardedMutex(v71);
      if ( !ExistingLcb )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 3080885);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3080885LL);
      }
    }
    *v9 = v25;
    v9[1] = v25;
    *((_QWORD *)v9 + 1) = v90;
  }
  else
  {
    ExReleasePushLockEx(a2 + 4, 0LL);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    if ( ExistingLcb )
      v79 = ExistingLcb + 104;
    else
      v79 = 0LL;
    WPP_SF_qZ(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_40cbbe6e151cf71f8958572582594fb1_Traceguids,
      ExistingLcb,
      v79);
  }
  return ExistingLcb;
}
