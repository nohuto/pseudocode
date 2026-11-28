/*
 * XREFs of PmIoCompletion @ 0x1C0001210
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0004C70 (_guard_dispatch_icall_nop.c)
 *     PmPropagateVerify @ 0x1C0007678 (PmPropagateVerify.c)
 *     PmUpdateIoPower @ 0x1C0008368 (PmUpdateIoPower.c)
 */

__int64 __fastcall PmIoCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  char *v5; // rsi
  volatile signed __int64 *v6; // r13
  char v7; // r15
  LARGE_INTEGER *v8; // rdi
  LARGE_INTEGER v9; // rbx
  char v10; // r15
  __int64 v11; // rdx
  char v12; // cl
  __int64 v13; // rdi
  __int64 v14; // r15
  void (__fastcall *v15)(_QWORD, _QWORD, __int64); // rax
  char v16; // al
  unsigned __int64 v17; // rax
  int v18; // eax
  __int64 result; // rax
  char v20; // cl
  unsigned __int64 v21; // rdx
  int v22; // ebx
  KIRQL v23; // al
  _QWORD *i; // r8
  __int64 v25; // [rsp+60h] [rbp+8h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp+10h] BYREF
  __int64 v27; // [rsp+70h] [rbp+18h]

  v27 = a3;
  v3 = *(_QWORD *)(a1 + 64);
  v5 = *(char **)(a2 + 184);
  v6 = 0LL;
  if ( *(_BYTE *)(a2 + 65) )
    v5[3] |= 1u;
  v7 = v5[1];
  v8 = *(LARGE_INTEGER **)(v3 + 400);
  v9 = KeQueryPerformanceCounter(&PerformanceFrequency);
  *((_QWORD *)v5 + 1) = v9.QuadPart - *((_QWORD *)v5 + 1);
  if ( (v7 & 1) != 0 && v8 )
  {
    if ( (v7 & 2) != 0 )
    {
      v10 = 1;
      v25 = 0x100000001LL;
    }
    else
    {
      v10 = 0;
      v25 = 1LL;
    }
    if ( v8[8].LowPart == 1 )
      v8[10] = v9;
    if ( v10 && v8[8].HighPart == 1 )
      v8[11] = v9;
    _InterlockedExchangeAdd64((volatile signed __int64 *)&v8[8], -v25);
    v11 = *(_QWORD *)(v8[9].QuadPart + 8LL * KeGetCurrentProcessorNumberEx(0LL));
    if ( v11 )
    {
      v12 = **(_BYTE **)(a2 + 184);
      switch ( v12 )
      {
        case 3:
          *(_QWORD *)v11 += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(v11 + 48);
          *(_QWORD *)(v11 + 16) += *((_QWORD *)v5 + 1);
          break;
        case 4:
          *(_QWORD *)(v11 + 8) += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(v11 + 52);
          *(_QWORD *)(v11 + 24) += *((_QWORD *)v5 + 1);
          break;
        case 9:
          ++*(_DWORD *)(v11 + 56);
          *(_QWORD *)(v11 + 32) += *((_QWORD *)v5 + 1);
          break;
      }
      if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
        ++*(_DWORD *)(v11 + 60);
      if ( v10 )
      {
        v20 = **(_BYTE **)(a2 + 184);
        switch ( v20 )
        {
          case 3:
            *(_QWORD *)(v11 + 64) += *(_QWORD *)(a2 + 56);
            ++*(_DWORD *)(v11 + 112);
            *(_QWORD *)(v11 + 80) += *((_QWORD *)v5 + 1);
            break;
          case 4:
            *(_QWORD *)(v11 + 72) += *(_QWORD *)(a2 + 56);
            ++*(_DWORD *)(v11 + 116);
            *(_QWORD *)(v11 + 88) += *((_QWORD *)v5 + 1);
            break;
          case 9:
            ++*(_DWORD *)(v11 + 120);
            *(_QWORD *)(v11 + 96) += *((_QWORD *)v5 + 1);
            break;
        }
        if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
          ++*(_DWORD *)(v11 + 124);
      }
    }
  }
  v13 = *((_QWORD *)v5 + 1);
  v14 = *(_QWORD *)(v3 + 808);
  if ( (unsigned __int8)PoEnergyEstimationEnabled() && v14 )
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))PmUpdateIoPower)(v14, a2, (LARGE_INTEGER)v9.QuadPart, v13);
  v15 = **(void (__fastcall ***)(_QWORD, _QWORD, __int64))(v3 + 392);
  if ( v15 )
    v15((unsigned int)v27, *(unsigned int *)(v3 + 168), a2);
  if ( IoGetIoPriorityHint((PIRP)a2) > IoPriorityLow )
  {
    v16 = *v5;
    if ( *v5 == 3 )
    {
      v6 = (volatile signed __int64 *)(v3 + 472);
    }
    else if ( v16 == 4 )
    {
      v6 = (volatile signed __int64 *)(v3 + 480);
    }
    else if ( v16 == 9 )
    {
      v6 = (volatile signed __int64 *)(v3 + 488);
    }
    v17 = *v6;
    if ( *((_QWORD *)v5 + 1) > *v6 )
    {
      do
      {
        v21 = v17;
        v17 = _InterlockedCompareExchange64(v6, *((_QWORD *)v5 + 1), v17);
      }
      while ( v17 != v21 && *((_QWORD *)v5 + 1) > v17 );
    }
  }
  v18 = *(_DWORD *)(a2 + 48);
  if ( v18 > -1073740692 )
    return 0LL;
  switch ( v18 )
  {
    case -2147483626:
      PmPropagateVerify(v3);
      return 0LL;
    case -1073740703:
      v22 = 5;
      break;
    case -1073740693:
      v22 = 6;
      break;
    case -1073740692:
      v22 = 7;
      break;
    default:
      return 0LL;
  }
  result = 0LL;
  if ( !*(_DWORD *)(v3 + 156) )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 564), 1, 0) )
    {
      v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 96));
      for ( i = *(_QWORD **)(v3 + 576); i != (_QWORD *)(v3 + 576); i = (_QWORD *)*i )
        *(_DWORD *)(*(i - 9) + 48LL) |= 0x8000000u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 96), v23);
      _InterlockedExchange((volatile __int32 *)(v3 + 160), 0);
      IoQueueWorkItem(*(PIO_WORKITEM *)(v3 + 568), PmOfflineDiskWorkItem, CriticalWorkQueue, (PVOID)v22);
    }
    return 0LL;
  }
  return result;
}
