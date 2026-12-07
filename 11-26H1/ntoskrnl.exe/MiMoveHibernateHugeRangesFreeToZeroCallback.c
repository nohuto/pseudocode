/*
 * XREFs of MiMoveHibernateHugeRangesFreeToZeroCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiHugePfnPartition
 *     MiInsertHugeRangeInList
 *     MiIsPageInHugePfn
 *     MiLockHugePfnInternal
 *     MiLockHugeRangeColorHeadAtDpc
 *     MiPageToNode
 *     MiUnlinkHugeRangeEx
 *     MiUpdatePageMoveInProgressInternal
 */

__int64 __fastcall MiMoveHibernateHugeRangesFreeToZeroCallback(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // r12
  unsigned __int64 v5; // r15
  __int64 v6; // rbp
  __int64 v7; // rdi
  unsigned __int8 CurrentIrql; // si
  __int64 *v9; // r14
  unsigned __int64 v10; // rdx
  __int64 v11; // r13
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  volatile signed __int32 *v14; // rdi
  __int64 v16; // [rsp+80h] [rbp+18h]

  v16 = a3;
  v3 = a2 & 0x3FFFFF;
  v4 = 0LL;
  v5 = a2 << 18;
  v6 = 0LL;
  v7 = a3;
  CurrentIrql = 17;
  v9 = (__int64 *)(qword_140E2EFC0 + 8 * v3);
  if ( a3 )
  {
    do
    {
      if ( (unsigned int)MiIsPageInHugePfn(v5) )
      {
        if ( CurrentIrql == 17 )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( CurrentIrql != (_BYTE)v10 )
          {
            __writecr8(v10);
          }
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v10);
          }
        }
        MiLockHugePfnInternal((__int64)v9, 0);
        if ( (unsigned int)MiIsPageInHugePfn(v5) )
        {
          v11 = MiHugePfnPartition(v9);
          if ( v11 )
          {
            if ( (*v9 & 7) == 2 && dword_140E2F068 == 3 )
            {
              v12 = v3 & 0x3FFFFF;
              if ( v12 < qword_140E2F0E8 )
              {
                if ( _bittest64(
                       (const signed __int64 *)(qword_140E2F0F0 + 8 * ((unsigned __int64)(unsigned int)v12 >> 6)),
                       v3 & 0x3F) )
                {
                  v13 = *(_QWORD *)(v11 + 16) + 56320LL * (unsigned int)MiPageToNode(v12 << 18);
                  if ( v6 != v13 )
                  {
                    if ( v6 )
                    {
                      MiUpdatePageMoveInProgressInternal(v6, 0, 0, 1);
                    }
                    v6 = v13;
                    MiUpdatePageMoveInProgressInternal(v13, 0, 1, 1);
                  }
                  v14 = MiLockHugeRangeColorHeadAtDpc(v9);
                  MiUnlinkHugeRangeEx(v11, v3, 0);
                  _InterlockedAnd64((volatile signed __int64 *)v14, 0xFFFFFFFFFFFFFFF7uLL);
                  MiInsertHugeRangeInList(0LL, v3, 1);
                  v7 = v16;
                }
              }
            }
          }
        }
        _InterlockedAnd(
          (volatile signed __int32 *)(qword_140E2EFC8
                                    + 4LL * (((unsigned int)(((__int64)v9 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
          ~(1 << (((__int64)v9 - qword_140E2EFC0) >> 3)));
        if ( (++v4 & 0x3F) == 0 && KeShouldYieldProcessor() )
        {
          if ( v6 )
          {
            MiUpdatePageMoveInProgressInternal(v6, 0, 0, 1);
            v6 = 0LL;
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
          CurrentIrql = 17;
          v4 = 0LL;
        }
      }
      ++v9;
      v5 += 0x40000LL;
      v3 = (v3 + 1) ^ ((v3 + 1) ^ v3) & 0xFFFFFFFFFFC00000uLL;
      v16 = --v7;
    }
    while ( v7 );
    if ( CurrentIrql != 17 )
    {
      if ( v6 )
      {
        MiUpdatePageMoveInProgressInternal(v6, 0, 0, 1);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
  return 0LL;
}
