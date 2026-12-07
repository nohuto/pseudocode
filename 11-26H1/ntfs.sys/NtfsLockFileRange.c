/*
 * XREFs of NtfsLockFileRange
 * Callers:
 *     NtfsLockSystemFilePages
 *     NtfsNonCachedIo
 * Callees:
 *     NtfsFreeMdl
 *     NtfsMapStream
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

_MDL *__fastcall NtfsLockFileRange(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4)
{
  LARGE_INTEGER v5; // rdi
  PVOID v7; // r9
  _MDL *v8; // rsi
  _MDL *v9; // r12
  int v10; // eax
  ULONG v11; // r15d
  _MDL *Mdl; // rax
  _MDL *v13; // r14
  PVOID Bcb; // [rsp+30h] [rbp-58h] BYREF
  _MDL *v16; // [rsp+38h] [rbp-50h]
  PVOID VirtualAddress; // [rsp+40h] [rbp-48h] BYREF
  _MDL *v18; // [rsp+48h] [rbp-40h]
  __int64 v19; // [rsp+98h] [rbp+10h]

  v19 = a2;
  v5 = a3;
  v7 = 0LL;
  Bcb = 0LL;
  VirtualAddress = 0LL;
  v8 = 0LL;
  v18 = 0LL;
  v9 = 0LL;
  v16 = 0LL;
  v10 = *(_DWORD *)(a2 + 452);
  if ( v10 )
  {
    a4 = (-v10 & (v10 + a3.LowPart + a4 - 1)) - (a3.LowPart & -v10);
    v5.QuadPart = -v10 & a3.QuadPart;
  }
  while ( a4 )
  {
    v11 = a4;
    if ( a4 >= (__int64)(((v5.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL) - v5.QuadPart) )
    {
      v11 = ((v5.LowPart + 0x40000) & 0xFFFC0000) - v5.LowPart;
    }
    NtfsMapStream(a1, a2, v5, v11, &Bcb, &VirtualAddress);
    Mdl = IoAllocateMdl(VirtualAddress, v11, 0, 0, 0LL);
    v13 = Mdl;
    v16 = Mdl;
    if ( !Mdl )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2268u);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 795240LL);
    }
    MmProbeAndLockPages(Mdl, 0, IoReadAccess);
    if ( v8 )
    {
      v9->Next = v13;
    }
    else
    {
      v8 = v13;
      v18 = v13;
    }
    v9 = v13;
    v16 = 0LL;
    v7 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v7 = 0LL;
      Bcb = 0LL;
    }
    a4 -= v11;
    v5.QuadPart += v11;
    a2 = v19;
  }
  if ( v7 )
  {
    CcUnpinData(v7);
  }
  return v8;
}
