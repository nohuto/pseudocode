/*
 * XREFs of KiSystemServiceShadow
 * Callers:
 *     <none>
 * Callees:
 *     KiSystemService
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall KiSystemServiceShadow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rsi
  _KIDTENTRY64 *v7; // rsi
  __int64 v9; // [rsp-28h] [rbp-28h] BYREF
  _KIDTENTRY64 v10; // [rsp-20h] [rbp-20h]
  _KIDTENTRY64 v11; // [rsp-10h] [rbp-10h]

  if ( (v10.OffsetLow & 1) != 0 )
  {
    __asm { swapgs }
    _mm_lfence();
    if ( !_bittest(MK_FP(__GS__, 45080LL), 1u) )
    {
      __writecr3((unsigned __int64)&v9);
    }
    __writegsqword(0x10u, v4);
    v7 = KeGetPcr()->IdtBase + 1056;
    v11 = v7[-1];
    v10 = v7[-2];
    v9 = *(&v7[-3].Alignment + 1);
    __writegsqword(0x10u, 0LL);
    return KiSystemService(a1, a2, a3, a4);
  }
  else
  {
    _mm_lfence();
    return KiSystemService(a1, a2, a3, a4);
  }
}
