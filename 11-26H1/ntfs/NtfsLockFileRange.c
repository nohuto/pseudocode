/*
 * XREFs of NtfsLockFileRange @ 0x14002AED0
 * Callers:
 *     NtfsLockSystemFilePages @ 0x1400C4AD8 (NtfsLockSystemFilePages.c)
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeMdl @ 0x140009450 (NtfsFreeMdl.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsMapStream @ 0x1401C7390 (NtfsMapStream.c)
 */

struct _MDL *__fastcall NtfsLockFileRange(__int64 a1, __int64 a2, unsigned __int64 a3, ULONG a4)
{
  unsigned __int64 v5; // rdi
  PVOID v7; // r9
  struct _MDL *v8; // rsi
  struct _MDL *v9; // r12
  int v10; // eax
  ULONG v11; // r15d
  struct _MDL *Mdl; // rax
  struct _MDL *v13; // r14
  PVOID Bcb; // [rsp+30h] [rbp-58h] BYREF
  struct _MDL *v16; // [rsp+38h] [rbp-50h]
  PVOID VirtualAddress; // [rsp+40h] [rbp-48h] BYREF
  struct _MDL *v18; // [rsp+48h] [rbp-40h]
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
    a4 = (-v10 & (v10 + a3 + a4 - 1)) - (a3 & -v10);
    v5 = -v10 & a3;
  }
  while ( a4 )
  {
    v11 = a4;
    if ( a4 >= (__int64)(((v5 + 0x40000) & 0xFFFFFFFFFFFC0000uLL) - v5) )
      v11 = ((v5 + 0x40000) & 0xFFFC0000) - v5;
    NtfsMapStream(a1, a2, v5, v11, &Bcb, &VirtualAddress);
    Mdl = IoAllocateMdl(VirtualAddress, v11, 0, 0, 0LL);
    v13 = Mdl;
    v16 = Mdl;
    if ( !Mdl )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2268u);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 795240LL);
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
    v5 += v11;
    a2 = v19;
  }
  if ( v7 )
    CcUnpinData(v7);
  return v8;
}
