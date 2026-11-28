/*
 * XREFs of NtfsReadUsnJournal @ 0x1C00BE1F0
 * Callers:
 *     NtOfsPostNewLength @ 0x1C00BD698 (NtOfsPostNewLength.c)
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0003DEC (NtfsAcquireResourceShared.c)
 *     NtfsMapUserBuffer @ 0x1C0006C18 (NtfsMapUserBuffer.c)
 *     NtfsPerformPrefetch @ 0x1C0006C70 (NtfsPerformPrefetch.c)
 *     NtfsSetCancelRoutine @ 0x1C0006DD0 (NtfsSetCancelRoutine.c)
 *     NtfsPrePostIrpInternal @ 0x1C0007234 (NtfsPrePostIrpInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtOfsWaitForNewLength @ 0x1C00259F0 (NtOfsWaitForNewLength.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsValidateUsnPage @ 0x1C00BF0C0 (NtfsValidateUsnPage.c)
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // r12
  int v12; // eax
  __int64 *v13; // r13
  int v14; // edx
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int16 v20; // cx
  unsigned __int16 v21; // dx
  unsigned int v22; // eax
  unsigned int v23; // r12d
  __int64 v24; // rcx
  __int64 v25; // rdx
  bool v26; // sf
  unsigned __int8 v27; // r13
  unsigned int v28; // r8d
  __int64 v29; // r8
  __int64 v30; // r8
  char *v31; // rcx
  unsigned __int16 v32; // r10
  unsigned int *v33; // rcx
  __int64 v34; // r9
  size_t v35; // r11
  int v36; // eax
  unsigned __int16 v37; // r8
  _DWORD *v38; // r9
  char *v39; // rcx
  unsigned int v40; // r9d
  volatile signed __int32 *v41; // r12
  __int64 v42; // r12
  _QWORD *PoolWithTag; // rdi
  _QWORD *v44; // rdx
  struct _ERESOURCE *v45; // rcx
  LARGE_INTEGER *v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rax
  unsigned int v49; // eax
  void *v50; // rcx
  int v51; // r8d
  struct _ERESOURCE *v52; // rcx
  __int64 v53; // rcx
  bool v54; // sf
  int v55; // eax
  __int64 v56; // rdx
  int Bcb; // [rsp+20h] [rbp-138h]
  NTSTATUS v59; // [rsp+34h] [rbp-124h]
  char v60; // [rsp+38h] [rbp-120h]
  char v61; // [rsp+39h] [rbp-11Fh]
  char v62; // [rsp+3Ah] [rbp-11Eh]
  __int64 v63; // [rsp+40h] [rbp-118h]
  bool v64; // [rsp+48h] [rbp-110h]
  char v65[3]; // [rsp+49h] [rbp-10Fh] BYREF
  unsigned int v66; // [rsp+4Ch] [rbp-10Ch]
  int v67; // [rsp+50h] [rbp-108h]
  __int64 v68; // [rsp+58h] [rbp-100h]
  PVOID Src; // [rsp+60h] [rbp-F8h] BYREF
  unsigned int v70; // [rsp+68h] [rbp-F0h]
  ULONG Length[2]; // [rsp+70h] [rbp-E8h]
  int v72; // [rsp+78h] [rbp-E0h]
  void *v73; // [rsp+80h] [rbp-D8h]
  int v74; // [rsp+88h] [rbp-D0h]
  __int64 v75; // [rsp+90h] [rbp-C8h]
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp-C0h] BYREF
  LARGE_INTEGER v77; // [rsp+A0h] [rbp-B8h]
  ULONG v78; // [rsp+A8h] [rbp-B0h]
  PVOID v79; // [rsp+B0h] [rbp-A8h]
  PVOID v80; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 *v81; // [rsp+C8h] [rbp-90h]
  __int64 v82; // [rsp+D0h] [rbp-88h]
  __int64 v83; // [rsp+D8h] [rbp-80h] BYREF
  __int64 v84; // [rsp+E0h] [rbp-78h]
  __int64 v85; // [rsp+E8h] [rbp-70h]
  __int64 v86; // [rsp+F0h] [rbp-68h]
  _OWORD v87[3]; // [rsp+F8h] [rbp-60h] BYREF

  v82 = a1;
  v6 = 0LL;
  v59 = 0;
  v63 = 0LL;
  v61 = 0;
  v62 = 0;
  v60 = 0;
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_QWORD *)(v7 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  v85 = v9;
  if ( v9 )
  {
    v68 = *(_QWORD *)(v9 + 176);
    v10 = *(_QWORD *)(v8 + 32);
    v86 = v10;
    v11 = (_DWORD *)(v68 + 4);
    v12 = *(_DWORD *)(v68 + 4);
    if ( (v12 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v10 && ((*(_WORD *)(v10 + 104) & 0x200) != 0 || !*(_BYTE *)(a2 + 64) && *(_BYTE *)(v7 + 1) == 4) )
    {
      memset(v87, 0, sizeof(v87));
      DWORD2(v87[2]) = 131074;
      v64 = 1;
      if ( a3 )
        v64 = (*(_DWORD *)(a1 + 8) & 1) != 0;
      v80 = 0LL;
      v13 = (__int64 *)NtfsMapUserBuffer(a2, 16);
      v81 = v13;
      v14 = *(_DWORD *)(a1 + 8);
      v72 = (v14 & 1) == 0;
      *(_DWORD *)(a1 + 8) = v14 | 1;
      if ( *(_BYTE *)(a2 + 64) )
      {
        if ( a3 )
          ProbeForRead(*(volatile void **)(v7 + 32), *(unsigned int *)(v7 + 16), 4u);
        if ( !*(_QWORD *)(a2 + 8) )
          ProbeForWrite(v13, *(unsigned int *)(v7 + 8), 4u);
      }
      else if ( *(_QWORD *)(v7 + 32) != ((*(_QWORD *)(v7 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
             || !*(_QWORD *)(a2 + 8) && v13 != (__int64 *)(((unsigned __int64)v13 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v51 = 2818377;
          goto LABEL_161;
        }
        goto LABEL_162;
      }
      if ( !a3 )
        goto LABEL_17;
      v15 = v68;
      while ( 1 )
      {
        v16 = *(_DWORD *)(a1 + 256);
        if ( !v16 )
          break;
        v49 = v16 - 1;
        *(_DWORD *)(a1 + 256) = v49;
        v50 = *(void **)(a1 + 16 * (v49 + 17LL));
        if ( v50 )
        {
          CcUnpinData(v50);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v15 + 2176), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1901484);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901484LL);
      }
      v60 = 1;
      v11 = (_DWORD *)(v68 + 4);
      if ( (*(_DWORD *)(v68 + 4) & 0x80000) == 0 )
      {
        v17 = 0LL;
        v63 = 0LL;
      }
      else
      {
LABEL_17:
        v17 = *(_QWORD *)(v68 + 40);
        v63 = v17;
      }
      if ( (*v11 & 0x100000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741129, 2818412);
        v59 = -1073741129;
        goto LABEL_163;
      }
      if ( !v17 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741128, 2818422);
        v59 = -1073741128;
        goto LABEL_163;
      }
      if ( *(_DWORD *)(v7 + 16) < 0x28u )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 2818432);
        v59 = -1073741592;
        goto LABEL_163;
      }
      v18 = *(_QWORD *)(v7 + 32);
      v87[0] = *(_OWORD *)v18;
      v87[1] = *(_OWORD *)(v18 + 16);
      *(_QWORD *)&v87[2] = *(_QWORD *)(v18 + 32);
      if ( *(_DWORD *)(v7 + 16) >= 0x30u )
      {
        v19 = *(_QWORD *)(v7 + 32);
        v20 = *(_WORD *)(v19 + 40);
        WORD4(v87[2]) = v20;
        v21 = *(_WORD *)(v19 + 42);
        WORD5(v87[2]) = v21;
        if ( v20 > v21 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_162;
          v51 = 2818456;
          goto LABEL_161;
        }
        if ( v20 > 3u || v21 < 2u )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_162;
          v51 = 2818466;
          goto LABEL_161;
        }
      }
      if ( *(_QWORD *)&v87[2] == *(_QWORD *)(v68 + 1920) )
      {
        v22 = *(_DWORD *)(v7 + 8);
        if ( v22 < 8 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 2818498);
          v59 = -1073741789;
          goto LABEL_163;
        }
        v23 = v22 - 8;
        v70 = v22 - 8;
        v73 = v13 + 1;
        v67 = 8;
        if ( *(_WORD *)v17 == 1794 )
          v24 = v17;
        else
          v24 = *(_QWORD *)(v17 + 168);
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v24 + 96) + 64LL), 1u);
        v61 = 1;
        if ( v60 )
        {
          ExReleaseResourceLite((PERESOURCE)(v68 + 2176));
          v60 = 0;
        }
        if ( (*(_DWORD *)(v17 + 496) & 0x10000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2818524);
          v59 = -1073741202;
          goto LABEL_163;
        }
        v25 = *(_QWORD *)&v87[0];
        v26 = *(__int64 *)&v87[0] < 0;
        if ( !*(_QWORD *)&v87[0] )
        {
          v25 = *(_QWORD *)(v68 + 1936);
          *(_QWORD *)&v87[0] = v25;
          v26 = v25 < 0;
        }
        if ( !v26 && *((_QWORD *)&v87[1] + 1) <= 0x7FFFFFFFFFFFFFFFuLL && v25 + *((_QWORD *)&v87[1] + 1) >= 0 )
        {
          v27 = 1;
          v28 = v67;
          while ( 1 )
          {
            if ( v25 < *(_QWORD *)(v68 + 1936) )
            {
              *(_QWORD *)&v87[0] = *(_QWORD *)(v68 + 1936);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741105, 2818562);
              v59 = -1073741105;
              v17 = v63;
              v25 = *(_QWORD *)&v87[0];
LABEL_85:
              v28 = v67;
LABEL_70:
              *(_QWORD *)(a2 + 56) = v28;
              *v81 = v25;
              goto LABEL_165;
            }
            if ( v25 >= *(_QWORD *)(v17 + 32) )
            {
              if ( (*(_DWORD *)(v68 + 4) & 0x2000000) != 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 2818579);
                v59 = -1073741662;
                goto LABEL_164;
              }
              if ( !*((_QWORD *)&v87[1] + 1) )
                goto LABEL_70;
              v41 = (volatile signed __int32 *)(v17 + 196);
              _InterlockedIncrement((volatile signed __int32 *)(v17 + 196));
              v62 = 1;
              if ( !v64 || a2 != *(_QWORD *)(a1 + 72) )
              {
                v42 = *(_QWORD *)&v87[0] + *((_QWORD *)&v87[1] + 1);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 259, 2884698);
                v66 = 259;
                PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x78uLL, 0x7646744Eu);
                memset(PoolWithTag, 0, 0x48uLL);
                *(_OWORD *)(PoolWithTag + 9) = v87[0];
                *(_OWORD *)(PoolWithTag + 11) = v87[1];
                *(_OWORD *)(PoolWithTag + 13) = v87[2];
                *(_QWORD *)(v7 + 32) = PoolWithTag + 9;
                *(_DWORD *)(v7 + 16) = 48;
                PoolWithTag[6] = a2;
                PoolWithTag[2] = v42;
                PoolWithTag[7] = v63;
                *((_DWORD *)PoolWithTag + 16) = 0;
                *((_DWORD *)PoolWithTag + 17) = 1;
                if ( *(_QWORD *)(a1 + 72) == a2 )
                  NtfsPrePostIrpInternal(a1, a2, 0, 0, 1);
                FsRtlAcquireHeaderMutex(v63 + 104);
                _InterlockedIncrement((volatile signed __int32 *)(v63 + 144));
                if ( NtfsSetCancelRoutine(a2, (__int64)NtfsCancelReadUsnJournal, (__int64)PoolWithTag, 1) )
                {
                  v44 = *(_QWORD **)(v63 + 560);
                  *PoolWithTag = v63 + 552;
                  PoolWithTag[1] = v44;
                  if ( *v44 != v63 + 552 )
                    __fastfail(3u);
                  *v44 = PoolWithTag;
                  *(_QWORD *)(v63 + 560) = PoolWithTag;
                }
                else
                {
                  v66 = -1073741536;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, -1073741536, 2884753);
                  ExFreePoolWithTag(PoolWithTag, 0);
                }
                _InterlockedIncrement((volatile signed __int32 *)(v63 + 144));
                FsRtlReleaseHeaderMutex(v63 + 104);
                v59 = v66;
                if ( v66 == 259 )
                  v62 = 0;
                v17 = v63;
                goto LABEL_165;
              }
              v17 = v63;
              if ( *(_WORD *)v63 == 1794 )
                v45 = (struct _ERESOURCE *)(*(_QWORD *)(v63 + 96) + 64LL);
              else
                v45 = *(struct _ERESOURCE **)(v63 + 8);
              ExReleaseResourceLite(v45);
              v61 = 0;
              if ( *(_QWORD *)&v87[1] )
                v46 = (LARGE_INTEGER *)&v87[1];
              else
                v46 = 0LL;
              v59 = NtOfsWaitForNewLength(
                      v63,
                      (_LIST_ENTRY *)(*(_QWORD *)&v87[0] + *((_QWORD *)&v87[1] + 1)),
                      (__int64)v46,
                      a2,
                      Bcb,
                      v46);
              if ( v59 )
                goto LABEL_165;
              NtfsAcquireResourceShared(v47, v63, 1u);
              v61 = 1;
              _InterlockedDecrement(v41);
              v62 = 0;
              v17 = v63;
              v48 = *(_QWORD *)(v63 + 176);
              if ( v63 != *(_QWORD *)(v48 + 40) )
              {
                if ( (*(_DWORD *)(v48 + 4) & 0x100000) != 0 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, -1073741129, 2818687);
                  v59 = -1073741129;
                }
                else
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, -1073741128, 2818689);
                  v59 = -1073741128;
                }
                goto LABEL_164;
              }
              v25 = *(_QWORD *)&v87[0];
              v23 = v70;
            }
LABEL_40:
            if ( !v23 )
              goto LABEL_85;
            v29 = *(_QWORD *)(v17 + 32);
            if ( v25 < v29 )
              break;
            v28 = v67;
            if ( v67 != 8 )
              goto LABEL_70;
          }
          v30 = v29 - v25;
          *(_QWORD *)Length = v30;
          v75 = v30;
          if ( v30 > 0x40000 - (v87[0] & 0x3FFFF) )
          {
            LODWORD(v30) = 0x40000 - (v87[0] & 0x3FFFF);
            *(_QWORD *)Length = (unsigned int)v30;
            v75 = (unsigned int)v30;
          }
          FileOffset.QuadPart = v25 - *(_QWORD *)(v68 + 1960);
          NtfsPerformPrefetch(*(PFILE_OBJECT *)(v17 + 264), FileOffset.QuadPart, v30);
          CcMapData(*(PFILE_OBJECT *)(v17 + 264), &FileOffset, Length[0], 1u, &v80, &Src);
          v77 = FileOffset;
          v78 = Length[0];
          LODWORD(v31) = (_DWORD)Src;
          v79 = Src;
          LODWORD(v25) = v87[0];
          while ( (unsigned __int8)NtfsValidateUsnPage(
                                     (unsigned int)v31 & 0xFFFFF000,
                                     (unsigned int)v25 & 0xFFFFF000,
                                     (unsigned int)v87,
                                     *(_QWORD *)(v17 + 32),
                                     (__int64)v65,
                                     (__int64)&v83) )
          {
            if ( !v65[0] )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2818782);
              v59 = -1073741811;
              goto LABEL_164;
            }
            v32 = WORD5(v87[2]);
            v25 = *(_QWORD *)&v87[0];
            v33 = (unsigned int *)Src;
            v34 = v83;
            v84 = v83;
            while ( v25 < v34 )
            {
              v35 = *v33;
              v74 = v35;
              v66 = v35;
              v36 = v33[10];
              if ( (v36 & DWORD2(v87[0])) != 0 && (!HIDWORD(v87[0]) || v36 < 0) )
              {
                v37 = *((_WORD *)v33 + 2);
                if ( (unsigned __int16)(v37 - 2) <= 2u && v32 >= v37 )
                {
                  if ( (unsigned int)v35 > v23
                    || v32 >= 3u && v37 == 2 && ((*((unsigned __int16 *)v33 + 28) + 83) & 0xFFFFFFF8) > v23 )
                  {
                    v23 = 0;
                    v70 = 0;
LABEL_66:
                    if ( v80 )
                    {
                      CcUnpinData(v80);
                      v80 = 0LL;
                      v25 = *(_QWORD *)&v87[0];
                    }
                    goto LABEL_40;
                  }
                  if ( v32 >= 3u && v37 == 2 )
                  {
                    v66 = (*((unsigned __int16 *)v33 + 28) + 83) & 0xFFFFFFF8;
                    v38 = v73;
                    *(_DWORD *)v73 = v66;
                    v38[1] = 3;
                    *((_QWORD *)v38 + 1) = *((_QWORD *)Src + 1);
                    *((_QWORD *)v38 + 2) = 0LL;
                    *((_QWORD *)v38 + 3) = *((_QWORD *)Src + 2);
                    *((_QWORD *)v38 + 4) = 0LL;
                    memmove(v38 + 10, (char *)Src + 24, (unsigned int)(*(_DWORD *)Src - 24));
                    v39 = (char *)v73;
                    *((_WORD *)v73 + 37) = 76;
                  }
                  else
                  {
                    memmove(v73, v33, v35);
                    v39 = (char *)v73;
                  }
                  v23 -= v66;
                  v70 = v23;
                  v67 += v66;
                  v73 = &v39[v66];
                  v32 = WORD5(v87[2]);
                  v25 = *(_QWORD *)&v87[0];
                  v33 = (unsigned int *)Src;
                  v34 = v84;
                  LODWORD(v35) = v74;
                }
              }
              v25 += (unsigned int)v35;
              *(_QWORD *)&v87[0] = v25;
              v33 = (unsigned int *)((char *)v33 + (unsigned int)v35);
              Src = v33;
              *(_QWORD *)Length -= (unsigned int)v35;
              v75 = *(_QWORD *)Length;
            }
            if ( v23 )
            {
              v40 = -(int)v34 & 0xFFF;
              if ( v40 > *(__int64 *)Length )
                v40 = Length[0];
              v31 = (char *)v33 + v40;
              Src = v31;
              v25 += v40;
              *(_QWORD *)&v87[0] = v25;
              *(_QWORD *)Length -= v40;
              v75 = *(_QWORD *)Length;
              if ( *(_QWORD *)Length )
                continue;
            }
            goto LABEL_66;
          }
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741762, 2818772);
          v59 = -1073741762;
LABEL_164:
          v17 = v63;
LABEL_165:
          if ( v80 )
          {
            CcUnpinData(v80);
            v80 = 0LL;
          }
          if ( v61 )
          {
            if ( *(_WORD *)v17 == 1794 )
              v52 = (struct _ERESOURCE *)(*(_QWORD *)(v17 + 96) + 64LL);
            else
              v52 = *(struct _ERESOURCE **)(v17 + 8);
            ExReleaseResourceLite(v52);
          }
          if ( v62 )
            _InterlockedDecrement((volatile signed __int32 *)(v17 + 196));
          if ( v60 )
            ExReleaseResourceLite((PERESOURCE)(v68 + 2176));
          *(_DWORD *)(a1 + 8) &= ~v72;
          v53 = 0LL;
          if ( a2 == *(_QWORD *)(a1 + 72) )
            v53 = a1;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v54 = v59 < 0;
            if ( !v59 )
              goto LABEL_179;
            NtfsStatusTraceAndDebugInternal(v53, v59, 2818986);
          }
          v54 = v59 < 0;
LABEL_179:
          v55 = !v54;
          if ( v59 == 259 || !a2 )
            v27 = 0;
          v56 = 0LL;
          if ( v59 != 259 )
            v56 = a2;
          if ( a2 == *(_QWORD *)(a1 + 72) )
            v6 = a1;
          NtfsExtendedCompleteRequestInternal(v6, v56, v59, v27, v55);
          return (unsigned int)v59;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v51 = 2818546;
          goto LABEL_161;
        }
LABEL_162:
        v59 = -1073741811;
LABEL_163:
        v27 = 1;
        goto LABEL_164;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_162;
      v51 = 2818487;
LABEL_161:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v51);
      goto LABEL_162;
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741790, 2818311);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 2818312);
  return 3221225506LL;
}
