/*
 * XREFs of MiFreeSmallPageFromMdl
 * Callers:
 *     MiFreeMdlPageRun
 *     MiFreeSecureKernelPage
 *     MiZeroAndReleasePages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiFreeLargePageCharges
 *     MiGetPfnSlabType
 *     MiInsertPageInFreeOrZeroedList
 *     MiSimpleInsertPage
 */

unsigned __int64 __fastcall MiFreeSmallPageFromMdl(ULONG_PTR a1, __int16 a2, char a3, __int64 a4)
{
  __int64 v5; // r14
  char v7; // di
  ULONG_PTR v8; // r12
  unsigned __int64 v9; // r10
  __int64 v10; // rbx
  unsigned __int8 CurrentIrql; // bp
  int v12; // r11d
  int v13; // r8d
  __int64 v14; // r15
  _QWORD *v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r9
  __int64 v18; // r14
  int v19; // edi
  __int64 v20; // rdx
  int v21; // ecx
  unsigned __int64 v22; // rdi
  int v24; // [rsp+20h] [rbp-48h]
  unsigned int v26; // [rsp+80h] [rbp+18h] BYREF

  v5 = 48 * a1;
  v7 = a2;
  v8 = a1;
  v9 = 0LL;
  v10 = 48 * a1 - 0x220000000000LL;
  CurrentIrql = 17;
  v12 = 2;
  v24 = a3 & 2;
  if ( (a3 & 2) == 0 )
  {
    if ( (a3 & 8) != 0 )
    {
      v26 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v26);
        }
        while ( *(__int64 *)(v10 + 24) < 0 );
        v8 = a1;
      }
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
      }
      v26 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v26);
        }
        while ( *(__int64 *)(v10 + 24) < 0 );
      }
      v8 = a1;
    }
    v12 = 2;
    v9 = 0LL;
  }
  v13 = *(_DWORD *)(v10 + 32);
  v14 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v10 + 40) >> 43) & 0x3FFLL));
  if ( !qword_140E36940 )
  {
    goto LABEL_10;
  }
  if ( ((*(_QWORD *)(v10 + 40) >> 60) & 7) != 1 )
  {
    goto LABEL_10;
  }
  v15 = (_QWORD *)qword_140E36940;
  v16 = v5 / 48;
  if ( !qword_140E36940 )
  {
    goto LABEL_10;
  }
  do
  {
    v17 = v15[3];
    if ( v16 < v17 )
    {
      v15 = (_QWORD *)*v15;
    }
    else
    {
      if ( v16 - v17 < v15[4] )
      {
        break;
      }
      v15 = (_QWORD *)v15[1];
    }
  }
  while ( v15 );
  if ( v15 )
  {
    v18 = 0LL;
    v20 = 256LL;
  }
  else
  {
LABEL_10:
    v18 = 1LL;
    v19 = v7 & 1;
    if ( v19 && a4 || (a3 & 4) != 0 && (unsigned int)MiGetPfnSlabType(v10) != 9 )
    {
      if ( (_WORD)v13 == (_WORD)v12 )
      {
        *(_DWORD *)(v10 + 32) = *(_DWORD *)(v10 + 32) & 0xFFF8FFFF | 0x50000;
        v22 = v9;
        MiSimpleInsertPage(a4 + 72, v8, v12);
        LODWORD(v9) = 0;
        goto LABEL_16;
      }
      v20 = (unsigned int)v9;
    }
    else
    {
      v20 = v12 - (unsigned int)(v19 != 0);
    }
  }
  *(_QWORD *)(v10 + 24) &= 0xC000000000000000uLL;
  v21 = *(_DWORD *)(v10 + 32);
  *(_DWORD *)(v10 + 32) = v21 ^ (unsigned __int16)(v21 ^ (v21 - 2));
  if ( (_WORD)v21 == 2 )
  {
    MiInsertPageInFreeOrZeroedList(v8, v20);
    LODWORD(v9) = 0;
    v22 = 0LL;
    if ( (a3 & 1) == 0 )
    {
      v22 = v18;
    }
  }
  else
  {
    v22 = v9;
    *(_DWORD *)(v10 + 32) |= 0x70000u;
    *(_QWORD *)(v10 + 24) |= 0x4000000000000000uLL;
  }
LABEL_16:
  if ( v24 == (_DWORD)v9 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags != (_DWORD)v9 )
      {
        LOBYTE(v20) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
      }
      __writecr8(CurrentIrql);
    }
  }
  if ( v22 && (a3 & 1) == 0 )
  {
    MiFreeLargePageCharges(v14, v22, (a3 & 0x10) != 0 ? 0x20 : 0);
  }
  return v22;
}
