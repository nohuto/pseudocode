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
  __int64 v1; // r14
  bool v2; // zf
  __int64 v4; // rax
  unsigned __int64 *v5; // r12
  __int64 v6; // rsi
  unsigned __int64 v7; // r15
  unsigned int v8; // ebp
  __int64 v9; // rdi
  __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int16 v14; // ax
  unsigned int v15; // esi
  unsigned __int64 v16; // rax
  signed __int64 v17; // r8
  __int64 v18; // rtt
  unsigned int v19; // eax
  unsigned int v20; // ebp
  BOOL v21; // eax
  __int64 v22; // rsi
  _KEVENT *v23; // rcx
  unsigned int v24; // eax
  unsigned int v25; // edi
  unsigned int v26; // esi
  __int64 v27; // rbp
  ULONG_PTR v28; // rax
  unsigned int v29; // edi
  int v31; // edx
  int v32; // ecx
  int v33; // r8d
  __int64 v34; // rax
  unsigned __int64 v35; // rax
  unsigned int v36; // eax
  char v37; // [rsp+30h] [rbp-C8h]
  char v38; // [rsp+31h] [rbp-C7h]
  unsigned int v39; // [rsp+34h] [rbp-C4h]
  unsigned int *v40; // [rsp+38h] [rbp-C0h]
  _KEVENT *v41; // [rsp+40h] [rbp-B8h]
  __int64 *v42; // [rsp+48h] [rbp-B0h]
  __int64 v43; // [rsp+50h] [rbp-A8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A0h] BYREF
  _QWORD v45[2]; // [rsp+70h] [rbp-88h] BYREF
  __int128 v46; // [rsp+80h] [rbp-78h] BYREF
  __int128 v47; // [rsp+90h] [rbp-68h]

  v1 = a1[2];
  v2 = *((_BYTE *)a1 + 200) == 0;
  v43 = *a1;
  v45[0] = a1[1];
  v37 = *((_BYTE *)a1 + 132);
  v38 = *((_BYTE *)a1 + 133);
  v41 = (_KEVENT *)a1[9];
  v40 = (unsigned int *)a1[14];
  v42 = (__int64 *)a1[3];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v2 && !*((_BYTE *)a1 + 201) )
  {
    a1[26] = a1[5];
    *((_BYTE *)a1 + 201) = 1;
  }
  v4 = *((unsigned int *)a1 + 12);
  v5 = (unsigned __int64 *)(a1 + 5);
  v39 = *((_DWORD *)a1 + 12);
  *((_DWORD *)a1 + 15) = 0;
  do
  {
    v6 = *v5 + *((unsigned int *)a1 + 12) - v4;
    v7 = 0LL;
    v8 = (*(_DWORD *)v5 + *((_DWORD *)a1 + 12) - v4) & 0x3FFFF;
    v9 = KeAbPreAcquire((struct _KTHREAD *)(v1 + 104), 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 104), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v1 + 104, 0LL, v9, v1 + 104);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v9 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v9 + 10) = 1;
      }
    }
    v10 = *(_QWORD *)(v1 + 32);
    v11 = *(_QWORD *)(v1 + 88);
    if ( v10 > 0x2000000 )
    {
      v31 = 0;
      v32 = 25;
      do
      {
        v33 = v32;
        v32 += 7;
        ++v31;
      }
      while ( v10 > 1LL << v32 );
      v12 = *(_QWORD *)(v11 + 8 * (v6 >> v33));
      if ( !v12 )
      {
        goto LABEL_15;
      }
      do
      {
        if ( !v31 )
        {
          break;
        }
        v34 = 1LL << v33;
        v33 -= 7;
        v6 &= v34 - 1;
        --v31;
        v12 = *(_QWORD *)(v12 + 8 * (v6 >> v33));
      }
      while ( v12 );
    }
    else
    {
      v12 = *(_QWORD *)(v11 + 8 * ((unsigned __int64)(unsigned int)v6 >> 18));
    }
    if ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 8);
      v14 = _InterlockedIncrement((volatile signed __int32 *)(v12 + 16));
      if ( !v14 )
      {
        KeBugCheckEx(0x34u, 0xBDCuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      if ( v14 == 1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 552));
      }
      v7 = *(_QWORD *)v12 + v8;
    }
