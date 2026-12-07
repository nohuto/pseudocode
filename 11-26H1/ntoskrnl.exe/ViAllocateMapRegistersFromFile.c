/*
 * XREFs of ViAllocateMapRegistersFromFile
 * Callers:
 *     ViMapDoubleBuffer
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 *     ViTagBuffer
 */

__int64 __fastcall ViAllocateMapRegistersFromFile(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        char a4,
        _DWORD *a5)
{
  __int64 v5; // r12
  __int64 *v6; // rbx
  unsigned __int64 v8; // rdi
  int v9; // ebp
  unsigned int v10; // r15d
  unsigned __int64 v11; // rsi
  KIRQL v12; // r11
  ULONG_PTR v13; // rcx
  __int64 *v14; // r14
  unsigned __int64 v15; // r12
  ULONG_PTR v16; // rsi
  unsigned __int64 v17; // rax
  unsigned int v18; // eax
  unsigned __int64 *v20; // rbx
  __int64 v21; // r10
  unsigned int v22; // edx
  unsigned int v23; // edx
  int v24; // [rsp+38h] [rbp-50h]
  KIRQL NewIrql; // [rsp+90h] [rbp+8h]
  KSPIN_LOCK *SpinLock; // [rsp+98h] [rbp+10h]

  v5 = a3;
  v6 = (__int64 *)(a1 + 88);
  v8 = a2;
  v9 = 0;
  v10 = 0;
  v11 = ((a2 & 0xFFF) + a3 + 4095LL) >> 12;
  v24 = v11;
  SpinLock = (KSPIN_LOCK *)(a1 + 80);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 80));
  NewIrql = v12;
  if ( *(_DWORD *)(a1 + 32) )
  {
    v13 = v5 + v8;
    v14 = v6;
    v15 = a1 + 32LL * *(unsigned int *)(a1 + 28) + 88;
    if ( (unsigned __int64)v6 < v15 )
    {
      v16 = v13;
      do
      {
        v17 = *v14;
        if ( *v14 && v17 >= v8 && v17 < v16 )
        {
          ViHalPreprocessOptions(
            byte_140E0EB98,
            "Driver is trying to map an address range(%p-%p) that is already mapped    at %p",
            29LL,
            v8,
            v16,
            *v14);
          VfReportIssueWithOptions(0xE6u, 0x1DuLL, v8, v16, *v14, byte_140E0EB98);
        }
        v14 += 4;
      }
      while ( (unsigned __int64)v14 < v15 );
      LODWORD(v11) = v24;
      v9 = 0;
      v12 = NewIrql;
    }
    LODWORD(v5) = a3;
  }
  while ( v10 < (unsigned int)v11 )
  {
    if ( v9 == *(_DWORD *)(a1 + 28) )
    {
      ViHalPreprocessOptions(
        byte_140E0EB9C,
        "Map registers needed: %x available: %x",
        0x10000000LL,
        2LL,
        (unsigned int)v11,
        v10);
      VfReportIssueWithOptions(0xE6u, 0LL, 2uLL, (unsigned int)v11, v10, byte_140E0EB9C);
      KeReleaseSpinLock(SpinLock, NewIrql);
      return 0LL;
    }
    v18 = v10 + 1;
    v10 = 0;
    if ( !*v6 )
    {
      v10 = v18;
    }
    v6 += 4;
    ++v9;
  }
  *a5 = v9 - v11;
  if ( (_DWORD)v11 )
  {
    v20 = (unsigned __int64 *)&v6[-4 * (unsigned int)v11];
    v21 = 4096LL;
    if ( a4 )
    {
      do
      {
        *v20 = v8;
        v20[3] = v8;
        v22 = v21 - (v8 & 0xFFF);
        if ( v22 >= (unsigned int)v5 )
        {
          v22 = v5;
        }
        *((_DWORD *)v20 + 2) = v22;
        *((_DWORD *)v20 + 3) = 1;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 32), 1u);
        ViTagBuffer(v20[2] + (v21 | v8 & 0xFFF), *((_DWORD *)v20 + 2), 3);
        LODWORD(v5) = v5 - *((_DWORD *)v20 + 2);
        v20 += 4;
        v8 = (v21 + v8) & 0xFFFFFFFFFFFFF000uLL;
        LODWORD(v11) = v11 - 1;
      }
      while ( (_DWORD)v11 );
    }
    else
    {
      do
      {
        *v20 = v8;
        v20[3] = v8;
        v23 = v21 - (v8 & 0xFFF);
        if ( v23 >= (unsigned int)v5 )
        {
          v23 = v5;
        }
        *((_DWORD *)v20 + 2) = v23;
        *((_DWORD *)v20 + 3) = 2;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 32), 1u);
        ViTagBuffer(v20[2] + (v21 | v8 & 0xFFF), *((_DWORD *)v20 + 2), 3);
        LODWORD(v5) = v5 - *((_DWORD *)v20 + 2);
        v20 += 4;
        v8 = (v21 + v8) & 0xFFFFFFFFFFFFF000uLL;
        LODWORD(v11) = v11 - 1;
      }
      while ( (_DWORD)v11 );
    }
  }
  KeReleaseSpinLock(SpinLock, v12);
  return 1LL;
}
