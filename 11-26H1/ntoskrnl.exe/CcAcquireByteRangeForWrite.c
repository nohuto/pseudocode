/*
 * XREFs of CcAcquireByteRangeForWrite
 * Callers:
 *     CcFlushCacheAcquireRange
 *     CcNotifyOfMappedWrite
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcDeductDirtyPages
 *     CcFindBcb
 *     CcFindBitmapRangeToClean
 *     CcInsertIntoCleanSharedCacheMapList
 *     CcUnpinFileDataEx
 *     DbgPrintEx
 *     ExAcquireFastMutex
 *     ExAcquireResourceExclusiveLite
 *     FsRtlIsNtstatusExpected
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     PsBoostThreadIo
 */

bool __fastcall CcAcquireByteRangeForWrite(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int *a6,
        __int64 *a7,
        char a8,
        __int64 *a9)
{
  __int64 v11; // r13
  unsigned int *v12; // rsi
  __int64 *BitmapRangeToClean; // r15
  int *v14; // r14
  int v15; // edi
  __int64 v16; // r8
  __int64 v17; // r11
  __int64 v18; // r9
  __int64 v19; // r10
  __int64 *v20; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // r13
  __int64 v28; // r10
  char Bcb; // al
  __int64 v30; // rax
  _QWORD *v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r13
  _FAST_MUTEX *v34; // r13
  __int64 v35; // rax
  __int64 v36; // rdi
  unsigned int v37; // ecx
  __int64 *v38; // rcx
  signed __int64 v40; // r11
  unsigned __int64 v41; // rax
  __int64 v42; // r10
  unsigned __int64 v43; // r8
  signed __int64 v44; // rcx
  signed __int64 v45; // r11
  int v46; // eax
  unsigned int v47; // r9d
  __int64 v48; // r10
  unsigned __int64 v49; // r11
  __int64 v50; // rdi
  int v51; // edx
  unsigned int v52; // eax
  __int64 v53; // r14
  __int64 v54; // r15
  __int64 v55; // rcx
  __int64 **v56; // rax
  __int64 v57; // r10
  __int64 v58; // r8
  unsigned __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r9
  __int64 v62; // [rsp+50h] [rbp-C8h]
  _FAST_MUTEX *Mutex; // [rsp+58h] [rbp-C0h]
  int v64; // [rsp+60h] [rbp-B8h]
  __int64 v65; // [rsp+68h] [rbp-B0h]
  __int64 v66; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v67; // [rsp+78h] [rbp-A0h]
  __int64 *v68; // [rsp+80h] [rbp-98h]
  unsigned __int64 v69; // [rsp+88h] [rbp-90h]
  __int64 v70; // [rsp+90h] [rbp-88h]
  __int64 v71; // [rsp+B8h] [rbp-60h]
  __int64 v72; // [rsp+C0h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-50h] BYREF

  v11 = a1;
  v66 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a8 )
  {
    PsBoostThreadIo((LegacyAutoBoost *)KeGetCurrentThread());
  }
  v71 = *(_QWORD *)(v11 + 536);
  v70 = v71;
  *a5 = 0LL;
  v12 = a6;
  *a6 = 0;
  if ( a4 )
  {
    guard_dispatch_icall_no_overrides(**(_QWORD **)(v11 + 248), *a4);
  }
  v64 = 0;
  BitmapRangeToClean = 0LL;
  v67 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v62 = 0LL;
  LODWORD(v69) = 0;
  Mutex = (_FAST_MUTEX *)(v11 + 288);
  ExAcquireFastMutex((PKGUARDED_MUTEX)(v11 + 288));
  v16 = *(_QWORD *)(v11 + 168);
  v70 = v16;
  if ( !v16 || !*(_DWORD *)(v16 + 8) || !*(_DWORD *)(v16 + 4) && !a3 )
  {
    goto LABEL_14;
  }
  if ( !a2 )
  {
    v40 = 0LL;
    if ( !a3 )
    {
      v40 = *(_QWORD *)(v16 + 32);
    }
    if ( a9 )
    {
      v40 = *a9 >> 12;
    }
    BitmapRangeToClean = CcFindBitmapRangeToClean(v16, v40);
    v22 = BitmapRangeToClean[2];
    v41 = *((unsigned int *)BitmapRangeToClean + 7);
    if ( v17 > (__int64)(v22 + v41) )
    {
      v17 = v22 + *((unsigned int *)BitmapRangeToClean + 6);
    }
    v42 = BitmapRangeToClean[5];
    v43 = v42 + 4 * (v41 >> 5);
LABEL_70:
    v67 = v43;
    v44 = v22 + *((unsigned int *)BitmapRangeToClean + 6);
    if ( v17 >= v44 )
    {
      v44 = v17;
    }
    v45 = v44;
    v69 = (unsigned int)(v44 - v22);
    v14 = (int *)(v42 + 4 * (v69 >> 5));
    v15 = -1 << (v44 % 32);
    v46 = *v14;
    if ( (*v14 & v15) == 0 )
    {
      v15 = -1;
      v45 = v44 & 0xFFFFFFFFFFFFFFE0uLL;
      while ( 1 )
      {
        ++v14;
        v45 += 32LL;
        v62 = v45;
        if ( (unsigned __int64)v14 > v43 )
        {
          if ( !a3 )
          {
            *((_DWORD *)BitmapRangeToClean + 7) = v69 - 1;
          }
          v12 = a6;
          do
          {
            v56 = (__int64 **)*BitmapRangeToClean;
            BitmapRangeToClean = (__int64 *)v56;
            if ( v56 == (__int64 **)(v70 + 16) )
            {
              if ( a3 )
              {
                goto LABEL_14;
              }
              BitmapRangeToClean = *v56;
            }
          }
          while ( !*((_DWORD *)BitmapRangeToClean + 8) );
          v57 = BitmapRangeToClean[2];
          v58 = *((unsigned int *)BitmapRangeToClean + 6);
          if ( v18 < v57 + v58 )
          {
            goto LABEL_14;
          }
          v59 = *((unsigned int *)BitmapRangeToClean + 7);
          if ( v45 > (__int64)(v57 + v59) )
          {
            goto LABEL_14;
          }
          v60 = BitmapRangeToClean[5];
          v14 = (int *)(v60 + 4 * ((unsigned __int64)(unsigned int)v58 >> 5));
          v67 = v60 + 4 * (v59 >> 5);
          v45 = v57 + ((unsigned int)v58 & 0xFFFFFFE0);
          v62 = v45;
          LODWORD(v69) = v58;
          v43 = v67;
        }
        v46 = *v14;
        if ( *v14 )
        {
          goto LABEL_74;
        }
      }
    }
    v62 = v44;
LABEL_74:
    v15 = -v15;
    if ( (v46 & v15) == 0 )
    {
      do
      {
        v15 *= 2;
        ++v45;
      }
      while ( (v46 & v15) == 0 );
      v62 = v45;
    }
    if ( a2 )
    {
      v47 = a3;
      if ( v45 >= (a3 + 4095LL + *a2) >> 12 )
      {
        goto LABEL_14;
      }
      if ( *(_QWORD *)(v11 + 16) != v11 + 16 )
      {
        v64 = 1;
        goto LABEL_14;
      }
    }
    else
    {
LABEL_78:
      v47 = a3;
    }
    v48 = v62;
LABEL_80:
    if ( (gCcTrace & 1) != 0 )
    {
      if ( a2 )
      {
        v61 = *a2;
      }
      else
      {
        v61 = 0LL;
      }
      DbgPrintEx(
        0x7Fu,
        0,
        "CcAcquireByteRange (AcceptPage) [0x%I64x, 0x%x]: %p (0x%I64x) BM:%p Dirty: 0x%x\n",
        v61,
        a3,
        (const void *)v11,
        v48,
        BitmapRangeToClean,
        *((_DWORD *)BitmapRangeToClean + 8));
      v48 = v62;
      v47 = a3;
    }
    v49 = v67;
    while ( (*v14 & v15) != 0 && (!a2 || v48 + *v12 < (unsigned int)((*a2 + 4095 + v47) >> 12)) )
    {
      if ( (unsigned __int64)v14 > BitmapRangeToClean[5]
                                 + 4 * ((unsigned __int64)*((unsigned int *)BitmapRangeToClean + 7) >> 5) )
      {
        KeBugCheckEx(0x34u, 0x12A5uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      if ( !a2 && *v12 >= CcMaxLazyWritePages )
      {
        break;
      }
      *v14 -= v15;
      ++*v12;
      v15 *= 2;
      if ( !v15 )
      {
        if ( (unsigned __int64)++v14 > v49 )
        {
          break;
        }
        v15 = 1;
      }
    }
    v50 = v70;
    v51 = *(_DWORD *)(v70 + 4) - *v12;
    if ( *v12 >= *(_DWORD *)(v70 + 4) )
    {
      v51 = 0;
    }
    *(_DWORD *)(v70 + 4) = v51;
    v52 = *(_DWORD *)(v50 + 8);
    if ( v52 < *v12 )
    {
      KeBugCheckEx(0x34u, 0x12D4uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    *(_DWORD *)(v50 + 8) = v52 - *v12;
    *((_DWORD *)BitmapRangeToClean + 8) -= *v12;
    v53 = v71;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v71 + 768), &LockHandle);
    CcDeductDirtyPages(v11, *v12);
    if ( *(_DWORD *)(v53 + 976) > *v12 )
    {
      *(_DWORD *)(v53 + 976) -= *v12;
    }
    else
    {
      *(_DWORD *)(v53 + 976) = 0;
    }
    if ( !*(_DWORD *)(v11 + 112) )
    {
      CcInsertIntoCleanSharedCacheMapList(v11);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((_DWORD *)BitmapRangeToClean + 8) )
    {
      if ( *((_DWORD *)BitmapRangeToClean + 6) == (_DWORD)v69 )
      {
        *((_DWORD *)BitmapRangeToClean + 6) = v62 + *v12 - *((_DWORD *)BitmapRangeToClean + 4);
      }
      if ( !a3 )
      {
        v54 = v62;
        *(_QWORD *)(v50 + 32) = v62 + *v12;
        goto LABEL_101;
      }
    }
    else
    {
      *((_DWORD *)BitmapRangeToClean + 6) = -1;
      *((_DWORD *)BitmapRangeToClean + 7) = 0;
      *(_QWORD *)(v50 + 32) = BitmapRangeToClean[2] + 0x2000;
    }
    v54 = v62;
LABEL_101:
    if ( *(_QWORD *)(v11 + 16) == v11 + 16 )
    {
      *(_DWORD *)(v11 + 200) = *(_DWORD *)(v50 + 4);
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v11 + 288));
    *v12 <<= 12;
    *a5 = v54 << 12;
    *a7 = 0LL;
    goto LABEL_60;
  }
  v17 = *a2 >> 12;
  v62 = v17;
  v18 = (*a2 + a3 - 1LL) >> 12;
  v19 = v17;
  *(_QWORD *)(v16 + 40) = -1LL;
  v20 = (__int64 *)(v16 + 16);
  for ( BitmapRangeToClean = *(__int64 **)(v16 + 16); ; BitmapRangeToClean = (__int64 *)*BitmapRangeToClean )
  {
    if ( BitmapRangeToClean == v20 )
    {
      v19 = 0LL;
      continue;
    }
    v21 = *((unsigned int *)BitmapRangeToClean + 7);
    v22 = BitmapRangeToClean[2];
    v23 = v21 + v22;
    if ( v19 <= (__int64)(v21 + v22) )
    {
      if ( *((_DWORD *)BitmapRangeToClean + 8) )
      {
        break;
      }
    }
  }
  if ( v18 >= v22 + *((unsigned int *)BitmapRangeToClean + 6) && v17 <= v23 )
  {
    v42 = BitmapRangeToClean[5];
    if ( v18 < v23 )
    {
      v55 = ((unsigned __int64)(v18 - v22) >> 5) & 0x7FFFFFF;
    }
    else
    {
      v55 = v21 >> 5;
    }
    v43 = v42 + 4 * v55;
    goto LABEL_70;
  }
LABEL_14:
  v24 = (__int64 *)(v11 + 208);
  v68 = (__int64 *)(v11 + 208);
  v25 = v11 + 16;
  v65 = v11 + 16;
  v26 = v66;
  while ( 2 )
  {
    v27 = *(_QWORD *)(v11 + 24) - 16LL;
    v66 = v27;
    v28 = a1;
    if ( (*(_DWORD *)(a1 + 152) & 0x200) == 0 )
    {
      goto LABEL_42;
    }
    if ( a2 )
    {
      v24 = a2;
    }
    if ( *v24 )
    {
      v72 = *v24 + 4096;
      Bcb = CcFindBcb(a1, (__int64)v24, &v72, &v66);
      v28 = a1;
      v25 = v65;
      v24 = v68;
      if ( Bcb )
      {
        v27 = v66;
      }
      else
      {
        v27 = *(_QWORD *)(v66 + 24) - 16LL;
      }
      goto LABEL_42;
    }
LABEL_41:
    v24 = (__int64 *)(v28 + 208);
LABEL_42:
    while ( 2 )
    {
      while ( 2 )
      {
        if ( v27 + 16 == v25 )
        {
LABEL_48:
          v34 = Mutex;
          goto LABEL_49;
        }
        if ( *(_WORD *)v27 != 765 )
        {
          goto LABEL_44;
        }
        if ( (*(_DWORD *)(v28 + 152) & 0x1000000) != 0 && a4 && *(_QWORD *)(v27 + 48) > *a4 )
        {
          v27 = *(_QWORD *)(v27 + 24) - 16LL;
          ++CcDbgLsnLargerThanHint;
          continue;
        }
        break;
      }
      if ( a2 && *a2 + a3 <= *(_QWORD *)(v27 + 8) )
      {
        goto LABEL_48;
      }
      v30 = *v12;
      if ( !(_DWORD)v30 )
      {
        if ( !*(_BYTE *)(v27 + 2) )
        {
          goto LABEL_44;
        }
        if ( !a2 )
        {
          if ( *(_QWORD *)(v27 + 8) >= *v24 )
          {
            goto LABEL_114;
          }
          goto LABEL_44;
        }
        if ( *a2 >= *(_QWORD *)(v27 + 32) )
        {
LABEL_44:
          v27 = *(_QWORD *)(v27 + 24) - 16LL;
          continue;
        }
LABEL_114:
        if ( v64 )
        {
          v48 = v62;
          if ( v62 <= (unsigned int)(*(__int64 *)(v27 + 8) >> 12) )
          {
            v11 = a1;
            v47 = a3;
            goto LABEL_80;
          }
        }
LABEL_30:
        ++*(_DWORD *)(v27 + 64);
        KeReleaseGuardedMutex(Mutex);
        if ( (*(_DWORD *)(a1 + 152) & 0x202) != 0x200 )
        {
          CcUnpinFileDataEx((char *)v27, 1, 2);
          ExAcquireFastMutex(Mutex);
          v28 = a1;
LABEL_36:
          v64 = 0;
          if ( !*v12 )
          {
            *a5 = *(_QWORD *)(v27 + 8);
          }
          *a7 = v27;
          *v12 += *(_DWORD *)(v27 + 4);
          if ( (*(_DWORD *)(v28 + 152) & 0x3000000) != 0 && *(_QWORD *)(v27 + 48) > v26 )
          {
            v26 = *(_QWORD *)(v27 + 48);
          }
          v33 = *(_QWORD *)(v27 + 24);
          goto LABEL_40;
        }
        if ( ExAcquireResourceExclusiveLite((PERESOURCE)(v27 + 72), *v12 == 0) )
        {
          ExAcquireFastMutex(Mutex);
          if ( *(_BYTE *)(v27 + 2) )
          {
            v28 = a1;
            if ( (*(_DWORD *)(a1 + 152) & 0x1000000) == 0 || !a4 || *(_QWORD *)(v27 + 48) <= *a4 )
            {
              goto LABEL_36;
            }
            ++CcDbgLsnLargerThanHint;
          }
          KeReleaseGuardedMutex(Mutex);
          CcUnpinFileDataEx((char *)v27, 0, 0);
          v34 = Mutex;
          ExAcquireFastMutex(Mutex);
          if ( !*v12 )
          {
            v28 = a1;
            v33 = *(_QWORD *)(a1 + 24);
LABEL_40:
            v27 = v33 - 16;
            v25 = v28 + 16;
            goto LABEL_41;
          }
        }
        else
        {
          CcUnpinFileDataEx((char *)v27, 1, 0);
          v34 = Mutex;
          ExAcquireFastMutex(Mutex);
        }
        v25 = v65;
LABEL_49:
        v31 = a5;
        goto LABEL_50;
      }
      break;
    }
    v31 = a5;
    if ( *(_BYTE *)(v27 + 2) )
    {
      v32 = *(_QWORD *)(v27 + 8);
      if ( v32 == *a5 + v30 && !*(_DWORD *)(v27 + 64) && (v32 & 0x1FFFFFF) != 0 )
      {
        goto LABEL_30;
      }
      v25 = v65;
    }
    v34 = Mutex;
LABEL_50:
    if ( v64 )
    {
      v11 = a1;
      goto LABEL_78;
    }
    v35 = *v12;
    if ( !(_DWORD)v35 )
    {
      v24 = v68;
      if ( !*v68 || a2 )
      {
        v36 = a1;
        goto LABEL_55;
      }
      *v68 = 0LL;
      v11 = a1;
      continue;
    }
    break;
  }
  v36 = a1;
  if ( !a2 )
  {
    *v68 = *v31 + v35;
    v37 = *v12 >> 12;
    if ( *(_DWORD *)(a1 + 200) <= v37 )
    {
      *(_DWORD *)(a1 + 200) = 0;
    }
    else
    {
      *(_DWORD *)(a1 + 200) -= v37;
    }
  }
LABEL_55:
  KeReleaseGuardedMutex(v34);
  if ( v26 )
  {
    v38 = *(__int64 **)(v36 + 248);
    if ( (*(_DWORD *)(v36 + 152) & 0x2000000) != 0 )
    {
      guard_dispatch_icall_no_overrides((__int64)v38, v26);
    }
    else
    {
      guard_dispatch_icall_no_overrides(*v38, v26);
    }
  }
LABEL_60:
  if ( a8 )
  {
    PsBoostThreadIo((LegacyAutoBoost *)KeGetCurrentThread());
  }
  return *v12 != 0;
}