LABEL_15:
    v15 = 0x40000 - v8;
    _m_prefetchw((const void *)(v1 + 104));
    v16 = *(_QWORD *)(v1 + 104);
    v17 = v16 - 16;
    if ( v16 >> 4 <= 1 )
    {
      v17 = 0LL;
    }
    if ( (v16 & 2) != 0
      || (v18 = *(_QWORD *)(v1 + 104),
          v18 != _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 104), v17, v16)) )
    {
      ExfReleasePushLock((_QWORD *)(v1 + 104));
    }
    KeAbPostRelease(v1 + 104);
    if ( v7 )
    {
      v19 = v39;
      if ( v15 <= v39 )
      {
        v19 = 0x40000 - v8;
      }
      v20 = v19;
      v21 = (MmSetAddressRangeModifiedEx(v7, v19) || *((_DWORD *)a1 + 15))
         && (signed __int64)(*v5 + *((unsigned int *)a1 + 12)) < *(_QWORD *)(v1 + 40)
         && (*(_DWORD *)(v1 + 276) & 0xF) != 0
         && v37
         && !v38
         && (*(_DWORD *)(v1 + 152) & 0x200) == 0
         && !*(_BYTE *)a1[24];
      *((_DWORD *)a1 + 15) = v21;
      v22 = *(_QWORD *)(v12 + 8);
      if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(v12 + 16)) )
      {
        v23 = *(_KEVENT **)(v22 + 192);
        if ( v23 )
        {
          KeSetEvent(v23, 0, 0);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v22 + 552));
      }
      v24 = v39;
    }
    else
    {
      v24 = v39;
      if ( v15 > v39 )
      {
        v15 = v39;
      }
      v20 = v15;
    }
    v4 = v24 - v20;
    v39 = v4;
  }
  while ( (_DWORD)v4 );
  __addgsdword(0x89E8u, *((_DWORD *)a1 + 15));
  if ( *((_DWORD *)a1 + 15) )
  {
    v29 = -1073741823;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v43 + 768), &LockHandle);
    v35 = (unsigned __int64)*((unsigned int *)a1 + 12) >> 12;
    if ( CcEnablePerVolumeLazyWriter )
    {
      *(_QWORD *)(v45[0] + 1096LL) += v35;
    }
    else
    {
      *(_QWORD *)(v43 + 1160) += v35;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    if ( (xmmword_140FC1C10 & 0x20000) != 0 )
    {
      v25 = *((_DWORD *)a1 + 14);
      v26 = *((_DWORD *)a1 + 12);
      v27 = a1[22];
      v46 = 0LL;
      v47 = 0LL;
      v28 = CcReferenceSharedCacheMapFileObject(v1);
      *((_QWORD *)&v46 + 1) = *(_QWORD *)(v28 + 24);
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v1 + 96), v28, 0x63536343u);
      if ( v5 )
      {
        *(_QWORD *)&v47 = *v5;
      }
      else
      {
        *(_QWORD *)&v47 = 0LL;
      }
      *(_QWORD *)&v46 = v27;
      v45[0] = &v46;
      *((_QWORD *)&v47 + 1) = __PAIR64__(v25, v26);
      v45[1] = 32LL;
      EtwTraceKernelEvent((unsigned int)v45, 1, -2147352576, 5642, 5249282);
    }
    *v40 = v37 != 0 ? 0x80000016 : 0;
    v29 = MmFlushSection(v42, v5, *((unsigned int *)a1 + 12), v41, v40, *((_DWORD *)a1 + 14));
    if ( (v29 & 0x80000000) != 0 )
    {
      v36 = *v40;
      if ( v37 )
      {
        if ( v36 != -2147483626 )
        {
          return v29;
        }
      }
      else if ( v36 )
      {
        return v29;
      }
      *v40 = v29;
    }
  }
  return v29;
}
