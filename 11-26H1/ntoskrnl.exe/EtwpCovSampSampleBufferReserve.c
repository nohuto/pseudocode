/*
 * XREFs of EtwpCovSampSampleBufferReserve
 * Callers:
 *     EtwpCovSampCaptureBufferQueue
 * Callees:
 *     EtwpCovSampSampleBufferDecRef
 *     EtwpCovSampSampleBufferGet
 *     EtwpCovSampTryAcquireBufferLock
 *     KeReleaseSpinLock
 */

_DWORD *__fastcall EtwpCovSampSampleBufferReserve(__int64 a1, __int16 a2, __int64 *a3)
{
  _DWORD *v4; // r15
  unsigned __int64 v5; // r10
  unsigned int v7; // r9d
  unsigned int v8; // ecx
  PSLIST_ENTRY v9; // rsi
  unsigned __int64 v10; // rdi
  unsigned __int16 v11; // r12
  __int64 v12; // rbx
  __int64 v14; // r14
  int v15; // ecx
  KIRQL v16; // dl
  KIRQL NewIrql; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0LL;
  v5 = (unsigned __int64)*(unsigned int *)(a1 + 8) >> 4;
  v7 = (*(_DWORD *)(a1 + 8) >> 13) & 0x3FFFF;
  NewIrql = 0;
  _BitScanReverse(&v8, v7);
  v9 = 0LL;
  v10 = (*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v8 - 2) + 8LL * (v7 ^ (1 << v8)) + 8)
       + 8 * (v5 & 0x1FF)
       + 15) & 0xFFFFFFFFFFFFFFF0uLL;
  v11 = 15 - (((_BYTE)a2 - 1) & 7) + a2;
  while ( (unsigned int)EtwpCovSampTryAcquireBufferLock((volatile signed __int32 *)v10, &NewIrql) )
  {
    v12 = *(_QWORD *)(v10 + 8);
    if ( v12 )
    {
      goto LABEL_8;
    }
    if ( v9 )
    {
      if ( !*(_DWORD *)(v10 + 120) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)v10, NewIrql);
        goto LABEL_11;
      }
      v12 = (__int64)v9;
      *(_QWORD *)(v10 + 8) = v9;
      v9 = 0LL;
LABEL_8:
      v14 = *(int *)(v12 + 60);
      v15 = v14 + v11;
      if ( v15 <= *(_DWORD *)(v12 + 64) )
      {
        ++*(_DWORD *)(v12 + 56);
        *(_DWORD *)(v12 + 60) = v15;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 48)) <= 1 )
        {
          __fastfail(0xEu);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v10, NewIrql);
        *(_WORD *)(v14 + v12 + 76) = v11;
        v4 = (_DWORD *)(v12 + v14 + 72);
        *a3 = v12;
        *v4 = v14;
        break;
      }
      v16 = NewIrql;
      *(_QWORD *)(v10 + 8) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)v10, v16);
      EtwpCovSampSampleBufferDecRef(a1, v12);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v10, NewIrql);
      v9 = EtwpCovSampSampleBufferGet(a1);
      if ( !v9 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 316));
        return v4;
      }
    }
  }
  if ( !v9 )
  {
    return v4;
  }
LABEL_11:
  EtwpCovSampSampleBufferDecRef(a1, (__int64)v9);
  return v4;
}
