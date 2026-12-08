/*
 * XREFs of EtwpGetTraceGuidInfo
 * Callers:
 *     NtTraceControl
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpGetMetaProviderContext
 *     EtwpMapMetaProviderKeywords
 *     EtwpReferenceGuidEntry
 *     EtwpUnreferenceGuidEntry
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeReleaseMutex
 *     memcmp
 *     memset_0
 */

__int64 __fastcall EtwpGetTraceGuidInfo(__int64 a1, __int64 a2, _DWORD *a3, unsigned int *a4)
{
  size_t v4; // r15
  unsigned int v5; // edi
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r14
  unsigned int i; // eax
  __int64 v12; // rbx
  GUID *v13; // rdx
  __int64 v14; // rcx
  __int64 *MetaProviderContext; // rbx
  struct _KLOCK_ENTRIES *v16; // r9
  _QWORD *v17; // r14
  __int64 v18; // rcx
  struct _KTHREAD *v19; // rax
  _QWORD **v20; // rdi
  unsigned __int64 *v21; // rbp
  void *v22; // rdx
  AutoBoost *v23; // rbx
  _QWORD *k; // rbx
  int v25; // r15d
  unsigned int v26; // ebx
  struct _KTHREAD *v27; // rax
  struct _KLOCK_ENTRIES *v28; // r9
  AutoBoost *v29; // rax
  void *v30; // rdx
  AutoBoost *v31; // rdi
  __int64 *v32; // r13
  __int64 *v33; // r9
  unsigned int v34; // eax
  _BYTE *v35; // rbp
  char *v36; // r11
  int v37; // edi
  __int64 v38; // rsi
  unsigned int v39; // edx
  unsigned int v40; // ecx
  char v41; // cl
  unsigned int n; // edx
  __int64 v43; // r8
  __int64 v44; // rax
  __int64 v45; // r10
  __int64 v46; // rcx
  unsigned int v47; // esi
  unsigned int v48; // ebx
  _DWORD *v50; // r12
  int v51; // r15d
  __int64 j; // rbp
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v54; // r14
  __int64 v55; // r8
  int v56; // eax
  unsigned int v57; // eax
  unsigned __int64 v58; // rax
  signed __int64 v59; // r8
  __int64 v60; // rtt
  int v61; // eax
  unsigned int v62; // eax
  __int64 *v63; // rax
  int v64; // ecx
  unsigned __int64 v65; // rax
  signed __int64 v66; // r8
  __int64 v67; // rtt
  unsigned int v68; // edx
  int v69; // r11d
  _OWORD *v70; // r10
  unsigned int m; // ecx
  __int64 v72; // rax
  unsigned int v73; // eax
  unsigned int v74; // r8d
  unsigned int v75; // ecx
  __int64 v76; // rcx
  unsigned int v77; // [rsp+20h] [rbp-48h]
  __int64 v78[8]; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v79; // [rsp+70h] [rbp+8h]

  v4 = *a4;
  v5 = 0;
  v79 = *a4;
  if ( a1 == EtwpHostSiloState )
  {
    v9 = 0xFFFFF78000000380uLL;
    v10 = 0xFFFFF78000000381uLL;
  }
  else
  {
    v76 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 1288LL);
    v9 = v76 + 550;
    v10 = v76 + 551;
  }
  for ( i = 0; i < 0xA; ++i )
  {
    v12 = 2LL * i;
    v13 = (&EtwpUmglProviders)[2 * i];
    v14 = *(_QWORD *)&v13->Data1 - *(_QWORD *)a2;
    if ( *(_QWORD *)&v13->Data1 == *(_QWORD *)a2 )
    {
      v14 = *(_QWORD *)v13->Data4 - *(_QWORD *)(a2 + 8);
    }
    if ( !v14 )
    {
      memset_0(a3, 0, v4);
      v46 = *((unsigned __int8 *)&(&EtwpUmglProviders)[v12] + 8);
      if ( *(_BYTE *)(v9 + 2 * v46) )
      {
        v47 = 56;
        if ( (unsigned int)v4 < 0x38 )
        {
          goto LABEL_114;
        }
        a3[3] = 1;
        a3[6] = 1;
        *((_WORD *)a3 + 15) = *(unsigned __int8 *)(v9 + 2 * v46);
        *((_QWORD *)a3 + 5) = *(unsigned __int8 *)(v10 + 2 * v46);
LABEL_44:
        *a3 = 1;
        a3[5] = 1;
        a3[4] = 0;
        a3[2] = 0;
      }
      else
      {
        v47 = 24;
        if ( (unsigned int)v4 >= 0x18 )
        {
          a3[3] = 0;
          goto LABEL_44;
        }
LABEL_114:
        v5 = -1073741789;
      }
      *a4 = v47;
      return v5;
    }
  }
  MetaProviderContext = (__int64 *)EtwpGetMetaProviderContext((_QWORD *)a2);
  if ( MetaProviderContext )
  {
    v47 = 24;
    v78[0] = 0LL;
    v50 = a3 + 6;
    v51 = 0;
    for ( j = 0LL; j != 8; ++j )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v54 = EtwpAcquireLoggerContextByLoggerId(a1, *(unsigned __int8 *)(a1 + 2 * j + 4504), 1);
      if ( v54 )
      {
        EtwpMapMetaProviderKeywords(MetaProviderContext, a1 + 32 * j + 4556, v78);
        v55 = v78[0];
        if ( v78[0] )
        {
          ++v51;
          v47 += 32;
          if ( v47 <= v79 )
          {
            *v50 = 1;
            *((_QWORD *)v50 + 2) = v55;
            *((_WORD *)v50 + 3) = *(unsigned __int8 *)(a1 + 2 * j + 4504);
            v50 += 8;
          }
        }
        KeReleaseMutex((PRKMUTEX)(v54 + 158), 0);
        ExReleaseRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v54 + 170) + 704LL) + 8LL * *v54),
          1u);
      }
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    v5 = 0;
    a3[2] = 0;
    a3[3] = v51;
    if ( v47 > v79 )
    {
      goto LABEL_114;
    }
    *a3 = 1;
    *a4 = v47;
    return v5;
  }
  v17 = 0LL;
  v18 = 56LL * ((*(_DWORD *)a2 ^ *(_DWORD *)(a2 + 4) ^ *(_DWORD *)(a2 + 8) ^ *(_DWORD *)(a2 + 12)) & 0x3F);
  v19 = KeGetCurrentThread();
  v20 = (_QWORD **)(v18 + a1 + 720);
  --v19->KernelApcDisable;
  v21 = (unsigned __int64 *)(v18 + a1 + 768);
  v23 = (AutoBoost *)KeAbPreAcquire((__int64)v21, 0LL, 0LL, v16);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v21, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v21, 0, v23, (struct _KLOCK_ENTRIES *)v21);
  }
  if ( v23 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v23, v22);
    }
    else
    {
      *((_BYTE *)v23 + 10) = 1;
    }
  }
  for ( k = *v20; k != v20; k = (_QWORD *)*k )
  {
    if ( !memcmp((const void *)a2, k + 5, 0x10uLL) && EtwpReferenceGuidEntry((ULONG_PTR)k) )
    {
      v17 = k;
      break;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v21, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v21);
  }
  KeAbPostRelease((ULONG_PTR)v21);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v17 )
  {
    v25 = 0;
    v26 = 8;
    memset_0(a3, 0, *a4);
    v27 = KeGetCurrentThread();
    --v27->KernelApcDisable;
    v29 = (AutoBoost *)KeAbPreAcquire((__int64)(v17 + 83), 0LL, 0LL, v28);
    v31 = v29;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v17 + 166, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v17 + 83, v29, (struct _KTHREAD *)(v17 + 83));
    }
    if ( v31 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v31, v30);
      }
      else
      {
        *((_BYTE *)v31 + 10) = 1;
      }
    }
    v32 = v17 + 7;
    v33 = (__int64 *)v17[7];
    v17[84] = KeGetCurrentThread();
