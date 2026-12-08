/*
 * XREFs of CcFlushCacheOneRange
 * Callers:
 *     CcFlushCachePriv
 *     CcWriteBehindAsync
 *     CcWriteBehindAsyncFlushOneRange
 *     CcWriteBehindInternal
 * Callees:
 *     __security_check_cookie
 *     CcReferenceSharedCacheMapFileObject
 *     EtwTraceKernelEvent
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     MmFlushSection
 *     MmSetAddressRangeModifiedEx
 *     ObFastDereferenceObjectDeferDelete
 */

__int64 __fastcall CcFlushCacheOneRange(__int64 *a1)
{
  struct _KLOCK_ENTRIES *v1; // r9
  __int64 v2; // r14
  bool v3; // zf
  __int64 v5; // rax
  unsigned __int64 *v6; // r12
  __int64 v7; // rsi
  unsigned __int64 v8; // r15
  unsigned int v9; // ebp
  AutoBoost *v10; // rdi
  __int64 v11; // r9
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int16 v15; // ax
  unsigned int v16; // esi
  unsigned __int64 v17; // rax
  signed __int64 v18; // r8
  __int64 v19; // rtt
  unsigned int v20; // eax
  unsigned int v21; // ebp
  BOOL v22; // eax
  __int64 v23; // rsi
  _KEVENT *v24; // rcx
  unsigned int v25; // eax
  unsigned int v26; // edi
  unsigned int v27; // esi
  __int64 v28; // rbp
  ULONG_PTR v29; // rax
  unsigned int v30; // edi
  int v32; // edx
  int v33; // ecx
  int v34; // r8d
  __int64 v35; // rax
  unsigned __int64 v36; // rax
  NTSTATUS Status; // eax
  char v38; // [rsp+30h] [rbp-C8h]
  char v39; // [rsp+31h] [rbp-C7h]
  unsigned int v40; // [rsp+34h] [rbp-C4h]
  struct _IO_STATUS_BLOCK *v41; // [rsp+38h] [rbp-C0h]
  _KEVENT *v42; // [rsp+40h] [rbp-B8h]
  __int64 *v43; // [rsp+48h] [rbp-B0h]
  __int64 v44; // [rsp+50h] [rbp-A8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A0h] BYREF
  _QWORD v46[2]; // [rsp+70h] [rbp-88h] BYREF
  __int128 v47; // [rsp+80h] [rbp-78h] BYREF
  __int128 v48; // [rsp+90h] [rbp-68h]

  v2 = a1[2];
  v3 = *((_BYTE *)a1 + 200) == 0;
  v44 = *a1;
  v46[0] = a1[1];
  v38 = *((_BYTE *)a1 + 132);
  v39 = *((_BYTE *)a1 + 133);
  v42 = (_KEVENT *)a1[9];
  v41 = (struct _IO_STATUS_BLOCK *)a1[14];
  v43 = (__int64 *)a1[3];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 && !*((_BYTE *)a1 + 201) )
  {
    a1[26] = a1[5];
    *((_BYTE *)a1 + 201) = 1;
  }
  v5 = *((unsigned int *)a1 + 12);
  v6 = (unsigned __int64 *)(a1 + 5);
  v40 = *((_DWORD *)a1 + 12);
  *((_DWORD *)a1 + 15) = 0;
  do
  {
    v7 = *v6 + *((unsigned int *)a1 + 12) - v5;
    v8 = 0LL;
    v9 = (*(_DWORD *)v6 + *((_DWORD *)a1 + 12) - v5) & 0x3FFFF;
    v10 = (AutoBoost *)KeAbPreAcquire(v2 + 104, 0LL, 0LL, v1);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 104), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)(v2 + 104), 0, v10, (struct _KLOCK_ENTRIES *)(v2 + 104));
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v10 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    v11 = *(_QWORD *)(v2 + 32);
    v12 = *(_QWORD *)(v2 + 88);
    if ( v11 > 0x2000000 )
    {
      v32 = 0;
      v33 = 25;
      do
      {
        v34 = v33;
        v33 += 7;
        ++v32;
      }
      while ( v11 > 1LL << v33 );
      v13 = *(_QWORD *)(v12 + 8 * (v7 >> v34));
      if ( !v13 )
      {
        goto LABEL_15;
      }
      do
      {
        if ( !v32 )
        {
          break;
        }
        v35 = 1LL << v34;
        v34 -= 7;
        v7 &= v35 - 1;
        --v32;
        v13 = *(_QWORD *)(v13 + 8 * (v7 >> v34));
      }
      while ( v13 );
    }
    else
    {
      v13 = *(_QWORD *)(v12 + 8 * ((unsigned __int64)(unsigned int)v7 >> 18));
    }
    if ( v13 )
    {
      v14 = *(_QWORD *)(v13 + 8);
      v15 = _InterlockedIncrement((volatile signed __int32 *)(v13 + 16));
      if ( !v15 )
      {
        KeBugCheckEx(0x34u, 0xBDCuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      if ( v15 == 1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 552));
      }
      v8 = *(_QWORD *)v13 + v9;
    }
