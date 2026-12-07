/*
 * XREFs of RtlpCreateHeap
 * Callers:
 *     RtlCreateHeap
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     ExDeleteResourceLite
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     memset_0
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     RtlGetNtGlobalFlags
 *     RtlpCreateHeapEncoding
 *     RtlpHeapExceptionFilter
 *     RtlpHeapHandleError
 *     RtlpHpConvertCreationFlags
 *     RtlpHpFixedHeapCreate
 *     RtlpInitializeHeapSegment
 *     RtlpPopulateListIndex
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 *     ZwQuerySystemInformation
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall RtlpCreateHeap(int a1, char *a2, unsigned __int64 a3, unsigned __int64 a4, __int64 a5, __int128 *a6)
{
  ULONG NtGlobalFlags; // r12d
  _ERESOURCE *v11; // r11
  int v12; // eax
  unsigned __int64 v13; // rdx
  __int64 v14; // rdi
  _ERESOURCE *v15; // rax
  unsigned __int16 v17; // r15
  ULONG_PTR v18; // rax
  unsigned int v19; // r15d
  __int64 v20; // r9
  _ERESOURCE *v21; // rdi
  KSPIN_LOCK *v22; // rsi
  unsigned __int16 *v23; // rax
  int RecordedStackTraceIndex; // eax
  unsigned int v25; // ecx
  int v26; // ecx
  int v27; // edx
  int v28; // r12d
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  ULONG_PTR v35; // rdx
  ULONG_PTR v36; // rcx
  int v37; // esi
  int v38; // r15d
  char *v39; // r14
  char *v40; // rcx
  ULONG_PTR v41; // rax
  char *v42; // rsi
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rax
  __int64 v45; // rtt
  unsigned __int64 v46; // r8
  unsigned __int64 v47; // rdi
  int v48; // eax
  _QWORD *v49; // rax
  _QWORD *v50; // rax
  _QWORD *v51; // rax
  _QWORD *v52; // rax
  _DWORD *v53; // rcx
  PVOID BaseAddress; // [rsp+40h] [rbp-1F8h] BYREF
  _ERESOURCE *v55; // [rsp+48h] [rbp-1F0h]
  _ERESOURCE *v56; // [rsp+50h] [rbp-1E8h]
  int v57; // [rsp+58h] [rbp-1E0h]
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-1D8h] BYREF
  int v59; // [rsp+68h] [rbp-1D0h]
  ULONG_PTR v60; // [rsp+70h] [rbp-1C8h] BYREF
  PVOID v61; // [rsp+78h] [rbp-1C0h] BYREF
  ULONG_PTR v62; // [rsp+80h] [rbp-1B8h] BYREF
  ULONG_PTR v63; // [rsp+88h] [rbp-1B0h] BYREF
  PVOID v64; // [rsp+90h] [rbp-1A8h] BYREF
  __int64 v65; // [rsp+98h] [rbp-1A0h]
  __int64 v66; // [rsp+A0h] [rbp-198h]
  __int64 v67; // [rsp+A8h] [rbp-190h]
  unsigned __int16 *v68; // [rsp+B0h] [rbp-188h]
  __int64 v69; // [rsp+B8h] [rbp-180h]
  __int64 v70; // [rsp+C0h] [rbp-178h]
  unsigned __int64 v71; // [rsp+C8h] [rbp-170h]
  unsigned __int64 v72; // [rsp+D0h] [rbp-168h]
  __int64 v73[2]; // [rsp+E0h] [rbp-158h] BYREF
  __int128 MemoryInformation; // [rsp+F0h] [rbp-148h] BYREF
  __int128 v75; // [rsp+100h] [rbp-138h]
  __int128 v76; // [rsp+110h] [rbp-128h]
  __int128 v77; // [rsp+120h] [rbp-118h] BYREF
  __int128 v78; // [rsp+130h] [rbp-108h]
  __int128 v79; // [rsp+140h] [rbp-F8h]
  __int128 v80; // [rsp+150h] [rbp-E8h]
  __int128 v81; // [rsp+160h] [rbp-D8h]
  __int128 v82; // [rsp+170h] [rbp-C8h]
  __int128 v83; // [rsp+180h] [rbp-B8h] BYREF
  __int128 v84; // [rsp+190h] [rbp-A8h]
  __int128 v85; // [rsp+1A0h] [rbp-98h]
  _BYTE SystemInformation[40]; // [rsp+1B0h] [rbp-88h] BYREF
  __int64 v87; // [rsp+1D8h] [rbp-60h]
  unsigned __int64 retaddr; // [rsp+238h] [rbp+0h]

  v66 = (__int64)a2;
  v55 = (_ERESOURCE *)a5;
  v65 = a5;
  v61 = 0LL;
  NtGlobalFlags = RtlGetNtGlobalFlags();
  MemoryInformation = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v60 = 0LL;
  RegionSize = 0LL;
  memset_0(SystemInformation, 0, 0x40uLL);
  BaseAddress = 0LL;
  v11 = 0LL;
  v56 = 0LL;
  v67 = 0LL;
  if ( (a1 & 0x100) == 0 )
  {
    if ( (a1 & 0x200) != 0 )
    {
LABEL_15:
      v14 = 0LL;
      goto LABEL_11;
    }
    if ( (a1 & 0x10000000) == 0 )
    {
      v25 = a1 & 0xFFF80C00;
      if ( RtlpHeapErrorHandlerThreshold < 2 )
      {
        if ( v25 )
        {
          a1 &= 0x7F3FFu;
        }
      }
      else if ( v25 )
      {
        DbgPrint("!(CheckedFlags & ~HEAP_CREATE_VALID_MASK)");
        RtlpHeapHandleError();
      }
    }
    memset_0(&v77, 0, 0x60uLL);
    if ( a6 && *(_DWORD *)a6 == 96 )
    {
      v77 = *a6;
      v78 = a6[1];
      v79 = a6[2];
      v80 = a6[3];
      v81 = a6[4];
      v82 = a6[5];
    }
    v26 = a1 | 0x20;
    if ( (NtGlobalFlags & 0x10) == 0 )
    {
      v26 = a1;
    }
    v27 = v26 | 0x40;
    if ( (NtGlobalFlags & 0x20) == 0 )
    {
      v27 = v26;
    }
    v57 = NtGlobalFlags & 0x200000;
    v28 = v27 | 0x80;
    if ( !v57 )
    {
      v28 = v27;
    }
    v29 = *((_QWORD *)&v77 + 1);
    if ( !*((_QWORD *)&v77 + 1) )
    {
      v29 = qword_140FC0248;
    }
    v69 = v29;
    v30 = v78;
    if ( !(_QWORD)v78 )
    {
      v30 = qword_140FC0240;
    }
    v70 = v30;
    v31 = *((_QWORD *)&v78 + 1);
    if ( !*((_QWORD *)&v78 + 1) )
    {
      v31 = qword_140FC0230;
    }
    v71 = v31;
    v32 = v79;
    if ( !(_QWORD)v79 )
    {
      v32 = qword_140FC0238;
    }
    v72 = v32;
    v33 = qword_140E67FB8;
    if ( !qword_140E67FB8 )
    {
      qword_140E67FB0 = 0x10000LL;
      if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
      {
        goto LABEL_130;
      }
      v33 = v87;
      qword_140E67FB8 = v87;
    }
    v66 = *((_QWORD *)&v79 + 1);
    if ( !*((_QWORD *)&v79 + 1) )
    {
      v66 = v33 - qword_140E67FB0 - 4096;
    }
    v34 = v80;
    if ( (unsigned __int64)(v80 - 1) > 0xFEFFF )
    {
      v34 = 1044480LL;
    }
    v73[0] = v34;
    if ( a4 )
    {
      v35 = (a4 + 0x1FFF) & 0xFFFFFFFFFFFFE000uLL;
    }
    else
    {
      v35 = 0x2000LL;
    }
    v60 = v35;
    if ( a3 )
    {
      v36 = (a3 + 0x1FFF) & 0xFFFFFFFFFFFFE000uLL;
    }
    else
    {
      v36 = (v35 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
    }
    RegionSize = v36;
    if ( v35 > v36 )
    {
      v60 = v36;
      v35 = v36;
    }
    if ( (v28 & 2) == 0 || a2 )
    {
      v59 = 0;
      v65 = 0LL;
      v37 = 1;
    }
    else
    {
      v65 = 4096LL;
      v59 = 2;
      v37 = 3;
      if ( v36 - 4096 < v35 )
      {
        v36 = (v36 + 69631) & 0xFFFFFFFFFFFF0000uLL;
        RegionSize = v36;
      }
    }
    if ( v35 && v36 )
    {
      v57 = 712;
      v15 = v55;
      if ( (v28 & 1) != 0 )
      {
        if ( v55 )
        {
          v14 = 0LL;
          v11 = 0LL;
          goto LABEL_12;
        }
      }
      else
      {
        if ( !v55 )
        {
          v57 = 816;
          v56 = 0LL;
          v38 = 2880;
LABEL_84:
          v67 = *((_QWORD *)&v81 + 1);
          if ( a2 )
          {
            if ( *((_QWORD *)&v81 + 1) )
            {
              if ( !*((_QWORD *)&v80 + 1)
                || !(_QWORD)v81
                || *((_QWORD *)&v80 + 1) > (unsigned __int64)v81
                || (v28 & 2) != 0 )
              {
                goto LABEL_94;
              }
              v61 = a2;
              v39 = &a2[*((_QWORD *)&v80 + 1)];
              RegionSize = v81;
              memset_0(a2, 0, 0x1000uLL);
              v40 = a2;
            }
            else
            {
              if ( ZwQueryVirtualMemory(
                     (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                     a2,
                     MemoryBasicInformation,
                     &MemoryInformation,
                     0x30uLL,
                     0LL) < 0 )
              {
                goto LABEL_94;
              }
              v39 = (char *)MemoryInformation;
              if ( (char *)MemoryInformation != a2 || (_DWORD)v76 == 0x10000 )
              {
                goto LABEL_94;
              }
              v40 = (char *)MemoryInformation;
              v61 = (PVOID)MemoryInformation;
              if ( (_DWORD)v76 == 4096 )
              {
                if ( (v28 & 0x40000) != 0 && (BYTE4(v76) & 0x40) == 0 )
                {
                  goto LABEL_94;
                }
                memset_0((void *)MemoryInformation, 0, 0x1000uLL);
                if ( ZwQueryVirtualMemory(
                       (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                       a2,
                       (MEMORY_INFORMATION_CLASS)3,
                       &v83,
                       0x30uLL,
                       0LL) < 0 )
                {
                  goto LABEL_94;
                }
                RegionSize = v84;
                v60 = *((_QWORD *)&v75 + 1);
                v40 = (char *)v61;
                v39 = (char *)v61 + *((_QWORD *)&v75 + 1);
              }
              else
              {
                RegionSize = *((_QWORD *)&v75 + 1);
                v41 = v60;
                if ( v60 > *((_QWORD *)&v75 + 1) )
                {
                  v41 = *((_QWORD *)&v75 + 1);
                  v60 = *((_QWORD *)&v75 + 1);
                }
                if ( v41 < 0x2000 )
                {
                  goto LABEL_94;
                }
              }
            }
            v59 = v37;
            v42 = a2;
            BaseAddress = a2;
          }
          else
          {
            v64 = 0LL;
            v63 = 0LL;
            v62 = 0LL;
            if ( *((_QWORD *)&v81 + 1) )
            {
              goto LABEL_94;
            }
            v43 = qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12)) << 25) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12)) << 25)) >> 27);
            v45 = qword_140E27900;
            v44 = _InterlockedCompareExchange64(&qword_140E27900, v43, qword_140E27900);
            if ( v45 != v44 )
            {
              do
              {
                v46 = v44;
                v43 = v44 ^ (v44 >> 12) ^ ((v44 ^ (v44 >> 12)) << 25) ^ ((v44 ^ (v44 >> 12) ^ ((v44 ^ (v44 >> 12)) << 25)) >> 27);
                v44 = _InterlockedCompareExchange64(&qword_140E27900, v43, v44);
              }
              while ( v44 != v46 );
            }
            v62 = (unsigned __int64)((-3 * (_BYTE)v43) & 0x1F) << 16;
            v63 = RegionSize + v62;
            if ( RegionSize + v62 < RegionSize )
            {
              v63 = RegionSize;
              v62 = 0LL;
            }
            if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v64, 0LL, &v63, 0x2000u, 4u) < 0 )
            {
              goto LABEL_94;
            }
            v39 = (char *)v64;
            v42 = (char *)v64;
            BaseAddress = v64;
            RegionSize = v63;
            if ( v62 )
            {
              ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v64, &v62, 0x8000u);
              v39 = (char *)v64 + v62;
              v42 = (char *)v64 + v62;
              BaseAddress = (char *)v64 + v62;
              RegionSize = v63 - v62;
            }
            v40 = v42;
            v61 = v42;
          }
          if ( v40 != v39 )
          {
            goto LABEL_119;
          }
          if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v61, 0LL, &v60, 0x1000u, 4u) >= 0 )
          {
            v39 += v60;
            v42 = (char *)BaseAddress;
LABEL_119:
            v21 = (_ERESOURCE *)(v42 + 712);
            if ( (RtlGetNtGlobalFlags() & 0x800) != 0 )
            {
              v47 = (unsigned __int64)(v42 + 719) & 0xFFFFFFFFFFFFFFF8uLL;
              *((_QWORD *)v42 + 41) = v47;
              v48 = v38;
              v21 = (_ERESOURCE *)(v47 + 2064);
              v28 |= 0x4000000u;
              v42 = (char *)BaseAddress;
            }
            else
            {
              v48 = v57;
            }
            v19 = (v48 + 15) & 0xFFFFFFF0;
            v57 = v19;
            *((_WORD *)v42 + 4) = v19 >> 4;
            *((_BYTE *)BaseAddress + 10) = 1;
            *((_BYTE *)BaseAddress + 15) = 1;
            *((_DWORD *)BaseAddress + 38) = -285217025;
            *((_DWORD *)BaseAddress + 28) = v28 & 0xEFFFFFFF;
            *((_DWORD *)BaseAddress + 36) = 0;
            memset_0((char *)BaseAddress + 568, 0, 0x80uLL);
            RtlpCreateHeapEncoding((__int64)BaseAddress);
            *((_DWORD *)BaseAddress + 29) = v28 & 0x6001007D;
            *((_WORD *)BaseAddress + 105) = (_WORD)v21 - (_WORD)BaseAddress;
            *((_QWORD *)BaseAddress + 27) = 0LL;
            v49 = (char *)BaseAddress + 336;
            *((_QWORD *)BaseAddress + 43) = (char *)BaseAddress + 336;
            *v49 = v49;
            v50 = (char *)BaseAddress + 272;
            *((_QWORD *)BaseAddress + 35) = (char *)BaseAddress + 272;
            *v50 = v50;
            v51 = (char *)BaseAddress + 288;
            *((_QWORD *)BaseAddress + 37) = (char *)BaseAddress + 288;
            *v51 = v51;
            v52 = (char *)BaseAddress + 240;
            *((_QWORD *)BaseAddress + 31) = (char *)BaseAddress + 240;
            *v52 = v52;
            if ( !v56 && (v28 & 1) == 0 )
            {
              v56 = v21;
              if ( (unsigned __int64)v21 < 0xFFFF800000000000uLL || MmDeterminePoolType((unsigned __int64)v21) == 256 )
              {
                ExpTraceLogBadResourceAddress((__int64)v21, retaddr);
              }
              memset_0(v21, 0, sizeof(_ERESOURCE));
              v21->SystemResourcesList.Blink = &v21->SystemResourcesList;
              v21->SystemResourcesList.Flink = &v21->SystemResourcesList;
              v21->SharedWaiters = 0LL;
              v21->ExclusiveWaiters = 0LL;
              v21->SpinLock = 0LL;
              if ( (NtGlobalFlag & 0x2000) != 0 )
              {
                v22 = RtlpStackTraceDatabase;
                if ( RtlpStackTraceDatabase
                  && (v23 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1), (v68 = v23) != 0LL) )
                {
                  RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v22, v23);
                  v17 = RecordedStackTraceIndex;
                  if ( !RecordedStackTraceIndex )
                  {
                    RtlStdReleaseStackTrace((__int64)v22, (__int64)v68);
                  }
                }
                else
                {
                  v17 = 0;
                }
                v18 = v17;
                v19 = v57;
              }
              else
              {
                v18 = 0LL;
              }
              v21->CreatorBackTraceIndex = v18;
              HIDWORD(v21->Reserved2) = -1;
              ExpAddResourceToSystemResourceList(v21);
              __incgsdword(0x9118u);
              if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
              {
                PerfLogExecutiveResourceInitialize(0x10008u, (__int64)v21, 0, 0);
              }
              ++v21;
            }
            *((_QWORD *)BaseAddress + 44) = v56;
            *((_DWORD *)BaseAddress + 30) |= 0x80000000;
            if ( RtlpInitializeHeapSegment(
                   (__int64)BaseAddress,
                   (__int64)BaseAddress,
                   v19 + 1104,
                   v20,
                   v59,
                   (__int64)v61,
                   v39,
                   (unsigned __int64)v61 + RegionSize - v65) )
            {
              if ( a2 )
              {
                memset_0(v21, 0, 0x80uLL);
              }
              LODWORD(v21->SystemResourcesList.Blink) = 128;
              v21->ExclusiveWaiters = &v21->OwnerEntry.0;
              v21->SharedWaiters = (char *)BaseAddress + 336;
              v21->OwnerEntry.OwnerThread = (ERESOURCE_THREAD)&v21->NumberOfSharedWaiters;
              RtlpPopulateListIndex((__int64)BaseAddress, (__int64)v21);
              *((_WORD *)BaseAddress + 104) = 0;
              *((_QWORD *)BaseAddress + 20) = v69;
              *((_QWORD *)BaseAddress + 21) = v70;
              *((_QWORD *)BaseAddress + 22) = v71 >> 4;
              *((_QWORD *)BaseAddress + 23) = v72 >> 4;
              *((_QWORD *)BaseAddress + 25) = v66;
              *((_DWORD *)BaseAddress + 37) = (unsigned __int64)(v73[0] + 15) >> 4;
              *((_QWORD *)BaseAddress + 45) = RtlpHeapKey ^ v67;
              *((_DWORD *)BaseAddress + 174) = 4;
              *((_QWORD *)BaseAddress + 88) = 2088960LL;
              *((_QWORD *)BaseAddress + 32) = 31LL;
              *((_QWORD *)BaseAddress + 33) = -16LL;
              v53 = BaseAddress;
              if ( (*((_DWORD *)BaseAddress + 28) & 0x20) != 0 )
              {
                *((_QWORD *)BaseAddress + 32) += 16LL;
                v53 = BaseAddress;
              }
              v53[30] &= ~0x80000000;
              v14 = (__int64)BaseAddress;
              BaseAddress = 0LL;
              goto LABEL_10;
            }
          }
LABEL_94:
          v11 = v56;
          goto LABEL_15;
        }
        v28 |= 0x80000000;
        v56 = v55;
      }
      v38 = 2776;
      goto LABEL_84;
    }
LABEL_130:
    v11 = 0LL;
    goto LABEL_15;
  }
  if ( !a2 )
  {
    goto LABEL_15;
  }
  if ( v55 )
  {
    goto LABEL_15;
  }
  if ( (a1 & 2) != 0 )
  {
    goto LABEL_15;
  }
  v12 = RtlpHpConvertCreationFlags(a1, NtGlobalFlags);
  v13 = *((_QWORD *)a6 + 9);
  if ( v13 )
  {
    a4 = *((_QWORD *)a6 + 7);
    if ( !a4 )
    {
      goto LABEL_15;
    }
    a3 = *((_QWORD *)a6 + 8);
    if ( !a3 || a4 > a3 )
    {
      goto LABEL_15;
    }
  }
  *(_OWORD *)v73 = RtlpHpLegacyEnvHandle;
  v14 = RtlpHpFixedHeapCreate(a2, v13, a3, a4, v12, v73);
LABEL_10:
  v11 = 0LL;
LABEL_11:
  v15 = v55;
LABEL_12:
  if ( v11 && v11 != v15 )
  {
    ExDeleteResourceLite(v11);
  }
  if ( BaseAddress && !a2 )
  {
    RegionSize = 0LL;
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
  }
  return v14;
}
