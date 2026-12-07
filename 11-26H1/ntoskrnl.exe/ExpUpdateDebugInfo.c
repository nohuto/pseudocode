/*
 * XREFs of ExpUpdateDebugInfo
 * Callers:
 *     ExCreateHandleEx
 *     ExDestroyHandle
 *     ExDupHandleTable
 *     ExHandleLogBadReference
 *     ObCloseHandleTableEntry2
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     ExReferenceHandleDebugInfo
 *     KeReleaseGuardedMutex
 *     memset_0
 *     PsReturnProcessNonPagedPoolQuota
 *     RtlWalkFrameChain
 */

void __fastcall ExpUpdateDebugInfo(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v6; // rdi
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // r14
  char v9; // r13
  int v10; // eax
  int *v11; // r12
  int v12; // eax
  unsigned int v13; // edx
  volatile signed __int32 *v14; // rsi
  ULONG v15; // ebx
  ULONG v16; // ecx
  ULONG v17; // eax
  ULONG v18; // ecx
  int v19; // eax
  unsigned int v20; // edx
  unsigned int i; // ecx
  __int64 v22; // r8
  unsigned int v23; // eax
  unsigned int v24; // edx
  int v25; // ecx
  int v26; // ebx
  ULONG_PTR v27; // rcx

  v6 = a1;
  v7 = ExReferenceHandleDebugInfo(a1);
  v8 = v7;
  if ( v7 )
  {
    v9 = 0;
    if ( (v7[2] & 3) != 0 )
    {
      ExAcquireFastMutex((PKGUARDED_MUTEX)(v7 + 4));
      v9 = 1;
    }
    v10 = *((_DWORD *)v8 + 2);
    v11 = (int *)(v8 + 1);
    if ( (v10 & 1) != 0 )
    {
      *((_DWORD *)v8 + 2) = v10 & 0x3FFFFFFE | 0x80000000;
      *((_DWORD *)v8 + 18) = 0;
      memset_0((void *)(v8 + 20), 0, 160LL * (unsigned int)*v11);
    }
    v12 = *((_DWORD *)v8 + 2);
    if ( (v12 & 2) != 0 && a4 == 2 )
    {
      v19 = v12 & 0x40000000;
      if ( v19 )
      {
        v20 = *v11 - 1;
      }
      else
      {
        v20 = *((_DWORD *)v8 + 18);
      }
      for ( i = v19 == 0; i <= v20; ++i )
      {
        v22 = 40LL * i;
        if ( v8[v22 + 26] == 1 && *(_QWORD *)&v8[v22 + 24] == a3 )
        {
          v23 = *((_DWORD *)v8 + 18);
          *((_DWORD *)v8 + 18) = v23 - 1;
          v24 = v23 % *v11;
          *(_OWORD *)&v8[v22 + 20] = *(_OWORD *)&v8[40 * v24 + 20];
          *(_OWORD *)&v8[v22 + 24] = *(_OWORD *)&v8[40 * v24 + 24];
          *(_OWORD *)&v8[v22 + 28] = *(_OWORD *)&v8[40 * v24 + 28];
          *(_OWORD *)&v8[v22 + 32] = *(_OWORD *)&v8[40 * v24 + 32];
          *(_OWORD *)&v8[v22 + 36] = *(_OWORD *)&v8[40 * v24 + 36];
          *(_OWORD *)&v8[v22 + 40] = *(_OWORD *)&v8[40 * v24 + 40];
          *(_OWORD *)&v8[v22 + 44] = *(_OWORD *)&v8[40 * v24 + 44];
          *(_OWORD *)&v8[v22 + 48] = *(_OWORD *)&v8[40 * v24 + 48];
          *(_OWORD *)&v8[v22 + 52] = *(_OWORD *)&v8[40 * v24 + 52];
          *(_OWORD *)&v8[v22 + 56] = *(_OWORD *)&v8[40 * v24 + 56];
          v8[40 * v24 + 26] = 0;
          break;
        }
      }
    }
    else
    {
      v13 = _InterlockedIncrement(v8 + 18) % (unsigned int)*v11;
      if ( !v13 )
      {
        v25 = *((_DWORD *)v8 + 2);
        *((_DWORD *)v8 + 2) = v25 | 0x40000000;
        if ( (v25 & 4) != 0 )
        {
          __debugbreak();
        }
      }
      v14 = &v8[40 * v13];
      *((_OWORD *)v14 + 5) = *(_OWORD *)(a2 + 1288);
      *((_QWORD *)v14 + 12) = a3;
      *((_DWORD *)v14 + 26) = a4;
      v15 = RtlWalkFrameChain((PVOID *)v14 + 14, 0x10u, 0x300u);
      v16 = v15 - 3;
      if ( v15 <= 3 )
      {
        v16 = 0;
      }
      v17 = RtlWalkFrameChain((PVOID *)&v14[2 * v16 + 28], 16 - v16, 1u);
      v18 = v15 + v17 - 3;
      if ( v15 <= 3 )
      {
        v18 = v17;
      }
      memset_0((void *)&v14[2 * v18 + 28], 0, 8LL * (16 - v18));
      v6 = a1;
    }
    if ( v9 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 4));
    }
    if ( _InterlockedExchangeAdd(v8, 0xFFFFFFFF) == 1 )
    {
      v26 = *v11;
      ExFreePoolWithTag((PVOID)v8, 'dtbO');
      v27 = *(_QWORD *)(v6 + 16);
      if ( v27 )
      {
        PsReturnProcessNonPagedPoolQuota(v27, (unsigned int)(160 * v26 + 80));
      }
      _InterlockedAdd(&ExpTotalTraceBuffers, -v26);
    }
  }
}