LABEL_15:
    v16 = 0x40000 - v9;
    _m_prefetchw((const void *)(v2 + 104));
    v17 = *(_QWORD *)(v2 + 104);
    v18 = v17 - 16;
    if ( v17 >> 4 <= 1 )
    {
      v18 = 0LL;
    }
    if ( (v17 & 2) != 0
      || (v19 = *(_QWORD *)(v2 + 104),
          v19 != _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 104), v18, v17)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)(v2 + 104));
    }
    KeAbPostRelease(v2 + 104);
    if ( v8 )
    {
      v20 = v40;
      if ( v16 <= v40 )
      {
        v20 = 0x40000 - v9;
      }
      v21 = v20;
      v22 = (MmSetAddressRangeModifiedEx(v8, v20) || *((_DWORD *)a1 + 15))
         && (signed __int64)(*v6 + *((unsigned int *)a1 + 12)) < *(_QWORD *)(v2 + 40)
         && (*(_DWORD *)(v2 + 276) & 0xF) != 0
         && v38
         && !v39
         && (*(_DWORD *)(v2 + 152) & 0x200) == 0
         && !*(_BYTE *)a1[24];
      *((_DWORD *)a1 + 15) = v22;
      v23 = *(_QWORD *)(v13 + 8);
      if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(v13 + 16)) )
      {
        v24 = *(_KEVENT **)(v23 + 192);
        if ( v24 )
        {
          KeSetEvent(v24, 0, 0);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v23 + 552));
      }
      v25 = v40;
    }
    else
    {
      v25 = v40;
      if ( v16 > v40 )
      {
        v16 = v40;
      }
      v21 = v16;
    }
    v5 = v25 - v21;
    v40 = v5;
  }
  while ( (_DWORD)v5 );
  __addgsdword(0x89E8u, *((_DWORD *)a1 + 15));
  if ( *((_DWORD *)a1 + 15) )
  {
    v30 = -1073741823;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v44 + 768), &LockHandle);
    v36 = (unsigned __int64)*((unsigned int *)a1 + 12) >> 12;
    if ( CcEnablePerVolumeLazyWriter )
    {
      *(_QWORD *)(v46[0] + 1096LL) += v36;
    }
    else
    {
      *(_QWORD *)(v44 + 1160) += v36;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    if ( (xmmword_140FC1C10 & 0x20000) != 0 )
    {
      v26 = *((_DWORD *)a1 + 14);
      v27 = *((_DWORD *)a1 + 12);
      v28 = a1[22];
      v47 = 0LL;
      v48 = 0LL;
      v29 = CcReferenceSharedCacheMapFileObject(v2);
      *((_QWORD *)&v47 + 1) = *(_QWORD *)(v29 + 24);
      ObFastDereferenceObjectDeferDelete((_SLIST_ENTRY *)(v2 + 96), v29, 0x63536343u);
      if ( v6 )
      {
        *(_QWORD *)&v48 = *v6;
      }
      else
      {
        *(_QWORD *)&v48 = 0LL;
      }
      *(_QWORD *)&v47 = v28;
      v46[0] = &v47;
      *((_QWORD *)&v48 + 1) = __PAIR64__(v26, v27);
      v46[1] = 32LL;
      EtwTraceKernelEvent((__int64)v46, 1u, 0x80020000, 5642, 0x501902u);
    }
    v41->Status = v38 != 0 ? 0x80000016 : 0;
    v30 = MmFlushSection(v43, v6, *((unsigned int *)a1 + 12), v42, v41, *((_DWORD *)a1 + 14));
    if ( (v30 & 0x80000000) != 0 )
    {
      Status = v41->Status;
      if ( v38 )
      {
        if ( Status != STATUS_VERIFY_REQUIRED )
        {
          return v30;
        }
      }
      else if ( Status )
      {
        return v30;
      }
      v41->Status = v30;
    }
  }
  return v30;
}
