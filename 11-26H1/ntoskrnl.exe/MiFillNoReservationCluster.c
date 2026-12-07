/*
 * XREFs of MiFillNoReservationCluster
 * Callers:
 *     MiModwriterFillMdl
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiIsStoreVirtualPagefileFull
 *     MiReferencePageForModifiedWrite
 *     MiReservePageFileSpace
 *     MiSafeLockPage
 *     MiSufficientAvailablePages
 *     qsort
 */

__int64 __fastcall MiFillNoReservationCluster(__int64 a1, __int64 a2, ULONG_PTR *a3, unsigned int a4)
{
  __int64 v6; // r15
  __int64 v7; // r14
  ULONG_PTR *v8; // r14
  __int64 v9; // rsi
  ULONG_PTR v10; // rbx
  unsigned __int8 v11; // al
  unsigned __int64 v12; // rdi
  ULONG_PTR v13; // r13
  int v14; // r15d
  unsigned __int64 v16; // r15
  ULONG_PTR v17; // rdx
  unsigned __int8 v18; // al
  char v20; // [rsp+68h] [rbp+10h]

  v6 = a1;
  if ( (*(_BYTE *)(a2 + 172) & 0x40) == 0 )
  {
    v8 = (ULONG_PTR *)(a1 + 4352);
    if ( *(_QWORD *)(a1 + 4368) || !MiIsStoreVirtualPagefileFull(a1) )
    {
      goto LABEL_4;
    }
    v7 = v6 + 88LL * *(unsigned int *)(v6 + 1316);
    if ( !*(_QWORD *)(v7 + 4624) )
    {
      v8 = (ULONG_PTR *)(v6 + 4480);
      goto LABEL_4;
    }
    goto LABEL_33;
  }
  v7 = a1 + 88LL * (*(_WORD *)(a2 + 172) & 0xF);
  if ( *(_QWORD *)(v7 + 4624) )
  {
LABEL_33:
    v8 = (ULONG_PTR *)(v7 + 4608);
    goto LABEL_4;
  }
  v8 = (ULONG_PTR *)(a1 + 4480);
LABEL_4:
  v9 = 0LL;
  v20 = 1;
  do
  {
    v10 = *v8;
    if ( *v8 == 0x3FFFFFFFFFLL )
    {
      break;
    }
    v11 = MiSafeLockPage(*v8);
    v12 = v11;
    if ( v11 != 17 )
    {
      v13 = 48 * v10 - 0x220000000000LL;
      if ( v10 != *v8 )
      {
        goto LABEL_29;
      }
      if ( !*(_DWORD *)(v6 + 1196)
        || *(__int64 *)(v13 + 40) >= 0
        || *(__int64 *)(v13 + 8) > 0 && (*(_QWORD *)(v13 + 40) & 0x10000000000LL) == 0
        || !(unsigned int)MiSufficientAvailablePages(v6, 0x32uLL) )
      {
        goto LABEL_9;
      }
      v16 = *(_QWORD *)(v13 + 8) | 0x8000000000000000uLL;
      _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v12 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
        }
        __writecr8(v12);
      }
      v17 = v16;
      v6 = a1;
      MiReservePageFileSpace(a1, v17, 0LL);
      v18 = MiSafeLockPage(v10);
      v12 = v18;
      if ( v18 == 17 )
      {
        continue;
      }
      if ( v10 != *v8 )
      {
LABEL_29:
        _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (unsigned __int8)v12 < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
          }
          __writecr8(v12);
        }
      }
      else
      {
LABEL_9:
        v14 = MiReferencePageForModifiedWrite(v13, v20);
        _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (unsigned __int8)v12 < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
          }
          __writecr8((unsigned __int8)v12);
        }
        if ( !v14 )
        {
          break;
        }
        v20 &= ~1u;
        v9 = (unsigned int)(v9 + 1);
        *a3++ = v10;
        if ( v14 == 3 && (unsigned int)v9 >= 0x10 )
        {
          break;
        }
        v6 = a1;
      }
    }
  }
  while ( (unsigned int)v9 < a4 );
  if ( (unsigned int)v9 > 1 )
  {
    qsort(&a3[-v9], (unsigned int)v9, 8uLL, MiModifiedWriterNoReservationSort);
  }
  return (unsigned int)v9;
}
