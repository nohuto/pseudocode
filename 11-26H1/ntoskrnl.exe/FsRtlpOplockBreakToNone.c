/*
 * XREFs of FsRtlpOplockBreakToNone
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlCheckUpperOplock
 *     FsRtlOplockBreakToNoneEx
 * Callees:
 *     FsRtlpClearOwner
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockSendModernAppTermination
 *     FsRtlpOplockTryStartBreakAckTimeout
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpWaitOnIrp
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall FsRtlpOplockBreakToNone(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 *a6,
        __int64 *a7,
        _BYTE *a8,
        char *a9)
{
  __int64 result; // rax
  int v14; // eax
  __int64 v15; // rsi
  _QWORD *v16; // rcx
  __int64 v17; // rsi
  __int64 *i; // rdi
  int v19; // eax
  int v20; // eax
  __int128 v21; // [rsp+40h] [rbp-58h] BYREF
  __int64 v22; // [rsp+50h] [rbp-48h]

  result = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 144) == 1 || (*(_DWORD *)(a1 + 144) & 0x6000) != 0 )
    {
      return 0LL;
    }
    v14 = *(_DWORD *)(a1 + 144);
    if ( (v14 & 0x1F00F90) == 0 )
    {
      v15 = *(_QWORD *)a1;
      if ( (v14 & 0x1000) != 0 )
      {
        return 0LL;
      }
      if ( (a4 & 0x10010000) != 0 )
      {
        return 3221227785LL;
      }
      *(_BYTE *)(v15 + 69) = KeAcquireQueuedSpinLock(7uLL);
      _InterlockedExchange64((volatile __int64 *)(v15 + 104), 0LL);
      KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v15 + 69));
      if ( *(_BYTE *)(v15 + 68) )
      {
        *(_QWORD *)(v15 + 56) = 8LL;
        FsRtlpModifyThreadPriorities(a1, 0LL, 0);
        FsRtlpClearOwner(a1, 0LL);
        *(_BYTE *)(a1 + 32) = 0;
        if ( *(_QWORD *)(*(_QWORD *)a1 + 56LL) == a1 )
        {
          *(_QWORD *)(*(_QWORD *)a1 + 56LL) = 0LL;
        }
        *(_DWORD *)(*(_QWORD *)a1 + 48LL) = -1073741536;
        IofCompleteRequest(*(PIRP *)a1, 1);
        *(_QWORD *)a1 = 0LL;
        ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 8), 'tlfD');
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_DWORD *)(a1 + 144) = *(_DWORD *)(a1 + 144) & 0x8000020 | 1;
        while ( 1 )
        {
          v16 = *(_QWORD **)(a1 + 88);
          if ( v16 == (_QWORD *)(a1 + 88) )
          {
            break;
          }
          FsRtlpRemoveAndCompleteWaitingIrp(v16);
        }
        return 0LL;
      }
      *(_QWORD *)(*(_QWORD *)a1 + 56LL) = 8LL;
      *(_DWORD *)(*(_QWORD *)a1 + 48LL) = 0;
      IofCompleteRequest(*(PIRP *)a1, 1);
      *(_QWORD *)a1 = 0LL;
      *(_DWORD *)(a1 + 144) |= 0x200u;
LABEL_14:
      if ( (a4 & 8) != 0
        || !FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(a2 + 48), *(struct _FILE_OBJECT **)(a1 + 8), 0) )
      {
        if ( (a4 & 1) != 0 )
        {
          return 264LL;
        }
        if ( (a4 & 0x10010000) == 0 )
        {
          FsRtlpOplockTryStartBreakAckTimeout((LARGE_INTEGER *)(a1 + 168), *(_QWORD *)(a1 + 184));
          FsRtlpModifyThreadPriorities(a1, 0LL, 1);
          FsRtlpOplockSendModernAppTermination(a1, 0LL);
          *a8 = 0;
          return FsRtlpWaitOnIrp(a1, a3, a6, a7, &v21, 0, a9);
        }
        return 3221227785LL;
      }
      return 0LL;
    }
    if ( (v14 & 0x1F0FFDF) == 0x10 || (*(_DWORD *)(a1 + 144) & 0x1F0FFDF) == 0x1010 )
    {
      if ( (a4 & 0x10010000) == 0 )
      {
        v17 = a1 + 40;
        for ( i = *(__int64 **)(a1 + 40); i != (__int64 *)v17; i = (__int64 *)*i )
        {
          if ( *(_DWORD *)(i[2] + 24) != 590400 )
          {
            i = (__int64 *)i[1];
            FsRtlpRemoveAndCompleteReadOnlyIrp((_QWORD *)*i, 0, 0, a1);
          }
        }
        v19 = *(_DWORD *)(a1 + 144);
        if ( (v19 & 0x1F0FFDF) == 0x1010 )
        {
          v20 = v19 & 0x8000020 | 0x1000;
        }
        else
        {
          v20 = v19 & 0x8000020 | 1;
        }
        *(_DWORD *)(a1 + 144) = v20;
        return 0LL;
      }
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 144) & 0x100) != 0 )
      {
        if ( (a4 & 0x10010000) != 0 )
        {
          return 3221227785LL;
        }
        *(_DWORD *)(a1 + 144) &= ~0x100u;
        *(_DWORD *)(a1 + 144) |= 0x400u;
        goto LABEL_14;
      }
      if ( (*(_DWORD *)(a1 + 144) & 0x80u) == 0 )
      {
        goto LABEL_14;
      }
      if ( (a4 & 0x10010000) == 0 )
      {
        *(_DWORD *)(a1 + 144) = *(_DWORD *)(a1 + 144) & 0x8000020 | 1;
        *(_QWORD *)(a1 + 8) = 0LL;
        if ( *(_QWORD *)(a1 + 24) )
        {
          FsRtlpClearOwner(a1, 0LL);
          *(_BYTE *)(a1 + 32) = 0;
        }
        return 0LL;
      }
    }
    return 3221227785LL;
  }
  return result;
}