LABEL_30:
    if ( v33 == v32 )
    {
LABEL_77:
      v17[84] = 0LL;
      _m_prefetchw(v17 + 83);
      v65 = v17[83];
      v66 = v65 - 16;
      if ( v65 >> 4 <= 1 )
      {
        v66 = 0LL;
      }
      if ( (v65 & 2) != 0 || (v67 = v17[83], v67 != _InterlockedCompareExchange64(v17 + 83, v66, v65)) )
      {
        ExfReleasePushLock(v17 + 83);
      }
      KeAbPostRelease((ULONG_PTR)(v17 + 83));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v68 = v26 + 16;
      if ( v26 + 16 >= v26 )
      {
        v69 = 0;
        v70 = (_OWORD *)((char *)a3 + v68);
        for ( m = 0; m < 0x10; ++m )
        {
          v72 = 4LL * m;
          if ( LODWORD(v17[v72 + 16]) )
          {
            v74 = v68 + 32;
            if ( v68 + 32 < v68 )
            {
              goto LABEL_46;
            }
            ++v69;
            v68 += 32;
            if ( v74 <= v79 )
            {
              *v70 = *(_OWORD *)&v17[v72 + 16];
              v70[1] = *(_OWORD *)&v17[v72 + 18];
              v70 += 2;
            }
          }
        }
        if ( v68 <= v79 )
        {
          *(_DWORD *)((char *)a3 + v26 + 8) = 0;
          *(_DWORD *)((char *)a3 + v26 + 4) = v69;
          *(_DWORD *)((char *)a3 + v26) = v68 - v26;
          *(_DWORD *)((char *)a3 + v26 + 12) = 2;
        }
        v73 = v68 + 16;
        if ( v68 + 16 >= v68 )
        {
          v48 = v68 + 48;
          if ( v68 + 48 >= v73 )
          {
            if ( v48 <= v79
              && (*(_QWORD *)((char *)a3 + v68 + 4) = 0LL,
                  *(_DWORD *)((char *)a3 + v68) = 0,
                  *(_DWORD *)((char *)a3 + v68 + 12) = 3,
                  *(_DWORD *)((char *)a3 + v73) = *((_BYTE *)v17 + 91) & 1,
                  (*((_BYTE *)v17 + 91) & 1) != 0) )
            {
              *(_DWORD *)((char *)a3 + v68 + 4) = 1;
              *((_BYTE *)a3 + v73 + 4) = *((_BYTE *)v17 + 90);
              *(_QWORD *)((char *)a3 + v73 + 16) = v17[10];
              *(_WORD *)((char *)a3 + v73 + 6) = *((_WORD *)v17 + 44);
              EtwpUnreferenceGuidEntry(v17);
            }
            else
            {
              EtwpUnreferenceGuidEntry(v17);
              if ( v48 > v79 )
              {
                v5 = -1073741789;
                goto LABEL_47;
              }
            }
            v5 = 0;
            *a3 = v25 + 2;
LABEL_47:
            *a4 = v48;
            return v5;
          }
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v34 = v26 + 16;
        if ( v26 + 16 < v26 )
        {
          break;
        }
        v35 = (char *)v33 + 98;
        v36 = (char *)a3 + v34;
        v77 = v26;
        v37 = 0;
        v38 = v26;
        v39 = v26;
        v40 = v26;
        v26 += 16;
        if ( (*((_BYTE *)v33 + 98) & 8) != 0 )
        {
          if ( (*((_BYTE *)v17 + 91) & 1) != 0 )
          {
            v75 = v40 + 48;
            if ( v75 < v34 )
            {
              break;
            }
            v26 = v75;
            v37 = 1;
            if ( v75 <= v79 )
            {
              *(_DWORD *)v36 = 1;
              v36[4] = *((_BYTE *)v17 + 90);
              *((_QWORD *)v36 + 2) = v17[10];
              *((_WORD *)v36 + 3) = *((_WORD *)v17 + 44);
            }
          }
          v41 = 1;
        }
        else
        {
          v41 = 0;
          if ( *((_WORD *)v33 + 50) || *((_WORD *)v33 + 51) )
          {
            for ( n = 0; n < 0x10; ++n )
            {
              v43 = 4LL * n;
              if ( LODWORD(v17[v43 + 16]) )
              {
                v61 = *((unsigned __int16 *)v33 + 50);
                if ( _bittest(&v61, (unsigned __int8)n) )
                {
                  v62 = v26 + 32;
                  if ( v26 + 32 < v26 )
                  {
                    goto LABEL_58;
                  }
                  ++v37;
                  v26 += 32;
                  if ( v62 <= v79 )
                  {
                    *(_OWORD *)v36 = *(_OWORD *)&v17[v43 + 16];
                    *((_OWORD *)v36 + 1) = *(_OWORD *)&v17[v43 + 18];
                    v36 += 32;
                  }
                }
              }
              v44 = v33[5];
              if ( v44 )
              {
                v45 = v43 * 8 + v44;
                if ( *(_DWORD *)(v43 * 8 + v44 + 128) )
                {
                  v56 = *((unsigned __int16 *)v33 + 51);
                  if ( _bittest(&v56, (unsigned __int8)n) )
                  {
                    v57 = v26 + 32;
                    if ( v26 + 32 < v26 )
                    {
                      goto LABEL_58;
                    }
                    ++v37;
                    v26 += 32;
                    if ( v57 <= v79 )
                    {
                      *(_OWORD *)v36 = *(_OWORD *)(v45 + 128);
                      *((_OWORD *)v36 + 1) = *(_OWORD *)(v45 + 144);
                      v36 += 32;
                    }
                  }
                }
              }
            }
            v41 = 0;
            v39 = v77;
          }
        }
        ++v25;
        v63 = v33;
        v33 = (__int64 *)*v33;
        if ( v26 > v79 )
        {
          goto LABEL_30;
        }
        if ( v41 )
        {
          *(_DWORD *)((char *)a3 + v38 + 12) = 1;
        }
        if ( (*v35 & 2) != 0 )
        {
          v64 = *(_DWORD *)(v63[10] + 464);
        }
        else
        {
          v64 = 0;
        }
        *(_DWORD *)((char *)a3 + v38 + 8) = v64;
        *(_DWORD *)((char *)a3 + v38 + 4) = v37;
        *(_DWORD *)((char *)a3 + v38) = v26 - v39;
        if ( v33 == v32 )
        {
          goto LABEL_77;
        }
      }
LABEL_58:
      v17[84] = 0LL;
      _m_prefetchw(v17 + 83);
      v58 = v17[83];
      v59 = v58 - 16;
      if ( v58 >> 4 <= 1 )
      {
        v59 = 0LL;
      }
      if ( (v58 & 2) != 0 || (v60 = v17[83], v60 != _InterlockedCompareExchange64(v17 + 83, v59, v58)) )
      {
        ExfReleasePushLock(v17 + 83);
      }
      KeAbPostRelease((ULONG_PTR)(v17 + 83));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
LABEL_46:
    v48 = -1;
    v5 = -2147483643;
    EtwpUnreferenceGuidEntry(v17);
    goto LABEL_47;
  }
  return 3221226133LL;
}
