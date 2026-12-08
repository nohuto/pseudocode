/*
 * XREFs of MiSetPageZeroInProgress
 * Callers:
 *     MiGetBestPageToZero
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiBeginPageAccessor
 *     MiGetPfnPageSizeIndex
 *     MiIsDecayPfn
 *     MiSafeLockPage
 */

__int64 __fastcall MiSetPageZeroInProgress(__int64 *a1)
{
  unsigned __int64 v1; // rdx
  __int64 v3; // r15
  unsigned int v4; // ebp
  __int64 v5; // rax
  __int64 v6; // rcx
  ULONG_PTR *v7; // r12
  ULONG_PTR v8; // rcx
  __int64 v9; // rbx
  unsigned __int8 v10; // al
  unsigned __int64 v11; // rdi
  int v12; // r14d

  v1 = *((unsigned int *)a1 + 7);
  v3 = *a1;
  v4 = HIWORD(*((_DWORD *)a1 + 7)) & 3;
  v5 = (*((_DWORD *)a1 + 7) >> 15) & 1;
  if ( (unsigned __int8)byte_140E2DAD8 > 1u )
  {
    v6 = ((unsigned int)v1 >> 8) & 1;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = (ULONG_PTR *)(*(_QWORD *)(v3
                               + 8 * (((unsigned __int64)v4 << 7) + (((unsigned int)v1 >> 18) & 3) + 3 * (v6 + 4 * v5))
                               + 848)
                   + 88LL * ((unsigned __int8)v1 % (unsigned int)dword_140E2DB40[(v1 >> 16) & 3]));
  while ( 1 )
  {
    do
    {
      do
      {
        v8 = *v7;
        if ( *v7 == 0x3FFFFFFFFFLL )
        {
          return 0LL;
        }
      }
      while ( v8 > qword_140E2DB60 && !MiIsDecayPfn(v8) );
      v9 = 48 * v8 - 0x220000000000LL;
      if ( (*(_DWORD *)(v9 + 32) & 0x80000) != 0 )
      {
        return 0LL;
      }
      if ( (a1[4] & 0x400) == 0 && *(__int64 *)(v9 + 24) < 0 )
      {
        *((_DWORD *)a1 + 8) |= 2u;
        return 0LL;
      }
      v10 = MiSafeLockPage(v8);
      v11 = v10;
    }
    while ( v10 == 17 );
    v12 = *(_DWORD *)(v9 + 32);
    if ( (v12 & 0x70000) == 0x10000
      && (unsigned int)MiGetPfnPageSizeIndex(v9) == v4
      && ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FF) == **(_WORD **)(v3 + 13896) )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v11 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
      }
      __writecr8(v11);
    }
  }
  if ( (v12 & 0x80000) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v11 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
      }
      __writecr8(v11);
    }
    return 0LL;
  }
  MiBeginPageAccessor(a1[5], v4, v9, 0);
  _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v11 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
    }
    __writecr8(v11);
  }
  return v9;
}
