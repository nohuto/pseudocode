/*
 * XREFs of MiAllocateImageVad
 * Callers:
 *     MiMapViewOfImageSection
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiCreateLargePageEvent
 *     MiDereferenceControlArea
 *     MiInitializeQuotaTracker
 *     MiReferenceFileObjectForMap
 *     MiWriteVadFlags2
 *     MmGetCurrentProcessorColor
 *     ObfDereferenceObjectWithTag
 *     PsIsImageNotifyEnabled
 */

__int64 __fastcall MiAllocateImageVad(__int64 a1)
{
  __int64 v1; // r13
  unsigned __int64 v3; // r15
  ULONG_PTR v4; // rsi
  int CurrentProcessorColor; // eax
  _BYTE *PoolMm; // rax
  __int64 v7; // rdi
  __int64 v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rbp
  int v11; // r14d
  __int64 v12; // rcx
  __int64 result; // rax
  int v14; // edx
  unsigned __int64 v15; // rax
  int LargePageEvent; // ebp
  void *v17; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(v1 + 88);
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  PoolMm = ExAllocatePoolMm(64LL, 144LL, 543449430LL, CurrentProcessorColor | 0x80000000);
  v7 = (__int64)PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  MiInitializeQuotaTracker(PoolMm + 68, v4, 0);
  *(_QWORD *)(v8 + 16) = -2LL;
  if ( *(_DWORD *)(a1 + 44) == 1 )
  {
    *(_DWORD *)(a1 + 60) |= 4u;
  }
  v9 = *(_DWORD *)(v8 + 48) & 0xFFFFFFE3 | 8;
  *(_DWORD *)(v8 + 48) = v9;
  *(_DWORD *)(v7 + 48) = v9 ^ (v9 ^ (*(_DWORD *)(v1 + 48) << 10)) & 0x1FC00;
  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 )
  {
    *(_QWORD *)(v7 + 136) = MiReferenceFileObjectForMap(*(_QWORD *)(a1 + 16));
    if ( *(int *)(v10 + 60) < 0 )
    {
      *(_DWORD *)(a1 + 60) |= 8u;
    }
  }
  v11 = 1;
  *(_QWORD *)(v7 + 40) = 0LL;
  if ( (*(_BYTE *)(v4 + 368) & 1) != 0 )
  {
    *(_DWORD *)(a1 + 60) |= 0x10u;
  }
  if ( (*(_DWORD *)(a1 + 56) & 0x800) == 0 )
  {
    v11 = 7;
    v12 = *(_QWORD *)(*(_QWORD *)v3 + 48LL);
    *(_DWORD *)(v7 + 52) = v12;
    *(_BYTE *)(v7 + 34) = BYTE4(v12);
  }
  *(_DWORD *)(v7 + 48) = (32 * v11) | *(_DWORD *)(v7 + 48) & 0xFFFFFC1F;
  *(_QWORD *)a1 = v7;
  if ( ((*(_DWORD *)(v1 + 56) & 1) == 0 || *(_QWORD *)(a1 + 88) == 0x200000LL)
    && (*(_QWORD *)(a1 + 72) = *(_QWORD *)(*(_QWORD *)v3 + 32LL) + **(unsigned int **)(a1 + 24),
        *(_QWORD *)(a1 + 88) == 0x200000LL)
    && (v15 = *(_QWORD *)(a1 + 64),
        *(_DWORD *)(v7 + 52) = v15 >> 12,
        *(_BYTE *)(v7 + 34) = v15 >> 44,
        *(_DWORD *)(a1 + 60) |= 1u,
        LargePageEvent = MiCreateLargePageEvent(v4, v7, 0LL),
        LargePageEvent < 0) )
  {
    v17 = *(void **)(v7 + 136);
    if ( v17 )
    {
      ObfDereferenceObjectWithTag(v17, 'cSmM');
    }
    MiDereferenceControlArea(v3);
    ExFreePoolWithTag((PVOID)v7, 0);
    return (unsigned int)LargePageEvent;
  }
  else
  {
    MiWriteVadFlags2(v7, *(_DWORD *)(a1 + 60), 1);
    if ( v11 == 7
      && *(_QWORD *)(v4 + 464)
      && (*(_DWORD *)(v4 + 1532) & 0x1000) == 0
      && (*(_BYTE *)(v4 + 368) & 1) == 0
      && PsIsImageNotifyEnabled() )
    {
      *(_DWORD *)(a1 + 56) |= v14;
    }
    *(_BYTE *)(a1 + 139) = (unsigned __int8)v4 >> 4;
    result = 0LL;
    *(_WORD *)(a1 + 136) = 32;
  }
  return result;
}
