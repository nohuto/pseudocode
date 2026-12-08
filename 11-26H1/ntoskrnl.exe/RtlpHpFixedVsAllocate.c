/*
 * XREFs of RtlpHpFixedVsAllocate
 * Callers:
 *     <none>
 * Callees:
 *     RtlFindClearBitsEx
 *     RtlFindClearRunsEx
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpReleaseLockExclusive
 *     RtlSetBitsEx
 */

__int64 __fastcall RtlpHpFixedVsAllocate(__int64 a1, unsigned int a2, _DWORD *a3, _DWORD *a4)
{
  unsigned __int64 v6; // rdi
  char v8; // si
  __int64 v9; // rax
  unsigned __int64 v10; // rbp
  unsigned __int64 ClearBits; // rax
  unsigned __int64 v12; // rdi
  __int64 v13; // rdi
  int ClearRuns; // eax
  int v16; // ecx
  unsigned __int64 v17[9]; // [rsp+20h] [rbp-48h] BYREF
  char v18; // [rsp+70h] [rbp+8h] BYREF
  int v19; // [rsp+74h] [rbp+Ch]

  v6 = a2;
  if ( (*(_DWORD *)(a1 + 20) & 0x8000000) != 0 )
  {
    v8 = -1;
  }
  else
  {
    v8 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a1 + 24), *(unsigned __int8 *)(a1 + 32));
  }
  v9 = a1 ^ *(_QWORD *)(a1 + 56);
  v17[0] = *(_QWORD *)(a1 + 48);
  v10 = v6 >> 12;
  v17[1] = v9;
  ClearBits = RtlFindClearBitsEx((_KTIMER *)v17, v6 >> 12, 0LL);
  v12 = ClearBits;
  if ( ClearBits == -1LL )
  {
    ClearRuns = RtlFindClearRunsEx(v17, (__int64)&v18);
    v16 = 0;
    if ( ClearRuns == 1 )
    {
      v16 = v19;
    }
    *a4 = v16 << 12;
    v13 = 0LL;
  }
  else
  {
    RtlSetBitsEx((_RTL_BITMAP_EX *)v17, ClearBits, v10);
    *a4 = 0;
    v13 = a1 + (v12 << 12);
    *a3 = 0;
  }
  if ( (*(_DWORD *)(a1 + 20) & 0x8000000) == 0 )
  {
    RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a1 + 24), *(unsigned __int8 *)(a1 + 32), v8);
  }
  return v13;
}
