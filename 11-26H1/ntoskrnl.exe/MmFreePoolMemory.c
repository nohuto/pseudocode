/*
 * XREFs of MmFreePoolMemory
 * Callers:
 *     RtlpCSparseBitmapPageDecommit
 *     RtlpHpEnvAllocVA
 *     RtlpHpEnvFreeVA
 *     RtlpHpFreeVA
 *     RtlpHpSegMgrCommit
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxFree
 *     RtlpHpVaMgrRangeDecommit
 *     RtlpHpVaMgrRangeFree
 * Callees:
 *     MiClearNonPagedPtes
 *     MiDecommitPagedPool
 *     MiDeterminePoolType
 *     MiGetSystemRegionType
 *     MiReturnSystemVa
 */

__int64 __fastcall MmFreePoolMemory(unsigned __int64 *a1, ULONG_PTR *a2, unsigned int a3)
{
  ULONG_PTR v3; // r15
  unsigned __int64 v4; // rdi
  ULONG_PTR BugCheckParameter4; // rsi
  __int64 v6; // rax
  __int64 v7; // r14
  BOOL v8; // r12d
  int v9; // ebx
  __int64 v11; // rax
  __int64 v12; // rcx
  volatile signed __int64 *v13; // rax
  unsigned __int64 v14[2]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v15; // [rsp+40h] [rbp-58h]
  __int64 v16; // [rsp+50h] [rbp-48h]

  v3 = *a2;
  v4 = *a1;
  v16 = 0LL;
  v14[0] = 0LL;
  BugCheckParameter4 = a3;
  v14[1] = ((v3 & 0xFFF) != 0) + (v3 >> 12);
  v15 = 0LL;
  v6 = MiDeterminePoolType(v4);
  v7 = v6;
  if ( !v6 )
  {
    KeBugCheckEx(0x1Au, 0x5305uLL, v4, v3, BugCheckParameter4);
  }
  v8 = v6 != 64;
  v9 = BugCheckParameter4 | 0x4000;
  if ( (BugCheckParameter4 & 0x8000) == 0 )
  {
    v9 = BugCheckParameter4;
  }
  if ( (v9 & 0x4000) != 0 )
  {
    if ( v6 == 64 )
    {
      if ( (v9 & 0x40000000) == 0 && MmProtectFreedNonPagedPool )
      {
        v9 |= 0x40000000u;
      }
      BYTE4(v15) = 1;
      LODWORD(v15) = v9;
      v14[0] = v4;
      v11 = MiClearNonPagedPtes(v14);
    }
    else
    {
      v11 = MiDecommitPagedPool(v4, ((v3 & 0xFFF) != 0) + (v3 >> 12), v9);
    }
    v12 = v11;
    if ( v11 )
    {
      v13 = &qword_140E2C948;
      if ( v7 != 64 )
      {
        v13 = &qword_140E369D0;
      }
      _InterlockedAdd64(v13, -v12);
    }
  }
  if ( (v9 & 0x8000) != 0 && (unsigned int)MiGetSystemRegionType(v4) != 20 )
  {
    MiReturnSystemVa(v4, v3 + v4, v8 + 4);
  }
  return 0LL;
}
