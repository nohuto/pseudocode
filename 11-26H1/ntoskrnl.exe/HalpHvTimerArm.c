/*
 * XREFs of HalpHvTimerArm
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpHvTimerArm(__int64 a1, int a2, unsigned __int64 a3)
{
  __int64 v3; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx

  if ( a2 == 3 )
  {
    if ( HalpHvTimerApi )
    {
      v3 = guard_dispatch_icall_no_overrides(0LL);
    }
    else
    {
      v3 = __readmsr(0x40000020u);
    }
    a3 += v3;
  }
  LODWORD(v3) = KeGetPcr()->Prcb.Number;
  v7 = 3 * v3;
  v8 = *(_QWORD *)(a1 + 24 * v3);
  if ( (a2 == 2) != ((v8 >> 1) & 1) )
  {
    v9 = 0LL;
    v10 = v8 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( a2 == 2 )
    {
      v9 = 2LL;
    }
    v11 = v9 | v10;
    *(_QWORD *)(a1 + 8 * v7) = v11;
    __writemsr(0x400000B0u, v11);
  }
  __writemsr(0x400000B1u, a3);
  return 0LL;
}
