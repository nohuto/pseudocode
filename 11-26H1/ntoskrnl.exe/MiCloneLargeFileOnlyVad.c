/*
 * XREFs of MiCloneLargeFileOnlyVad
 * Callers:
 *     MiCloneAncillaryVadInfo
 *     MiDeletePartialCloneVads
 * Callees:
 *     MiDecrementLargeSubsections
 *     MiGetProtoPteAddress
 *     MiIncrementLargeSubsections
 */

__int64 __fastcall MiCloneLargeFileOnlyVad(__int64 a1, int a2)
{
  __int64 v2; // r8
  unsigned __int64 v5; // rdx
  __int64 *v7; // rbx
  __int64 *v8; // rdi
  __int64 *v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = *(unsigned int *)(a1 + 24);
  v9 = 0LL;
  v5 = v2 | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32);
  v10 = 0LL;
  MiGetProtoPteAddress(a1, v5, 0, (__int64 *)&v9);
  MiGetProtoPteAddress(
    a1,
    *(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32),
    0,
    (__int64 *)&v10);
  if ( a2 )
  {
    v7 = v9;
    v8 = 0LL;
    while ( (unsigned int)MiIncrementLargeSubsections(v7, *((unsigned int *)v7 + 11)) != -1 )
    {
      if ( v7 == v10 )
      {
        return 0LL;
      }
      v8 = v7;
      v7 = (__int64 *)v7[2];
    }
    if ( v8 )
    {
      MiDecrementLargeSubsections(v9, v8);
    }
    return 3221225626LL;
  }
  else
  {
    MiDecrementLargeSubsections(v9, v10);
    return 0LL;
  }
}
