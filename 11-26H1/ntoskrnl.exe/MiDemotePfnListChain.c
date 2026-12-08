/*
 * XREFs of MiDemotePfnListChain
 * Callers:
 *     MiCreateSlabEntry
 *     MiFillUserPhysicalMdl
 *     MiMakeLargePageTable
 *     MiMakeMdlPfnsDesiredSize
 *     MiMapUserLargePages
 *     MiPopLargePfnList
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiSimpleInsertPage
 *     MiSimpleUnlinkPageEx
 *     MiUpdateDemotedSubPage
 *     MiUpdateLargePageBitMap
 */

__int64 __fastcall MiDemotePfnListChain(__int64 a1, int a2)
{
  int v2; // r13d
  __int64 result; // rax
  unsigned int i; // ebx
  __int64 *v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  __int64 v9; // rbp
  unsigned __int8 CurrentIrql; // di
  char v11; // r9
  __int64 v12; // r12
  unsigned __int64 v13; // r15
  _KSCHEDULING_GROUP_POLICY v14; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rsi
  unsigned __int64 v18; // r15
  __int64 v19; // rsi
  unsigned __int8 v20; // [rsp+20h] [rbp-58h]
  __int64 v21; // [rsp+80h] [rbp+8h]
  unsigned int v23; // [rsp+90h] [rbp+18h]
  unsigned __int64 v24; // [rsp+98h] [rbp+20h] BYREF

  v21 = a1;
  v2 = a2;
  LODWORD(result) = a2 - 1;
  do
  {
    for ( i = result; ; --i )
    {
      v5 = (__int64 *)(a1 + 24LL * i);
      result = 0x3FFFFFFFFFLL;
      v6 = *v5;
      if ( *v5 != 0x3FFFFFFFFFLL )
      {
        break;
      }
      if ( !i )
      {
        return result;
      }
      a1 = v21;
    }
    MiSimpleUnlinkPageEx((__int64)v5, *v5);
    v7 = 48 * v6;
    v8 = MiPageSizes[i];
    v9 = 48 * v6 - 0x220000000000LL;
    CurrentIrql = KeGetCurrentIrql();
    v20 = CurrentIrql;
    if ( i == 1 )
    {
      v11 = 6;
      if ( CurrentIrql != 2 )
      {
        v11 = 2;
      }
      MiUpdateLargePageBitMap(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL)), v7 / 48, v8, v11);
    }
    v12 = i + 1;
    v13 = MiPageSizes[v12];
    v14 = (_KSCHEDULING_GROUP_POLICY)(v8 / v13);
    v15 = v8 % v13;
    v16 = v9 + 48 * v8;
    v24 = v8 / v13;
    if ( CurrentIrql != 2 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v15) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v15);
        v14 = (_KSCHEDULING_GROUP_POLICY)v24;
      }
      v20 = CurrentIrql;
    }
    v23 = 0;
    if ( v14 )
    {
      v17 = 3 * v13;
      v18 = v24;
      v19 = 16 * v17;
      do
      {
        v16 -= v19;
        LODWORD(v24) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v24);
          }
          while ( *(__int64 *)(v16 + 24) < 0 );
        }
        MiUpdateDemotedSubPage(v9, v16, v12);
        if ( v16 != v9 )
        {
          *(_DWORD *)(v16 + 32) = *(_DWORD *)(v16 + 32) & 0xFFF8FFFF | 0x50000;
          *(_QWORD *)(v16 + 16) = *(_QWORD *)(v9 + 16);
        }
        MiSimpleInsertPage(v21 + 24 * v12, (v16 + 0x220000000000LL) / 48, 1);
        _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        ++v23;
      }
      while ( v23 < v18 );
      CurrentIrql = v20;
      v2 = a2;
    }
    if ( CurrentIrql != 2 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    a1 = v21;
    result = (unsigned int)(v2 - 1);
  }
  while ( (_DWORD)v12 != v2 );
  return result;
}
