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
  __int64 v7; // r8
  __int64 v8; // rdx
  ULONG_PTR *v9; // r12
  ULONG_PTR v10; // rcx
  __int64 v11; // rbx
  unsigned __int8 v12; // al
  unsigned __int64 v13; // rdi
  int v14; // r14d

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
  v7 = (((unsigned int)v1 >> 18) & 3) + 3 * (v6 + 4 * v5);
  v8 = (unsigned __int8)v1 % (unsigned int)dword_140E2DB40[(v1 >> 16) & 3];
  v9 = (ULONG_PTR *)(*(_QWORD *)(v3 + 8 * (((unsigned __int64)v4 << 7) + v7) + 848) + 88LL * (unsigned int)v8);
  while ( 1 )
  {
    do
    {
      do
      {
        v10 = *v9;
        if ( *v9 == 0x3FFFFFFFFFLL )
        {
          return 0LL;
        }
      }
      while ( v10 > qword_140E2DB60 && !MiIsDecayPfn(v10, v8) );
      v11 = 48 * v10 - 0x220000000000LL;
      if ( (*(_DWORD *)(v11 + 32) & 0x80000) != 0 )
      {
        return 0LL;
      }
      if ( (a1[4] & 0x400) == 0 && *(__int64 *)(v11 + 24) < 0 )
      {
        *((_DWORD *)a1 + 8) |= 2u;
        return 0LL;
      }
      v12 = MiSafeLockPage(v10);
      v13 = v12;
    }
    while ( v12 == 17 );
    v14 = *(_DWORD *)(v11 + 32);
    if ( (v14 & 0x70000) == 0x10000
      && (unsigned int)MiGetPfnPageSizeIndex(v11) == v4
      && ((*(_QWORD *)(v11 + 40) >> 43) & 0x3FF) == **(_WORD **)(v3 + 13896) )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v13 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
      }
      __writecr8(v13);
    }
  }
  if ( (v14 & 0x80000) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v13 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
      }
      __writecr8(v13);
    }
    return 0LL;
  }
  MiBeginPageAccessor(a1[5], v4, v11, 0);
  _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v13 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
    }
    __writecr8(v13);
  }
  return v11;
}
