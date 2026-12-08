/*
 * XREFs of MiGetHugeRange
 * Callers:
 *     MiPartitionTransferAllocateHugeRange
 *     MmAllocateMemoryRanges
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAssignDefaultChannel
 *     MiGetBestHugeRangeFromNode
 *     MiHugePageOperation
 *     MiInitializeGetPageChannels
 *     MiLockHugePfnInternal
 *     MiSnapPageMoveInProgress
 *     MiWaitForPageMoveComplete
 */

__int64 __fastcall MiGetHugeRange(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v4; // ebx
  __int64 v6; // r13
  unsigned __int64 v7; // rax
  unsigned __int8 v8; // r15
  int v9; // edx
  int v10; // r12d
  unsigned __int64 v11; // rsi
  _QWORD *BestHugeRangeFromNode; // rax
  __int64 v13; // r8
  _QWORD *v14; // r14
  unsigned __int8 v15; // al
  unsigned __int8 v16; // r14
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // edi
  int v21; // edx
  unsigned __int8 CurrentIrql; // di
  _KSCHEDULING_GROUP_POLICY v23; // [rsp+20h] [rbp-58h] BYREF
  __int64 v24; // [rsp+28h] [rbp-50h]
  int v25; // [rsp+30h] [rbp-48h] BYREF
  __int16 v26; // [rsp+34h] [rbp-44h]

  v24 = a1;
  v25 = 0;
  v26 = 0;
  v4 = a2;
  MiInitializeGetPageChannels((char *)&v25, 0LL, a2, a3);
  v6 = *(_QWORD *)(a1 + 16) + 56320LL * ((v4 >> 9) & 0x3F);
  MiInitializeGetPageChannels((char *)&v25, v6, v4, a3);
  v23.Value = 0;
  while ( dword_140E2F0A8 )
  {
    KeYieldProcessorEx(&v23);
  }
  v7 = MiSnapPageMoveInProgress(v6, 4);
  v8 = BYTE2(v25);
  v10 = v9 - 3;
  while ( 2 )
  {
    v11 = v7;
    while ( 1 )
    {
      BestHugeRangeFromNode = MiGetBestHugeRangeFromNode(v6, v4, a3);
      v14 = BestHugeRangeFromNode;
      if ( BestHugeRangeFromNode )
      {
        v18 = (__int64)BestHugeRangeFromNode - qword_140E2EFC0;
        v19 = (v18 >> 3) & 0x3FFFFF;
        if ( (a3 & 0x20) != 0 && (*(_QWORD *)((v18 & 0x1FFFFF8) + qword_140E2EFC0) & 0x10000LL) != 0 )
        {
          v20 = v10 & a3;
          MiHugePageOperation(v24, ((v18 >> 3) & 0x3FFFFF) << 18, v13, v20);
          if ( v20 )
          {
            CurrentIrql = 17;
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
              LOBYTE(v21) = 2;
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v21);
            }
          }
          MiLockHugePfnInternal((__int64)v14, 0);
          *v14 &= ~0x10000uLL;
          _InterlockedAnd(
            (volatile signed __int32 *)(qword_140E2EFC8
                                      + 4LL * (((unsigned int)(((__int64)v14 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
            ~(v10 << (((__int64)v14 - qword_140E2EFC0) >> 3)));
          if ( CurrentIrql != 17 )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
            }
            __writecr8(CurrentIrql);
          }
        }
        return v19;
      }
      v8 += v10;
      BYTE2(v25) = v8;
      if ( v8 >= HIBYTE(v25) )
      {
        break;
      }
      v15 = *((_BYTE *)&v25 + v8);
      if ( v15 == 2 )
      {
        v15 = MiAssignDefaultChannel((v4 >> 9) & 0x3F);
      }
      v4 ^= ((unsigned __int16)v4 ^ (unsigned __int16)(v15 << 8)) & 0x100;
    }
    v16 = v26;
    if ( (_BYTE)v26 == 2 )
    {
      v16 = MiAssignDefaultChannel((v4 >> 9) & 0x3F);
    }
    v7 = MiWaitForPageMoveComplete(v6, 4);
    if ( v11 >> 16 != v7 >> 16 )
    {
      v4 ^= ((unsigned __int16)v4 ^ (unsigned __int16)(v16 << 8)) & 0x100;
      continue;
    }
    break;
  }
  return 0LL;
}
